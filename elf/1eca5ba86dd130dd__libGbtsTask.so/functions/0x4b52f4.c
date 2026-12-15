// 功能：功能未能确认；可见对 fsm_16bit_run、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: SDC_Open_Search_Request
// address: 0x4b52f4
// body: available
// range: 0x4b52f4-0x4b53bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b532c to 0x240a30 Send_SDC_opensearch_Cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b5374 to 0x240a30 Send_SDC_opensearch_Cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b53a4 to 0x241260 fsm_16bit_run (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b53b8 to 0x240a30 Send_SDC_opensearch_Cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SDC_Open_Search_Request(long param_1)

{
  short sVar1;
  char cVar2;
  
  if (DAT_00710bfb == '\0') {
    DAT_00710c04 = DAT_00710c04 + '\x01';
    fsm_16bit_run(&sdc_fsm,&DAT_00710bfb,3,param_1,0);
    return;
  }
  if (DAT_00710bfb == '\x02') {
    cVar2 = CsrBtBdAddrEq(&DAT_00710be0,param_1 + 8);
    if (cVar2 == '\0') {
      Send_SDC_opensearch_Cfm(*(undefined2 *)(param_1 + 2),0x1800);
      return;
    }
    sVar1 = *(short *)(param_1 + 2);
    if (_DAT_00710c02 == sVar1) {
      DAT_00710c04 = DAT_00710c04 + '\x01';
      Send_SDC_opensearch_Cfm(*(undefined2 *)(param_1 + 2),0x1801);
      return;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 2);
  }
  Send_SDC_opensearch_Cfm(sVar1,0x1800);
  return;
}

