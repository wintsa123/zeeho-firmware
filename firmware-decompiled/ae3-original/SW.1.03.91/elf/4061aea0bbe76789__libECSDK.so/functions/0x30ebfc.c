// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_0030ebfc
// address: 0x30ebfc
// body: available
// range: 0x30ebfc-0x30ebff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0030ebfc(string *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined1 *puStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 *puStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  char *pcStack_18;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  sVar2 = strlen(param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar1 = (int)sVar2;
  if (iVar1 == 0) {
    return param_1;
  }
  puStack_58 = auStack_48;
  puStack_38 = auStack_28;
  uStack_50 = 0;
  auStack_48[0] = 0;
  uStack_30 = 0;
  auStack_28[0] = 0;
  std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,"UTF-8",5);
  uStack_8 = 0;
  pcStack_18 = param_2;
  iStack_10 = iVar1;
  iStack_c = iVar1;
  pcVar3 = operator_new__((long)(iVar1 + 1));
  iVar1 = 0xf;
  if (*(string **)param_1 != param_1 + 0x10) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 < iStack_c) {
    std::__cxx11::string::reserve(param_1,(long)iStack_c);
  }
  iVar1 = ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,pcVar3,0);
  std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),pcVar3,(long)iVar1);
  operator_delete__(pcVar3);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uStack_8;
  }
  if (puStack_38 != auStack_28) {
    operator_delete(puStack_38);
  }
  if (puStack_58 == auStack_48) {
    return param_1;
  }
  operator_delete(puStack_58);
  return param_1;
}

