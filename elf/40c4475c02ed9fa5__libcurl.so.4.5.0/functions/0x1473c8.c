// 功能：功能未能确认；可见对 curl_getenv、curl_free 的调用。
// rea decompile_all
// name: FUN_001473c8
// address: 0x1473c8
// body: available
// range: 0x1473c8-0x14749b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001473c8(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  undefined8 uVar4;
  long lVar5;
  
  if (PTR_DAT_00161b50 != &DAT_001609a8) {
    return 1;
  }
  if (param_1 != (undefined *)0x0) {
    PTR_DAT_00161b50 = param_1;
    return 0;
  }
  if (PTR_DAT_00161b58 == (undefined *)0x0) {
    uVar4 = 1;
  }
  else {
    __ptr = (void *)curl_getenv("CURL_SSL_BACKEND");
    if (__ptr == (void *)0x0) {
LAB_00147428:
      PTR_DAT_00161b50 = PTR_DAT_00161b58;
    }
    else {
      lVar5 = 0;
      do {
        ppuVar1 = &PTR_DAT_00161b58 + lVar5;
        iVar2 = (int)lVar5;
        if (*ppuVar1 == (undefined *)0x0) goto LAB_00147428;
        lVar5 = lVar5 + 1;
        iVar3 = FUN_00121f5c(__ptr,*(undefined8 *)(*ppuVar1 + 8));
      } while (iVar3 == 0);
      PTR_DAT_00161b50 = (&PTR_DAT_00161b58)[iVar2];
    }
    curl_free(__ptr);
    uVar4 = 0;
  }
  return uVar4;
}

