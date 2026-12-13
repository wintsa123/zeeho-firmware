// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_004936d8
// address: 0x4936d8
// body: available
// range: 0x4936d8-0x4938eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004936d8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (param_1 & 0xffff) >> 4 & 0xf;
  uVar1 = (param_1 & 0xffff) >> 2 & 3;
  if (uVar1 == 1) {
    switch(uVar2) {
    case 10:
      return "WLAN_FC_STYPE_PSPOLL";
    case 0xb:
      return "WLAN_FC_STYPE_RTS";
    case 0xc:
      return "WLAN_FC_STYPE_CTS";
    case 0xd:
      return "WLAN_FC_STYPE_ACK";
    case 0xe:
      return "WLAN_FC_STYPE_CFEND";
    case 0xf:
      return "WLAN_FC_STYPE_CFENDACK";
    }
  }
  else if (uVar1 == 2) {
    switch(uVar2) {
    case 0:
      return "WLAN_FC_STYPE_DATA";
    case 1:
      return "WLAN_FC_STYPE_DATA_CFACK";
    case 2:
      return "WLAN_FC_STYPE_DATA_CFPOLL";
    case 3:
      return "WLAN_FC_STYPE_DATA_CFACKPOLL";
    case 4:
      return "WLAN_FC_STYPE_NULLFUNC";
    case 5:
      return "WLAN_FC_STYPE_CFACK";
    case 6:
      return "WLAN_FC_STYPE_CFPOLL";
    case 7:
      return "WLAN_FC_STYPE_CFACKPOLL";
    case 8:
      return "WLAN_FC_STYPE_QOS_DATA";
    case 9:
      return "WLAN_FC_STYPE_QOS_DATA_CFACK";
    case 10:
      return "WLAN_FC_STYPE_QOS_DATA_CFPOLL";
    case 0xb:
      return "WLAN_FC_STYPE_QOS_DATA_CFACKPOLL";
    case 0xc:
      return "WLAN_FC_STYPE_QOS_NULL";
    case 0xe:
      return "WLAN_FC_STYPE_QOS_CFPOLL";
    case 0xf:
      return "WLAN_FC_STYPE_QOS_CFACKPOLL";
    }
  }
  else if (uVar1 == 0) {
    switch(uVar2) {
    case 0:
      return "WLAN_FC_STYPE_ASSOC_REQ";
    case 1:
      return "WLAN_FC_STYPE_ASSOC_RESP";
    case 2:
      return "WLAN_FC_STYPE_REASSOC_REQ";
    case 3:
      return "WLAN_FC_STYPE_REASSOC_RESP";
    case 4:
      return "WLAN_FC_STYPE_PROBE_REQ";
    case 5:
      return "WLAN_FC_STYPE_PROBE_RESP";
    case 8:
      return "WLAN_FC_STYPE_BEACON";
    case 9:
      return "WLAN_FC_STYPE_ATIM";
    case 10:
      return "WLAN_FC_STYPE_DISASSOC";
    case 0xb:
      return "WLAN_FC_STYPE_AUTH";
    case 0xc:
      return "WLAN_FC_STYPE_DEAUTH";
    case 0xd:
      return "WLAN_FC_STYPE_ACTION";
    }
  }
  return "WLAN_FC_TYPE_UNKNOWN";
}

