// 功能：功能未能确认；可见对 SdsRoleRegister、StateChange 的调用。
// rea decompile_all
// name: CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler
// address: 0x40d698
// body: available
// range: 0x40d698-0x40d7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d6e0 to 0x242aa0 Go2Idle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d768 to 0x40d054 FUN_0040d054 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d7b8 to 0x245b50 StateChange (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler(long param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0xc0);
  if (*(int *)(lVar2 + 8) == 0xc0000) {
    if (*(short *)(param_1 + 0xf6) == 1) {
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(lVar2 + 4);
      *(ushort *)(param_1 + 0xf0) = *(ushort *)(param_1 + 0xf0) | 1;
    }
    else if (*(short *)(param_1 + 0xf6) == 2) {
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(lVar2 + 4);
      *(ushort *)(param_1 + 0xf0) = *(ushort *)(param_1 + 0xf0) | 2;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(lVar2 + 4);
      *(ushort *)(param_1 + 0xf0) = *(ushort *)(param_1 + 0xf0) | 4;
    }
    cVar1 = SdsRoleRegister(param_1);
    if (cVar1 == '\x01') {
      StateChange(param_1,2);
      return;
    }
    cVar1 = SdsRoleDeregister(param_1);
    if (cVar1 != '\x01') {
      FUN_0040d054(*(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xf2),param_1 + 0xfa,
                   *(undefined1 *)(param_1 + 0x105));
      return;
    }
    StateChange(param_1,2);
    *(undefined2 *)(param_1 + 0xee) = 0;
  }
  else {
    if (9 < *(ushort *)(param_1 + 0xee)) {
      FUN_0040d008(param_1 + 0xe8,*(undefined2 *)(lVar2 + 8),*(undefined2 *)(lVar2 + 10));
      Go2Idle(param_1);
      return;
    }
    SdsRoleRegister();
    *(short *)(param_1 + 0xee) = *(short *)(param_1 + 0xee) + 1;
  }
  return;
}

