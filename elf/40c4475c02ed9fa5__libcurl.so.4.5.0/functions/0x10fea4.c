// 功能：功能未能确认；可见对 curl_maprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0010fea4
// address: 0x10fea4
// body: available
// range: 0x10fea4-0x1100ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010fea4(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,char param_5
                )

{
  char *pcVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 local_10;
  long local_8;
  
  lVar6 = *(long *)(param_2 + 8);
  if (lVar6 == 8) {
    iVar4 = FUN_00134a30(param_1,param_5);
    if (iVar4 != 0) {
      return iVar4;
    }
    pcVar9 = "NTLM";
LAB_0010feec:
    if (*(long *)(param_2 + 8) == 0x40) {
      if (((param_5 == '\0') && (param_1[0x45] != 0)) &&
         (lVar6 = FUN_00120538(param_1,"Authorization:"), lVar6 == 0)) {
        (*(code *)PTR_free_00161b20)(param_1[0x82]);
        lVar6 = curl_maprintf("Authorization: Bearer %s\r\n",param_1[0x45]);
        param_1[0x82] = lVar6;
        if (lVar6 == 0) goto LAB_00110020;
        pcVar9 = "Bearer";
      }
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    }
    bVar3 = *(byte *)(param_2 + 0x18);
    if (pcVar9 == (char *)0x0) {
      bVar3 = bVar3 & 0xfd;
    }
    else {
      bVar3 = bVar3 & 0xfc | bVar3 & 1 | (~bVar3 & 1) << 1;
    }
    *(byte *)(param_2 + 0x18) = bVar3;
    iVar4 = 0;
  }
  else {
    if (lVar6 == 2) {
      iVar4 = FUN_001299d4(param_1,param_5);
      if (iVar4 != 0) {
        return iVar4;
      }
      pcVar9 = "Digest";
      goto LAB_0010feec;
    }
    if (lVar6 != 1) {
      pcVar9 = (char *)0x0;
      goto LAB_0010feec;
    }
    if (param_5 == '\0') {
      if (*(char *)((long)param_1 + 0x39c) < '\0') {
        lVar6 = FUN_00120538(param_1,"Authorization");
        goto LAB_0010ffe4;
      }
LAB_0010ffc4:
      pcVar9 = (char *)0x0;
LAB_0010ffc8:
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      goto LAB_0010feec;
    }
    if ((*(byte *)((long)param_1 + 0x39d) & 1) == 0) goto LAB_0010ffc4;
    lVar6 = FUN_0010fe14(param_1,"Proxy-authorization");
LAB_0010ffe4:
    if (lVar6 != 0) goto LAB_0010ffc4;
    local_10 = 0;
    local_8 = 0;
    uVar10 = *param_1;
    if (param_5 == '\0') {
      plVar11 = param_1 + 0x82;
      uVar7 = param_1[0x42];
      uVar8 = param_1[0x43];
    }
    else {
      uVar7 = param_1[0x30];
      uVar8 = param_1[0x31];
      plVar11 = param_1 + 0x7f;
    }
    pcVar9 = (char *)curl_maprintf("%s:%s",uVar7,uVar8);
    if (pcVar9 != (char *)0x0) {
      sVar5 = strlen(pcVar9);
      iVar4 = FUN_0010b3f4(uVar10,pcVar9,sVar5,&local_8,&local_10);
      if (iVar4 == 0) {
        if (local_8 == 0) {
          iVar4 = 9;
        }
        else {
          (*(code *)PTR_free_00161b20)(*plVar11);
          pcVar1 = "";
          if (param_5 != '\0') {
            pcVar1 = "Proxy-";
          }
          lVar6 = curl_maprintf("%sAuthorization: Basic %s\r\n",pcVar1,local_8);
          puVar2 = PTR_free_00161b20;
          *plVar11 = lVar6;
          (*(code *)puVar2)(local_8);
          iVar4 = 0;
          if (*plVar11 == 0) {
            iVar4 = 0x1b;
          }
        }
      }
      (*(code *)PTR_free_00161b20)(pcVar9);
      if (iVar4 != 0) {
        return iVar4;
      }
      pcVar9 = "Basic";
      goto LAB_0010ffc8;
    }
LAB_00110020:
    iVar4 = 0x1b;
  }
  return iVar4;
}

