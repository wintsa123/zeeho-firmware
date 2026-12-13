// 功能：功能未能确认；可见对 _mcount、wsm_scan 的调用。
// rea decompile_all
// name: wsm_start_scan_etf
// address: 0x152780
// body: available
// range: 0x152780-0x15284b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wsm_start_scan_etf(long param_1,long param_2)

{
  long lVar1;
  int local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 *local_58;
  undefined2 *local_50;
  undefined2 local_48 [2];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 auStack_28 [8];
  undefined4 local_8;
  
  _mcount();
  lVar1 = param_2 + 0x170;
  if (param_2 == 0) {
    lVar1 = 0;
  }
  *(char *)(param_1 + 0xa84) = (char)*(undefined4 *)(lVar1 + 8);
  auStack_28[0] = 0x74747474;
  local_48[0] = (undefined2)*(undefined4 *)(param_1 + 0x1308);
  local_58 = auStack_28;
  local_50 = local_48;
  _local_68 = CONCAT44(0xba007800,*(int *)(param_1 + 0x1310) << 0x18);
  local_60 = 0x10102000000ff;
  local_44 = 10;
  uStack_40 = 0xb;
  local_3c = 3;
  local_34 = 10;
  uStack_30 = 0xb;
  local_2c = 3;
  local_8 = 4;
  local_38 = local_48[0];
  wsm_scan(param_1,&local_68,0);
  return;
}

