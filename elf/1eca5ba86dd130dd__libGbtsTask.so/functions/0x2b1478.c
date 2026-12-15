// 功能：启动 get_play_status。
// rea decompile_all
// name: start_get_play_status
// address: 0x2b1478
// body: available
// range: 0x2b1478-0x2b15a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b14fc to 0x2373b0 avrcp_requst_play_status (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void start_get_play_status(void)

{
  char cVar1;
  long lVar2;
  undefined4 uVar3;
  
  cVar1 = ap_is_get_play_status();
  if (cVar1 == '\0') {
    return;
  }
  if (DAT_00709b80 != 0) {
    CsrSchedTimerCancel(DAT_00709b80,0,0);
    DAT_00709b80 = 0;
  }
  lVar2 = a2dp_get_playing_addr();
  cVar1 = ap_has_a2dp();
  if (cVar1 == '\0') {
    lVar2 = avrcp_get_addr_by_index();
    if (lVar2 == 0) {
      DAT_00709b80 = CsrSchedTimerSet(3000000,&LAB_002b15a4,0,0);
      return;
    }
    cVar1 = avrcp_get_avrcp_status_by_addr();
    uVar3 = 1500000;
    if (cVar1 != '\x01') {
      uVar3 = 3000000;
    }
  }
  else {
    uVar3 = 1000000;
    if (lVar2 == 0) {
      lVar2 = avrcp_get_addr_by_index(0);
      cVar1 = a2dp_get_stream_support();
      if (cVar1 != '\0') {
        uVar3 = 3000000;
      }
      DAT_00709b80 = CsrSchedTimerSet(uVar3,&LAB_002b15a4,0,0);
      if (lVar2 == 0) {
        return;
      }
      goto LAB_002b14ec;
    }
  }
  DAT_00709b80 = CsrSchedTimerSet(uVar3,&LAB_002b15a4,0,0);
LAB_002b14ec:
  avrcp_requst_play_status(lVar2);
  return;
}

