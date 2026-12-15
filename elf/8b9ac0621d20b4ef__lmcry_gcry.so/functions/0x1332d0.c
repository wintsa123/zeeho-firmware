// 功能：功能未能确认；可见对 read、dbgoprint 的调用。
// rea decompile_all
// name: FUN_001332d0
// address: 0x1332d0
// body: available
// range: 0x1332d0-0x133583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001332d0(long param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ssize_t sVar5;
  long lVar6;
  size_t __nbytes;
  size_t local_88;
  ssize_t local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  long local_50;
  
  if (*(int *)(param_1 + 0xa8) != -1) {
    *param_2 = (char)*(int *)(param_1 + 0xa8);
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + 1;
    *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
    return 0;
  }
  if (*(ulong *)(param_1 + 0xa0) < *(ulong *)(param_1 + 0x98)) {
    iVar3 = 0;
  }
  else {
    while( true ) {
      uVar4 = FUN_00131a34(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(long *)(param_1 + 0x198) == 0) {
        __nbytes = *(size_t *)(param_1 + 0x60);
      }
      else {
        uVar4 = (**(code **)(*(long *)(param_1 + 0x198) + 0x48))
                          (*(undefined8 *)(param_1 + 0x1a8),&local_88);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        __nbytes = *(size_t *)(param_1 + 0x60);
        if ((local_88 != 0xffffffffffffffff) && ((long)local_88 <= (long)__nbytes)) {
          __nbytes = local_88;
        }
      }
      sVar5 = read(*(int *)(param_1 + 0x74),*(void **)(param_1 + 0x90),__nbytes);
      if (Debug != 0) {
        dbgoprint(param_1,"file %d read %ld bytes\n",*(undefined4 *)(param_1 + 0x74),sVar5);
      }
      if (sVar5 != 0) break;
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 0:
      case 3:
        return 0xfffff816;
      case 1:
        if (Debug != 0) {
          dbgoprint(param_1,"file %d EOF\n",*(undefined4 *)(param_1 + 0x74));
        }
        uVar4 = FUN_00132760(param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        iVar1 = *(int *)(param_1 + 0x38);
        iVar3 = *(int *)(param_1 + 0x14) + 1;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar3 / iVar1;
        }
        *(int *)(param_1 + 0x14) = iVar3 - iVar2 * iVar1;
        break;
      case 2:
        iVar3 = FUN_001478e0(*(undefined8 *)(param_1 + 0x88),&local_80);
        if (iVar3 == -1) {
          return 0xfffff815;
        }
        if (Debug != 0) {
          dbgprintf("stream checking for file change on \'%s\', inode %u/%u\n",
                    *(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),local_78);
        }
        if (*(long *)(param_1 + 0x80) == CONCAT44(uStack_74,local_78)) {
          if (*(char *)(param_1 + 0x5b) == '\0') {
            return 0xfffff816;
          }
          if (*(long *)(param_1 + 0x48) <= local_50) {
            return 0xfffff816;
          }
        }
        if (Debug != 0) {
          dbgprintf("we had a file change on \'%s\'\n",*(undefined8 *)(param_1 + 0x88));
        }
        uVar4 = FUN_00132760(param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_00131a34(param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
    }
    if (sVar5 < 0) {
      return 0xfffff815;
    }
    if (*(long *)(param_1 + 0x198) == 0) {
      iVar3 = 0;
    }
    else {
      local_80 = sVar5;
      (**(code **)(*(long *)(param_1 + 0x198) + 0x30))
                (*(undefined8 *)(param_1 + 0x1a8),*(undefined8 *)(param_1 + 0x90));
      iVar3 = (int)sVar5 - (int)local_80;
      sVar5 = local_80;
      if (Debug != 0) {
        dbgoprint(param_1,"encrypted file %d pad bytes %d, actual data %ld\n",
                  *(undefined4 *)(param_1 + 0x74),iVar3,local_80);
      }
    }
    *(ssize_t *)(param_1 + 0x98) = sVar5;
    *(undefined8 *)(param_1 + 0xa0) = 0;
  }
  lVar6 = *(long *)(param_1 + 0xa0);
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (long)iVar3;
  *(long *)(param_1 + 0xa0) = lVar6 + 1;
  *param_2 = *(undefined1 *)(*(long *)(param_1 + 0x90) + lVar6);
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + 1;
  return 0;
}

