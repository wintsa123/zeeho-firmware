// 功能：UDSDevice：读取 NegativeResponseCodeDescription。
// rea decompile_all
// name: UDSDevice::getNegativeResponseCodeDescription
// address: 0x2bf460
// body: available
// range: 0x2bf460-0x2bf663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UDSDevice::getNegativeResponseCodeDescription(UDSDevice::NegativeResponseCode) */

char * UDSDevice::getNegativeResponseCodeDescription(undefined1 param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "Service not supported";
    break;
  case 1:
    pcVar1 = "Sub-function not supported in active session";
    break;
  case 2:
    pcVar1 = "Invalid format or length";
    break;
  case 3:
    pcVar1 = "Conditions not correct";
    break;
  case 4:
    pcVar1 = "Request sequence error";
    break;
  case 5:
    pcVar1 = "No response from sub-network";
    break;
  case 6:
    pcVar1 = "Failure prevents execution of requested action";
    break;
  default:
    pcVar1 = "Unknown negative response code";
    break;
  case 0x10:
    pcVar1 = "General reject";
    break;
  case 0x11:
    pcVar1 = "Service not supported in active session";
    break;
  case 0x12:
    pcVar1 = "Sub-function not supported";
    break;
  case 0x13:
    pcVar1 = "Invalid format or length";
    break;
  case 0x14:
    pcVar1 = "Response too long";
    break;
  case 0x21:
    pcVar1 = "Busy - repeat request";
    break;
  case 0x22:
    pcVar1 = "Conditions not correct";
    break;
  case 0x23:
    pcVar1 = "Request out of range";
    break;
  case 0x24:
    pcVar1 = "Security access denied";
    break;
  case 0x25:
    pcVar1 = "Invalid key";
    break;
  case 0x26:
    pcVar1 = "Exceeded number of attempts";
    break;
  case 0x27:
    pcVar1 = "Required time delay not expired";
    break;
  case 0x30:
    pcVar1 = "Request out of range";
    break;
  case 0x33:
    pcVar1 = "Security access denied";
    break;
  case 0x35:
    pcVar1 = "Invalid key";
    break;
  case 0x36:
    pcVar1 = "Exceeded number of attempts";
    break;
  case 0x37:
    pcVar1 = "Required time delay not expired";
    break;
  case 0x38:
    pcVar1 = "Security access not allowed";
    break;
  case 0x39:
    pcVar1 = "Security access request not accepted";
    break;
  case 0x3a:
    pcVar1 = "Security access incorrect key";
    break;
  case 0x70:
    pcVar1 = "Upload/download not accepted";
    break;
  case 0x71:
    pcVar1 = "Transfer data suspended";
    break;
  case 0x72:
    pcVar1 = "General programming failure";
    break;
  case 0x73:
    pcVar1 = "Wrong block sequence counter";
    break;
  case 0x74:
    pcVar1 = "Requested number of blocks exceeds maximum";
    break;
  case 0x75:
    pcVar1 = "Invalid block sequence counter";
    break;
  case 0x76:
    pcVar1 = "ECU is busy";
    break;
  case 0x77:
    pcVar1 = "General programming failure";
    break;
  case 0x78:
    pcVar1 = "Request correctly received, response pending";
    break;
  case 0x7e:
    pcVar1 = "Service not supported in programming session";
    break;
  case 0x7f:
    pcVar1 = "Service not supported in default session";
  }
  return pcVar1;
}

