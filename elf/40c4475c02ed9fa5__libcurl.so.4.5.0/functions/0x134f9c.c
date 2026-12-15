// 功能：功能未能确认；可见对 strlen、MD4_Init 的调用。
// rea decompile_all
// name: FUN_00134f9c
// address: 0x134f9c
// body: available
// range: 0x134f9c-0x135087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00134f9c(undefined8 param_1,char *param_2,uchar *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *data;
  size_t sVar3;
  char *pcVar4;
  MD4_CTX MStack_60;
  
  sVar2 = strlen(param_2);
  if (sVar2 == 0) {
    data = (char *)(*(code *)PTR_strdup_00161b30)(&DAT_0014e745);
    if (data != (char *)0x0) goto LAB_0013503c;
  }
  else {
    data = (char *)(*(code *)PTR_malloc_00161b18)(sVar2 << 1);
    if (data != (char *)0x0) {
      sVar3 = 0;
      pcVar4 = data;
      do {
        pcVar1 = param_2 + sVar3;
        sVar3 = sVar3 + 1;
        *pcVar4 = *pcVar1;
        pcVar4[1] = '\0';
        pcVar4 = pcVar4 + 2;
      } while (sVar2 != sVar3);
LAB_0013503c:
      MD4_Init(&MStack_60);
      MD4_Update(&MStack_60,data,sVar2 << 1);
      MD4_Final(param_3,&MStack_60);
      param_3[0x10] = '\0';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
      param_3[0x14] = '\0';
      (*(code *)PTR_free_00161b20)(data);
      return 0;
    }
  }
  return 0x1b;
}

