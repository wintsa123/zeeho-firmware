// 功能：功能未能确认；可见对 strchr、curl_maprintf 的调用。
// rea decompile_all
// name: FUN_001299d4
// address: 0x1299d4
// body: available
// range: 0x1299d4-0x129b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001299d4(long *param_1,char param_2,undefined8 param_3,char *param_4)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  lVar8 = *param_1;
  if (param_2 == '\0') {
    plVar9 = param_1 + 0x82;
    puVar5 = (undefined1 *)param_1[0x42];
    puVar7 = (undefined1 *)param_1[0x43];
    plVar10 = (long *)(lVar8 + 0x11b0);
    lVar6 = lVar8 + 0x1230;
    lVar3 = param_1[0x82];
  }
  else {
    plVar9 = param_1 + 0x7f;
    puVar5 = (undefined1 *)param_1[0x30];
    puVar7 = (undefined1 *)param_1[0x31];
    lVar3 = param_1[0x7f];
    plVar10 = (long *)(lVar8 + 0x11f0);
    lVar6 = lVar8 + 0x1250;
  }
  (*(code *)PTR_free_00161b20)(lVar3);
  *plVar9 = 0;
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_0014e745;
  }
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &DAT_0014e745;
  }
  if (*plVar10 == 0) {
    *(byte *)(lVar6 + 0x18) = *(byte *)(lVar6 + 0x18) & 0xfe;
    return 0;
  }
  if (((*(byte *)(lVar6 + 0x18) >> 2 & 1) == 0) ||
     (pcVar4 = strchr(param_4,0x3f), pcVar4 == (char *)0x0)) {
    lVar3 = (*(code *)PTR_strdup_00161b30)(param_4);
  }
  else {
    lVar3 = curl_maprintf(&DAT_0014bfc4,(long)pcVar4 - (long)param_4,param_4);
  }
  if (lVar3 != 0) {
    iVar2 = FUN_00141f1c(lVar8,puVar5,puVar7,param_3,lVar3,plVar10,&local_10,auStack_8);
    (*(code *)PTR_free_00161b20)(lVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar4 = "Proxy-";
    if (param_2 == '\0') {
      pcVar4 = "";
    }
    lVar8 = curl_maprintf("%sAuthorization: Digest %s\r\n",pcVar4,local_10);
    puVar1 = PTR_free_00161b20;
    *plVar9 = lVar8;
    (*(code *)puVar1)(local_10);
    if (*plVar9 != 0) {
      *(byte *)(lVar6 + 0x18) = *(byte *)(lVar6 + 0x18) | 1;
      return 0;
    }
  }
  return 0x1b;
}

