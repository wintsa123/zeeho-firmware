// 功能：功能未能确认；函数体调用了 FUN_0016dfe0、FUN_00167430。
// rea decompile_all
// name: vswscanf
// address: 0x163ed0
// body: available
// range: 0x163ed0-0x163f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int vswscanf(wchar_t *__s,wchar_t *__format,__gnuc_va_list __arg)

{
  int iVar1;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined1 auStack_228 [136];
  undefined8 local_1a0;
  undefined1 auStack_138 [312];
  
  local_1a0 = 0;
  FUN_0016dfe0(auStack_228,0x8000,0,auStack_138,&DAT_002440f8);
  FUN_00167430(auStack_228,1);
  FUN_00165420(auStack_228,__s,0,0);
  local_250 = *(undefined8 *)__arg;
  uStack_248 = *(undefined8 *)((long)__arg + 8);
  local_240 = *(undefined8 *)((long)__arg + 0x10);
  uStack_238 = *(undefined8 *)((long)__arg + 0x18);
  iVar1 = FUN_001570c8(auStack_228,__format,&local_250,0);
  return iVar1;
}

