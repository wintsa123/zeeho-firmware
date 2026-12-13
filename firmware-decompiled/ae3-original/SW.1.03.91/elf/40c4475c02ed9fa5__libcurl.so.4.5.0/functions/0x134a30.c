// 功能：功能未能确认；可见对 curl_maprintf 的调用。
// rea decompile_all
// name: FUN_00134a30
// address: 0x134a30
// body: available
// range: 0x134a30-0x134c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00134a30(long *param_1,char param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long local_10 [2];
  
  local_10[0] = 0;
  local_10[1] = 0;
  lVar4 = *param_1;
  if (param_2 == '\0') {
    puVar7 = *(undefined **)(lVar4 + 0xde8);
    plVar9 = param_1 + 0x82;
    puVar5 = (undefined1 *)param_1[0x42];
    puVar6 = (undefined1 *)param_1[0x43];
    if (puVar7 == (undefined *)0x0) {
      puVar7 = &DAT_0014a4de;
    }
    lVar10 = lVar4 + 0x1230;
    lVar8 = param_1[0x1a];
    param_1 = param_1 + 0x96;
  }
  else {
    puVar7 = *(undefined **)(lVar4 + 0xde0);
    plVar9 = param_1 + 0x7f;
    puVar5 = (undefined1 *)param_1[0x30];
    puVar6 = (undefined1 *)param_1[0x31];
    if (puVar7 == (undefined *)0x0) {
      puVar7 = &DAT_0014a4de;
    }
    lVar8 = param_1[0x2c];
    lVar10 = lVar4 + 0x1250;
    param_1 = param_1 + 0x9a;
  }
  *(byte *)(lVar10 + 0x18) = *(byte *)(lVar10 + 0x18) & 0xfe;
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_0014e745;
  }
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_0014e745;
  }
  iVar3 = (int)*param_1;
  if (iVar3 == 3) {
    *(int *)param_1 = 4;
  }
  else if (iVar3 != 4) {
    if (iVar3 == 2) {
      iVar3 = FUN_00142770(lVar4,puVar5,puVar6,param_1,local_10);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_10[0] == 0) {
        return 0;
      }
      (*(code *)PTR_free_00161b20)(*plVar9);
      pcVar1 = "";
      if (param_2 != '\0') {
        pcVar1 = "Proxy-";
      }
      lVar4 = curl_maprintf("%sAuthorization: NTLM %s\r\n",pcVar1,local_10[0]);
      puVar7 = PTR_free_00161b20;
      *plVar9 = lVar4;
      (*(code *)puVar7)(local_10[0]);
      if (*plVar9 == 0) {
        return 0x1b;
      }
      *(int *)param_1 = 3;
      *(byte *)(lVar10 + 0x18) = *(byte *)(lVar10 + 0x18) | 1;
      return 0;
    }
    iVar3 = FUN_00142690();
    if (iVar3 != 0) {
      return iVar3;
    }
    if (local_10[0] == 0) {
      return 0;
    }
    (*(code *)PTR_free_00161b20)(*plVar9);
    pcVar1 = "";
    if (param_2 != '\0') {
      pcVar1 = "Proxy-";
    }
    lVar4 = curl_maprintf("%sAuthorization: NTLM %s\r\n",pcVar1,local_10[0]);
    puVar7 = PTR_free_00161b20;
    *plVar9 = lVar4;
    (*(code *)puVar7)(local_10[0]);
    if (*plVar9 == 0) {
      return 0x1b;
    }
    return 0;
  }
  (*(code *)PTR_free_00161b20)(*plVar9,PTR_free_00161b20,puVar6,puVar7,lVar8);
  bVar2 = *(byte *)(lVar10 + 0x18);
  *plVar9 = 0;
  *(byte *)(lVar10 + 0x18) = bVar2 | 1;
  return 0;
}

