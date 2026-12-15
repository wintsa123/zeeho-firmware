// 功能：功能未能确认；可见对 CsrPmemAlloc、ObexUtilServConnectResponseEx 的调用。
// rea decompile_all
// name: FUN_0037b7a4
// address: 0x37b7a4
// body: available
// range: 0x37b7a4-0x37b8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b7a4(undefined1 *param_1,undefined8 *param_2,byte param_3,long param_4)

{
  long local_18;
  undefined1 local_10 [8];
  undefined1 *local_8;
  
  local_10[0] = 0xe;
  local_18 = param_4;
  local_8 = (undefined1 *)CsrPmemAlloc(0x10);
  local_8[2] = 0x2b;
  local_8[1] = 0x58;
  local_8[4] = 0x42;
  local_8[5] = 0xc;
  local_8[3] = 0x41;
  local_8[7] = 0xdb;
  *local_8 = 0xbb;
  local_8[6] = 0x11;
  local_8[0xd] = 0xc;
  local_8[9] = 0xde;
  local_8[8] = 0xb0;
  local_8[0xc] = 0x20;
  local_8[10] = 8;
  local_8[0xf] = 0x66;
  local_8[0xe] = 0x9a;
  local_8[0xb] = 0;
  ObexUtilServConnectResponseEx
            (*param_2,param_3 | 0xffffff80,0x10,&local_8,*param_1,local_18 != 0,local_10,0,&local_18
             ,0,0,0);
  return;
}

