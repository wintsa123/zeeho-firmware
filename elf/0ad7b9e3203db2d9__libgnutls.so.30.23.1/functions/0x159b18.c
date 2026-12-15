// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00159b18
// address: 0x159b18
// body: available
// range: 0x159b18-0x159ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x159c6c to 0x131590 _gnutls_log (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00159b18(long param_1)

{
  short sVar1;
  short *psVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if (4 < _gnutls_log_level) {
    _gnutls_log(5,"REC[%p]: Start of epoch cleanup\n",param_1);
  }
  puVar5 = (undefined8 *)(param_1 + 0x100);
  puVar6 = puVar5;
  do {
    psVar2 = (short *)*puVar6;
    if (psVar2 != (short *)0x0) {
      sVar1 = *psVar2;
      if ((((*(short *)(param_1 + 4) != sVar1) && (*(short *)(param_1 + 6) != sVar1)) &&
          (*(short *)(param_1 + 8) != sVar1)) &&
         ((*(int *)(psVar2 + 0x144) != 0 && (4 < _gnutls_log_level)))) {
        _gnutls_log(5,"REC[%p]: Note inactive epoch %d has %d users\n",param_1);
      }
      if (((*(int *)((short *)*puVar6 + 0x144) < 1) &&
          (sVar1 = *(short *)*puVar6, *(short *)(param_1 + 4) != sVar1)) &&
         ((*(short *)(param_1 + 6) != sVar1 && (*(short *)(param_1 + 8) != sVar1)))) {
        FUN_00159ab0(param_1);
        *puVar6 = 0;
      }
    }
    puVar6 = puVar6 + 1;
  } while (puVar6 != (undefined8 *)(param_1 + 0x120));
  uVar4 = 0;
  do {
    if (*(long *)(param_1 + uVar4 * 8 + 0x100) != 0) {
      if ((int)uVar4 == 0) goto LAB_00159c30;
      break;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  for (uVar3 = uVar4 & 0xffffffff; (int)uVar3 != 4; uVar3 = (ulong)((int)uVar3 + 1)) {
    *puVar5 = puVar5[(int)uVar4];
    puVar5[(int)uVar4] = 0;
    puVar5 = puVar5 + 1;
  }
LAB_00159c30:
  if (*(undefined2 **)(param_1 + 0x100) != (undefined2 *)0x0) {
    *(undefined2 *)(param_1 + 10) = **(undefined2 **)(param_1 + 0x100);
  }
  if (_gnutls_log_level < 5) {
    return;
  }
  _gnutls_log(5,"REC[%p]: End of epoch cleanup\n",param_1);
  return;
}

