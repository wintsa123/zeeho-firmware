// 功能：功能未能确认；可见对 calloc、dbgprintf 的调用。
// rea decompile_all
// name: FUN_004258c8
// address: 0x4258c8
// body: available
// range: 0x4258c8-0x42609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004258c8(code *param_1,char *param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 *puVar5;
  long *plVar6;
  code *pcVar7;
  undefined8 local_38;
  undefined8 local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  code *local_10;
  char *local_8;
  
  plVar3 = calloc(1,0x118);
  if (plVar3 == (long *)0x0) {
    iVar2 = -6;
    goto LAB_00425db4;
  }
  iVar2 = (*param_1)(6,plVar3 + 2,plVar3 + 8,&LAB_0042580c,plVar3);
  if (iVar2 != 0) goto LAB_00425dac;
  if ((int)plVar3[2] != 6) {
    iVar2 = -0x3e9;
    goto LAB_00425dac;
  }
  iVar2 = (*(code *)plVar3[8])("getType",&local_20);
  if ((((iVar2 != 0) || (iVar2 = (*local_20)((long)plVar3 + 0x14), iVar2 != 0)) ||
      (iVar2 = (*(code *)plVar3[8])("getKeepType",&local_18), iVar2 != 0)) ||
     (iVar2 = (*local_18)((long)plVar3 + 0x1c), iVar2 != 0)) goto LAB_00425dac;
  dbgprintf("module %s of type %d being loaded (keepType=%d).\n",param_2,
            *(undefined4 *)((long)plVar3 + 0x14),*(undefined4 *)((long)plVar3 + 0x1c));
  iVar2 = (*(code *)plVar3[8])("modGetID",plVar3 + 0xe);
  if ((iVar2 != 0) || (iVar2 = (*(code *)plVar3[8])("modExit",plVar3 + 0xd), iVar2 != 0))
  goto LAB_00425dac;
  iVar2 = (*(code *)plVar3[8])("isCompatibleWithFeature",plVar3 + 9);
  if (iVar2 == -0x3ec) {
    plVar3[9] = (long)&LAB_0042505c;
  }
  else if (iVar2 != 0) goto LAB_00425dac;
  iVar2 = (*(code *)plVar3[8])("setModCnf",plVar3 + 0x12);
  if (iVar2 == -0x3ec) {
    plVar3[0x12] = 0;
  }
  else if (iVar2 != 0) goto LAB_00425dac;
  iVar2 = (*(code *)plVar3[8])("getModCnfName",&local_10);
  if (iVar2 == 0) {
    iVar2 = (*local_10)(&local_8);
    if (iVar2 == 0) {
      pcVar4 = strdup(local_8);
      plVar3[5] = (long)pcVar4;
    }
    else {
      plVar3[5] = 0;
    }
    dbgprintf("module config name is \'%s\'\n",local_8);
  }
  iVar2 = (*(code *)plVar3[8])("beginCnfLoad",plVar3 + 0x11);
  if (iVar2 != 0) {
    if (iVar2 == -0x3ec) {
      plVar3[0x11] = 0;
      goto LAB_00425b00;
    }
    goto LAB_00425dac;
  }
  dbgprintf("module %s supports rsyslog v6 config interface\n",param_2);
  iVar2 = (*(code *)plVar3[8])("endCnfLoad",plVar3 + 0x13);
  if (((iVar2 != 0) || (iVar2 = (*(code *)plVar3[8])("freeCnf",plVar3 + 0x17), iVar2 != 0)) ||
     ((iVar2 = (*(code *)plVar3[8])("checkCnf",plVar3 + 0x14), iVar2 != 0 ||
      (iVar2 = (*(code *)plVar3[8])("activateCnf",plVar3 + 0x16), iVar2 != 0)))) goto LAB_00425dac;
  iVar2 = (*(code *)plVar3[8])("activateCnfPrePrivDrop",plVar3 + 0x15);
  if (iVar2 == -0x3ec) {
    plVar3[0x15] = 0;
  }
  else if (iVar2 != 0) goto LAB_00425dac;
