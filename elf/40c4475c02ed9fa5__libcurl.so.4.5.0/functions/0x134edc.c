// 功能：功能未能确认；可见对 strlen、DES_ecb_encrypt 的调用。
// rea decompile_all
// name: FUN_00134edc
// address: 0x134edc
// body: available
// range: 0x134edc-0x134f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134edc(undefined8 param_1,char *param_2,DES_cblock *param_3)

{
  size_t sVar1;
  undefined1 auStack_90 [7];
  undefined1 auStack_89 [9];
  DES_key_schedule DStack_80;
  
  sVar1 = strlen(param_2);
  if (0xd < sVar1) {
    sVar1 = 0xe;
  }
  FUN_00122060(auStack_90,param_2,sVar1);
  memset(auStack_90 + sVar1,0,0xe - sVar1);
  FUN_00134d40(auStack_90,&DStack_80);
  DES_ecb_encrypt((const_DES_cblock *)"KGS!@#$%",param_3,&DStack_80,1);
  FUN_00134d40(auStack_89,&DStack_80);
  DES_ecb_encrypt((const_DES_cblock *)"KGS!@#$%",param_3 + 1,&DStack_80,1);
  param_3[2][4] = '\0';
  *(uchar *)((long)(param_3 + 2) + 0) = '\0';
  *(uchar *)((long)(param_3 + 2) + 1) = '\0';
  *(uchar *)((long)(param_3 + 2) + 2) = '\0';
  *(uchar *)((long)(param_3 + 2) + 3) = '\0';
  return 0;
}

