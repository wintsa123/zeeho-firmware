// 功能：功能未能确认；可见对 CallSupervisor、fcntl 的调用。
// rea decompile_all
// name: posix_fallocate64
// address: 0x1c1318
// body: available
// range: 0x1c1318-0x1c1523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int posix_fallocate64(int __fd,__off64_t __offset,__off64_t __len)

{
  ulong uVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  long lVar7;
  ulong uVar8;
  statfs64 local_f8;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  CallSupervisor(0);
  iVar4 = 0;
  if ((((0xfffff000 < (uint)__fd) && (iVar4 = -__fd, __fd == -0x5f)) &&
      (iVar4 = 0x16, (__offset >= 0 && __len < 0) == __offset < 0)) &&
     (iVar4 = 0x1b, -1 < __offset + __len)) {
    uVar3 = fcntl(-0x5f,3,0x2f,0,__len);
    if ((((int)uVar3 < 0) || ((uVar3 >> 10 & 1) != 0)) ||
       (iVar4 = __fxstat(0,-0x5f,(stat *)auStack_80), iVar4 != 0)) {
      iVar4 = 9;
    }
    else if ((local_70 & 0xf000) == 0x1000) {
      iVar4 = 0x1d;
    }
    else if ((local_70 & 0xf000) == 0x8000) {
      iVar4 = 0;
      if (__len == 0) {
        if ((local_50 < __offset) && (iVar5 = ftruncate64(-0x5f,__offset), iVar5 != 0)) {
          puVar2 = PTR_00246e40;
          lVar7 = tpidr_el0;
          iVar4 = *(int *)(puVar2 + lVar7);
        }
      }
      else {
        iVar5 = fstatfs64(-0x5f,&local_f8);
        if (iVar5 == 0) {
          uVar3 = 0x200;
          if ((local_f8.f_bsize != 0) && (uVar3 = (uint)local_f8.f_bsize, 0xfff < local_f8.f_bsize))
          {
            uVar3 = 0x1000;
          }
          uVar8 = (ulong)uVar3;
          uVar1 = 0;
          if (uVar8 != 0) {
            uVar1 = (__len - 1U) / uVar8;
          }
          lVar7 = ((__len - 1U) - uVar1 * uVar8) + __offset;
          do {
            __len = __len - uVar8;
            if (lVar7 < local_50) {
              sVar6 = pread(-0x5f,&local_f8,1,lVar7);
              if (sVar6 < 0) goto LAB_001c14fc;
              if ((sVar6 != 1) || ((char)local_f8.f_type == '\0')) goto LAB_001c1480;
            }
            else {
LAB_001c1480:
              sVar6 = pwrite64(-0x5f,"",1,lVar7);
              if (sVar6 != 1) {
LAB_001c14fc:
                puVar2 = PTR_00246e40;
                lVar7 = tpidr_el0;
                return *(int *)(puVar2 + lVar7);
              }
            }
            lVar7 = lVar7 + uVar8;
          } while (0 < __len);
        }
        else {
          puVar2 = PTR_00246e40;
          lVar7 = tpidr_el0;
          iVar4 = *(int *)(puVar2 + lVar7);
        }
      }
    }
    else {
      iVar4 = 0x13;
    }
  }
  return iVar4;
}

