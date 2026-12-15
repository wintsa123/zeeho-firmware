// 功能：功能未能确认；可见对 objDeserializeProperty、rsCStrSzStrCmp 的调用。
// rea decompile_all
// name: MsgDeserialize
// address: 0x12355c
// body: available
// range: 0x12355c-0x123d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MsgDeserialize(long param_1,undefined8 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  local_8 = 0;
  local_18 = 0;
  uStack_10 = 0;
  iVar2 = (*DAT_0016b170)(&local_8);
  if (iVar2 != 0) goto LAB_00123d58;
  iVar2 = (*DAT_0016b178)(local_8);
  if (iVar2 != 0) goto LAB_00123d58;
  iVar2 = objDeserializeProperty(local_8,param_2);
  if (iVar2 != 0) goto LAB_00123d58;
  iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"iProtocolVersion",0x10);
  if (iVar3 == 0) {
    setProtocolVersion(param_1,*(undefined4 *)(local_8 + 0x20));
    FUN_00120a78(local_8);
    iVar3 = objDeserializeProperty(local_8,param_2);
    if (iVar3 == 0) goto LAB_001235f0;
  }
  else {
LAB_001235f0:
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"iSeverity",9);
    if (iVar3 == 0) {
      *(short *)(param_1 + 0x4e) = (short)*(undefined8 *)(local_8 + 0x20);
      FUN_00120a78();
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"iFacility",9);
    if (iVar3 == 0) {
      *(short *)(param_1 + 0x50) = (short)*(undefined8 *)(local_8 + 0x20);
      FUN_00120a78();
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"msgFlags",8);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x58) = (int)*(undefined8 *)(local_8 + 0x20);
      FUN_00120a78();
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"ttGenTime",9);
    if (iVar3 == 0) {
      *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(local_8 + 0x20);
      FUN_00120a78();
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"tRcvdAt",7);
    if (iVar3 == 0) {
      uVar4 = *(undefined8 *)(local_8 + 0x28);
      *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(local_8 + 0x20);
      *(undefined8 *)(param_1 + 0x118) = uVar4;
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(local_8 + 0x30);
      FUN_00120a78();
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"tTIMESTAMP",10);
    if (iVar3 == 0) {
      uVar4 = *(undefined8 *)(local_8 + 0x28);
      *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)(local_8 + 0x20);
      *(undefined8 *)(param_1 + 300) = uVar4;
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(local_8 + 0x30);
      FUN_00120a78();
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszTAG",6);
    if (iVar3 == 0) {
      uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
      MsgSetTAG(param_1,uVar4,(long)*(int *)(*(long *)(local_8 + 0x20) + 0x10));
      FUN_00120a78(local_8);
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszRawMsg",9);
    if (iVar3 == 0) {
      uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
      MsgSetRawMsg(param_1,uVar4,(long)*(int *)(*(long *)(local_8 + 0x20) + 0x10));
      FUN_00120a78(local_8);
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszHOSTNAME",0xb);
    if (iVar3 == 0) {
      uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
      MsgSetHOSTNAME(param_1,uVar4,*(undefined4 *)(*(long *)(local_8 + 0x20) + 0x10));
      FUN_00120a78(local_8);
      iVar3 = objDeserializeProperty(local_8,param_2);
      if (iVar3 != 0) goto LAB_0012386c;
    }
    iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszInputName",0xc);
    if (iVar3 != 0) {
LAB_00123708:
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszRcvFrom",10);
      if (iVar3 == 0) {
        uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        MsgSetRcvFromStr(param_1,uVar4,*(undefined4 *)(*(long *)(local_8 + 0x20) + 0x10),&local_18);
        (*DAT_0016af98)(&local_18);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszRcvFromIP",0xc);
      if (iVar3 == 0) {
        uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        MsgSetRcvFromIPStr(param_1,uVar4,*(undefined4 *)(*(long *)(local_8 + 0x20) + 0x10),
                           &uStack_10);
        (*DAT_0016af98)(&uStack_10);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),&DAT_001540f0,4);
      if (iVar3 == 0) {
        uVar4 = fjson_tokener_new();
        uVar6 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        uVar6 = fjson_tokener_parse_ex
                          (uVar4,uVar6,*(undefined4 *)(*(long *)(local_8 + 0x20) + 0x10));
        *(undefined8 *)(param_1 + 0x138) = uVar6;
        fjson_tokener_free(uVar4);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"localvars",9);
      if (iVar3 == 0) {
        uVar4 = fjson_tokener_new();
        uVar6 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        uVar6 = fjson_tokener_parse_ex
                          (uVar4,uVar6,*(undefined4 *)(*(long *)(local_8 + 0x20) + 0x10));
        *(undefined8 *)(param_1 + 0x140) = uVar6;
        fjson_tokener_free(uVar4);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszStrucData",0xc);
      if (iVar3 == 0) {
        uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        MsgSetStructuredData(param_1,uVar4);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pCSAPPNAME",10);
      if (iVar3 == 0) {
        uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        MsgSetAPPNAME(param_1,uVar4);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pCSPROCID",9);
      if (iVar3 == 0) {
        uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        MsgSetPROCID(param_1,uVar4);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pCSMSGID",8);
      if (iVar3 == 0) {
        uVar4 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        MsgSetMSGID(param_1,uVar4);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszUUID",7);
      if (iVar3 == 0) {
        pcVar5 = (char *)cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        pcVar5 = strdup(pcVar5);
        *(char **)(param_1 + 0x260) = pcVar5;
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"pszRuleset",10);
      uVar4 = runConf;
      if (iVar3 == 0) {
        uVar6 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
        rulesetGetRuleset(uVar4,param_1 + 0x100,uVar6);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 != 0) goto LAB_0012386c;
      }
      iVar3 = rsCStrSzStrCmp(*(undefined8 *)(local_8 + 0x10),"offMSG",6);
      if (iVar3 == 0) {
        MsgSetMSGoffs(param_1,*(undefined2 *)(local_8 + 0x20));
      }
      else {
        iVar2 = -0x904;
      }
      goto LAB_00123d58;
    }
    iVar3 = (*DAT_0016af88)(&local_20);
    uVar4 = local_20;
    pcVar1 = DAT_0016afa0;
    if (iVar3 == 0) {
      uVar6 = cstrGetSzStrNoNULL(*(undefined8 *)(local_8 + 0x20));
      iVar3 = (*pcVar1)(uVar4,uVar6,*(undefined4 *)(*(long *)(local_8 + 0x20) + 0x10));
      if ((iVar3 == 0) && (iVar3 = (*DAT_0016af90)(local_20), iVar3 == 0)) {
        MsgSetInputName(param_1,local_20);
        (*DAT_0016af98)(&local_20);
        FUN_00120a78(local_8);
        iVar3 = objDeserializeProperty(local_8,param_2);
        if (iVar3 == 0) goto LAB_00123708;
      }
    }
  }
LAB_0012386c:
  iVar2 = iVar3;
LAB_00123d58:
  if (local_8 != 0) {
    (*DAT_0016b180)(&local_8);
  }
  return iVar2;
}

