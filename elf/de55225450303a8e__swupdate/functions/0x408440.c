// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0xa68 处的操作。
// rea decompile_all
// name: FUN_00408440
// address: 0x408440
// body: available
// range: 0x408440-0x408623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408440(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  char local_100;
  undefined1 auStack_ff [255];
  
  local_100 = '\0';
  memset(auStack_ff,0,0xff);
  FUN_0041290c(0,param_1,"public-key-file",param_2 + 0xa74,0x100);
  FUN_0041290c(0,param_1,"ca-path",param_2 + 0xa74,0x100);
  FUN_0041290c(0,param_1,"aes-key-file",param_2 + 0xb74,0x100);
  FUN_0041290c(0,param_1,"mtd-blacklist",param_2 + 0x95c,0x100);
  FUN_0041290c(0,param_1,"postupdatecmd",param_2 + 0xc74,0x100);
  FUN_0041290c(0,param_1,"preupdatecmd",param_2 + 0xd74,0x100);
  FUN_0041296c(0,param_1,"verbose",param_2 + 0x958);
  FUN_0041296c(0,param_1,"loglevel",param_2 + 0xa5c);
  FUN_0041296c(0,param_1,"syslog",param_2 + 0xa60);
  FUN_0041290c(0,param_1,"no-downgrading",param_2 + 0xe74,0x100);
  if (*(char *)(param_2 + 0xe74) != '\0') {
    *(undefined4 *)(param_2 + 0xa68) = 1;
  }
  FUN_0041290c(0,param_1,"no-reinstalling",param_2 + 0xf74,0x100);
  if (*(char *)(param_2 + 0xf74) != '\0') {
    *(undefined4 *)(param_2 + 0xa6c) = 1;
  }
  FUN_0041290c(0,param_1,"cert-purpose",&local_100,0x100);
  if (local_100 != '\0') {
    uVar1 = FUN_004083e8(&local_100);
    *(undefined4 *)(param_2 + 0x1074) = uVar1;
  }
  FUN_0041290c(0,param_1,"forced-signer-name",param_2 + 0x1078,0x100);
  return 0;
}

