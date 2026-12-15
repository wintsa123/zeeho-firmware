// 功能：功能未能确认；可见对 readv、memcpy 的调用。
// rea decompile_all
// name: FUN_001fb820
// address: 0x1fb820
// body: available
// range: 0x1fb820-0x1fba0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001fb820(int param_1,iovec *param_2,uint param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  size_t *psVar6;
  size_t *psVar5;
  iovec *__iovec;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_d0 [128];
  
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  uVar10 = (ulong)param_3;
  do {
    uVar4 = readv(param_1,param_2,param_3);
    if (uVar4 != 0xffffffffffffffff) {
      if (0 < (long)uVar4) goto LAB_001fb888;
      if (uVar4 == 0) {
        return 0;
      }
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      iVar3 = *(int *)(puVar2 + lVar1);
      break;
    }
    iVar3 = *(int *)(puVar2 + lVar1);
  } while (iVar3 == 4);
  if (iVar3 == 0xb) {
    uVar4 = 0;
LAB_001fb888:
    if (0 < (int)param_3) {
      uVar9 = 0;
      psVar5 = &param_2->iov_len;
      do {
        psVar6 = psVar5 + 2;
        uVar9 = uVar9 + *psVar5;
        psVar5 = psVar6;
      } while (&param_2[(ulong)(param_3 - 1) + 1].iov_len != psVar6);
      if (uVar4 < uVar9) {
        uVar8 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
        lVar1 = tpidr_el0;
        __iovec = memcpy(auStack_d0 + (0x80 - (uVar8 + 0x10)),param_2,uVar8);
        puVar2 = PTR_00246e40;
        uVar8 = uVar4;
        do {
          while( true ) {
            uVar7 = __iovec->iov_len;
            if (uVar8 < uVar7) break;
            uVar8 = uVar8 - uVar7;
            uVar10 = (ulong)((int)uVar10 - 1);
            __iovec = __iovec + 1;
          }
          __iovec->iov_base = (void *)((long)__iovec->iov_base + uVar8);
          __iovec->iov_len = uVar7 - uVar8;
LAB_001fb930:
          uVar8 = readv(param_1,__iovec,(int)uVar10);
          if (uVar8 == 0xffffffffffffffff) goto LAB_001fb98c;
          if ((long)uVar8 < 1) {
            if (uVar8 == 0) {
              return uVar4;
            }
            iVar3 = *(int *)(puVar2 + lVar1);
            goto LAB_001fb998;
          }
          uVar4 = uVar4 + uVar8;
          if (uVar9 <= uVar4) {
            return uVar4;
          }
        } while( true );
      }
    }
  }
  return uVar4;
LAB_001fb98c:
  iVar3 = *(int *)(puVar2 + lVar1);
  if (iVar3 != 4) {
LAB_001fb998:
    if (iVar3 != 0xb) {
      return uVar8;
    }
    iVar3 = FUN_001fb450(param_1,200);
    if (iVar3 < 1) {
      return uVar8;
    }
  }
  goto LAB_001fb930;
}

