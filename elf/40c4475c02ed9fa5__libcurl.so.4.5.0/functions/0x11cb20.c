// 功能：功能未能确认；可见对 strcpy、strlen 的调用。
// rea decompile_all
// name: curl_version
// address: 0x11cb20
// body: available
// range: 0x11cb20-0x11cbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * curl_version(void)

{
  size_t sVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined *puVar5;
  
  if (DAT_00161ba4 == '\0') {
    strcpy(&DAT_00161ba5,"libcurl/7.64.1");
    sVar1 = strlen(&DAT_00161ba5);
    uVar4 = 200 - sVar1;
    puVar5 = &DAT_00161ba5 + sVar1;
    if ((1 < uVar4) && (lVar2 = thunk_FUN_00143e78(sVar1 + 0x161ba6,199 - sVar1), lVar2 != 0)) {
      uVar4 = uVar4 - (lVar2 + 1);
      puVar5 = puVar5 + lVar2 + 1;
      (&DAT_00161ba5)[sVar1] = 0x20;
    }
    uVar3 = zlibVersion();
    curl_msnprintf(puVar5,uVar4," zlib/%s",uVar3);
    DAT_00161ba4 = '\x01';
  }
  return &DAT_00161ba5;
}

