// 功能：功能未能确认；可见对 curl_maprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00142cec
// address: 0x142cec
// body: available
// range: 0x142cec-0x142dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00142cec(undefined8 param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  
  if (param_3 == 0) {
    if (param_4 == 0x50 || param_4 == 0) {
      __s = (char *)curl_maprintf(&DAT_0014e6e2,param_2,param_5);
      goto LAB_00142d38;
    }
  }
  else if (param_4 == 0x50 || param_4 == 0) {
    __s = (char *)curl_maprintf(&DAT_0014e6fb,param_2,param_3,param_5);
    goto LAB_00142d38;
  }
  __s = (char *)curl_maprintf(&DAT_0014e71c,param_2,param_3);
LAB_00142d38:
  if (__s == (char *)0x0) {
    uVar1 = 0x1b;
  }
  else {
    sVar2 = strlen(__s);
    uVar1 = FUN_0010b3f4(param_1,__s,sVar2,param_6,param_7);
    (*(code *)PTR_free_00161b20)(__s);
  }
  return uVar1;
}

