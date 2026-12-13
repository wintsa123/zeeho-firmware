// 功能：功能未能确认；检查 param_6 与掩码 0x158d80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042c618
// address: 0x42c618
// body: available
// range: 0x42c618-0x42c6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c618(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,ulong param_6)

{
  char *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_48 = 8;
  uStack_40 = 6;
  local_38 = 6;
  local_60 = "PMK Name";
  local_58 = param_3;
  uStack_50 = param_4;
  if ((param_6 & 0x158d80) == 0) {
    FUN_00427ff0(2,"RSN: Derive PMKID using HMAC-SHA-1");
    FUN_0045b310(param_1,param_2,3,&local_60,&local_48,&local_30);
  }
  else {
    FUN_00427ff0(2,"RSN: Derive PMKID using HMAC-SHA-256");
    FUN_0045b3a0(param_1,param_2,3,&local_60,&local_48,&local_30);
  }
  FUN_00428090(2,"RSN: Derived PMKID",&local_30,0x10);
  *param_5 = local_30;
  param_5[1] = uStack_28;
  return;
}