LAB_00425b00:
  switch(*(undefined4 *)((long)plVar3 + 0x14)) {
  case 0:
    iVar2 = (*(code *)plVar3[8])("runInput",plVar3 + 0x19);
    if (((iVar2 == 0) && (iVar2 = (*(code *)plVar3[8])("willRun",plVar3 + 0x18), iVar2 == 0)) &&
       (iVar2 = (*(code *)plVar3[8])("afterRun",plVar3 + 0x1a), iVar2 == 0)) {
      *(undefined4 *)(plVar3 + 0x1c) = 0;
      iVar2 = (*(code *)plVar3[8])("newInpInst",plVar3 + 0x1b);
      if (iVar2 != -0x3ec) goto LAB_00425eb4;
      plVar3[0x1b] = 0;
      goto switchD_00425b20_caseD_2;
    }
    break;
  case 1:
    iVar2 = (*(code *)plVar3[8])("freeInstance",plVar3 + 10);
    if ((((((iVar2 == 0) &&
           (iVar2 = (*(code *)plVar3[8])("dbgPrintInstInfo",plVar3 + 0xb), iVar2 == 0)) &&
          (iVar2 = (*(code *)plVar3[8])("parseSelectorAct",plVar3 + 0x1c), iVar2 == 0)) &&
         ((iVar2 = (*(code *)plVar3[8])("tryResume",plVar3 + 0xc), iVar2 == 0 &&
          (iVar2 = (*(code *)plVar3[8])("createWrkrInstance",plVar3 + 0x1f), iVar2 == 0)))) &&
        ((iVar2 = (*(code *)plVar3[8])("freeWrkrInstance",plVar3 + 0x20), iVar2 == 0 &&
         ((iVar2 = (*(code *)plVar3[8])("doHUP",plVar3 + 0xf), !(iVar2 != 0 && iVar2 != -0x3ec) &&
          (iVar2 = (*(code *)plVar3[8])("doHUPWrkr",plVar3 + 0x10), !(iVar2 != 0 && iVar2 != -0x3ec)
          )))))) &&
       (iVar2 = (*(code *)plVar3[8])("SetShutdownImmdtPtr",plVar3 + 0x1e),
       !(iVar2 != 0 && iVar2 != -0x3ec))) {
      *(undefined1 *)(plVar3 + 0x21) = 1;
      iVar2 = (*(code *)plVar3[8])("beginTransaction",plVar3 + 0x18);
      if (iVar2 == -0x3ec) {
        plVar3[0x18] = (long)&LAB_00425054;
        *(undefined1 *)(plVar3 + 0x21) = 0;
      }
      else if (iVar2 != 0) break;
      iVar2 = (*(code *)plVar3[8])("doAction",plVar3 + 0x1a);
      if (iVar2 == -0x3ec) {
        plVar3[0x1a] = 0;
      }
      else if (iVar2 != 0) break;
      iVar2 = (*(code *)plVar3[8])("commitTransaction",plVar3 + 0x19);
      if (iVar2 == -0x3ec) {
        plVar3[0x19] = 0;
      }
      else if (iVar2 != 0) break;
      if (plVar3[0x1a] != 0) {
        if (plVar3[0x19] != 0) {
          (*DAT_00486e10)(0,0xfffff6a0,
                          "module %s provides both doAction() and commitTransaction() interface, using commitTransaction()"
                          ,param_2);
          plVar3[0x1a] = 0;
LAB_0042607c:
          if (plVar3[0x18] == 0) {
            pcVar4 = 
            "module %s provides both commitTransaction() but does not provide beginTransaction() - cannot load"
            ;
            goto LAB_00425d9c;
          }
        }
        iVar2 = (*(code *)plVar3[8])("endTransaction",plVar3 + 0x1b);
        if (iVar2 == -0x3ec) {
          plVar3[0x1b] = (long)&LAB_0042609c;
        }
        else if (iVar2 != 0) break;
        iVar2 = (*(code *)plVar3[8])("newActInst",plVar3 + 0x1d);
        if (iVar2 != -0x3ec) goto LAB_00425eb4;
        plVar3[0x1d] = (long)FUN_00425064;
        goto switchD_00425b20_caseD_2;
      }
      if (plVar3[0x19] != 0) goto LAB_0042607c;
      pcVar4 = 
      "module %s does neither provide doAction() nor commitTransaction() interface - cannot load";
LAB_00425d9c:
      iVar2 = -0x960;
      (*DAT_00486e10)(0,0xfffff6a0,pcVar4,param_2);
    }
    break;
  default:
    goto switchD_00425b20_caseD_2;
  case 3:
    iVar2 = (*(code *)plVar3[8])("parse2",plVar3 + 0x1a);
    if (iVar2 == 0) {
      plVar3[0x1b] = 0;
      iVar2 = (*(code *)plVar3[8])("newParserInst",plVar3 + 0x18);
      if (iVar2 == 0) {
        pcVar7 = (code *)plVar3[8];
        pcVar4 = "freeParserInst";
        plVar6 = plVar3 + 0x19;
        goto LAB_00425e74;
      }
    }
    else if (iVar2 == -0x3ec) {
      pcVar4 = "parse";
      plVar6 = plVar3 + 0x1b;
      pcVar7 = (code *)plVar3[8];
      plVar3[0x18] = 0;
      plVar3[0x19] = 0;
      plVar3[0x1a] = 0;
LAB_00425e74:
      iVar2 = (*pcVar7)(pcVar4,plVar6);
      if (((iVar2 == 0) && (iVar2 = (*(code *)plVar3[8])("GetParserName",&local_28), iVar2 == 0)) &&
         (iVar2 = (*local_28)(&local_38), iVar2 == 0)) {
        iVar2 = parserConstructViaModAndName(plVar3,local_38,0);
        goto LAB_00425eb4;
      }
    }
    break;
  case 4:
    iVar2 = (*DAT_00486e78)("modules.c","strgen",0,&DAT_00486e20);
    if ((((iVar2 == 0) && (iVar2 = (*(code *)plVar3[8])("strgen",plVar3 + 0x18), iVar2 == 0)) &&
        (iVar2 = (*(code *)plVar3[8])("GetName",&local_28), iVar2 == 0)) &&
       (((iVar2 = (*local_28)(&local_38), iVar2 == 0 &&
         (iVar2 = (*DAT_00486e28)(&local_30), iVar2 == 0)) &&
        ((iVar2 = (*DAT_00486e40)(local_30,local_38), iVar2 == 0 &&
         (iVar2 = (*DAT_00486e48)(local_30,plVar3), iVar2 == 0)))))) {
      iVar2 = (*DAT_00486e30)(local_30);
LAB_00425eb4:
      if (iVar2 == 0) goto switchD_00425b20_caseD_2;
    }
    break;
  case 5:
    if (Debug != 0) {
      dbgprintf("PROGRAM ERROR: eMOD_ANY set as module type\n");
    }
switchD_00425b20_caseD_2:
    pcVar4 = strdup(param_2);
    plVar3[4] = (long)pcVar4;
    plVar3[0x22] = param_3;
    if (param_3 == 0) {
      *(undefined4 *)(plVar3 + 3) = 0;
LAB_00425be0:
      if (DAT_0048b538 == (long *)0x0) {
        DAT_0048b538 = plVar3;
        DAT_0048b548 = plVar3;
      }
      else {
        *plVar3 = (long)DAT_0048b548;
        puVar1 = (undefined8 *)((long)DAT_0048b548 + 8);
        DAT_0048b548 = plVar3;
        *puVar1 = plVar3;
      }
      *param_4 = plVar3;
      return 0;
    }
    *(undefined4 *)(plVar3 + 3) = 2;
    puVar1 = DAT_0048b550;
    if (*(int *)((long)plVar3 + 0x1c) != 1) goto LAB_00425be0;
    for (puVar5 = DAT_0048b550; puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)puVar5[2]) {
      iVar2 = strcmp(param_2,(char *)*puVar5);
      if (iVar2 == 0) goto LAB_00425be0;
    }
    puVar5 = malloc(0x18);
    if (puVar5 != (undefined8 *)0x0) {
      pcVar4 = strdup(param_2);
      *puVar5 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        puVar5[1] = param_3;
        puVar5[2] = puVar1;
        DAT_0048b550 = puVar5;
        goto LAB_00425be0;
      }
      free(puVar5);
    }
    iVar2 = -6;
  }
LAB_00425dac:
  FUN_004254dc(plVar3);
LAB_00425db4:
  *param_4 = 0;
  return iVar2;
}

