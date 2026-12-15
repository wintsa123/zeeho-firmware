// 功能：功能未能确认；可见将 0x7b 写入 DAT_004be09c 的操作。
// rea decompile_all
// name: FUN_00477b9c
// address: 0x477b9c
// body: available
// range: 0x477b9c-0x477d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00477b9c(void)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint local_4;
  
  if (DAT_004be098 == 1) {
    uVar3 = FUN_00485f50(DAT_004be068);
  }
  else {
    do {
      while( true ) {
        if (_DAT_004be094 < DAT_004be098) {
          iVar2 = FUN_00408a64(&local_4);
        }
        else {
          iVar2 = FUN_00408a10(0xffffffff,&local_4,0);
        }
        if (iVar2 < 1) {
          if (DAT_004be098 == 0) {
            return 0;
          }
          uVar3 = FUN_00485ed4(DAT_004be068);
          if (0 < (int)uVar3) {
            _DAT_004be094 = _DAT_004be094 + 1;
            return 0;
          }
          goto LAB_00477c2c;
        }
        if (_DAT_004be094 != 0) {
          _DAT_004be094 = _DAT_004be094 + -1;
        }
        uVar1 = local_4 >> 8 & 0xff;
        if (0 < (int)((long)((ulong)((local_4 & 0x7f) + 1) << 0x38) >> 0x39)) {
          uVar1 = (local_4 & 0x7f) + 0x180;
        }
        uVar3 = (ulong)uVar1;
        if (0xfd < uVar1 - 1) break;
        DAT_004be09c = 0x7b;
      }
    } while (uVar1 == 0);
  }
LAB_00477c2c:
  iVar2 = (int)uVar3;
  if (iVar2 < 0) {
    FUN_00408150(*DAT_004be068);
    uVar3 = (ulong)((*DAT_004be030 == 2) + 0x7e);
  }
  else {
    if (iVar2 < 0x180) {
      if (iVar2 == 0) {
        return uVar3;
      }
      if (iVar2 == 0xff) {
        FUN_00408420("%s: exited with status 255; aborting",*DAT_004be068);
        return 0x7c;
      }
      DAT_004be09c = 0x7b;
      return 0;
    }
    FUN_00408420("\'%s\' terminated by signal %d",*DAT_004be068,iVar2 + -0x180);
    uVar3 = 0x7d;
  }
  DAT_004be09c = (int)uVar3;
  return uVar3;
}

