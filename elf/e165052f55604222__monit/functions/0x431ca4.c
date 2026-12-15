// 功能：功能未能确认；可见对 set_content_type、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00431ca4
// address: 0x431ca4
// body: available
// range: 0x431ca4-0x43218b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431d40 to 0x435e18 send_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431d84 to 0x42ec30 FUN_0042ec30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431dd4 to 0x433ab8 Engine_stop (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431e0c to 0x430148 FUN_00430148 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431e48 to 0x42ff0c FUN_0042ff0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431ea0 to 0x42f298 FUN_0042f298 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431ed8 to 0x42c144 FUN_0042c144 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431fdc to 0x416034 do_wakeupcall (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x432038 to 0x435e18 send_error (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x432170 to 0x4302c4 FUN_004302c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced t
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00431ca4(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  
  set_content_type(param_2,"text/html");
  pcVar9 = (char *)*param_1;
  iVar2 = strncasecmp(pcVar9,"/_runtime",10);
  if (iVar2 == 0) {
    lVar3 = get_parameter(param_1,"action");
    if (lVar3 != 0) {
      cVar1 = FUN_0042c830(param_1[5]);
      if (cVar1 != '\0') goto LAB_00431d18;
      iVar2 = Str_isEqual(lVar3,"validate");
      if (iVar2 == 0) {
        iVar2 = Str_isEqual(lVar3,&DAT_00451db7);
        if (iVar2 != 0) {
          LogInfo("The Monit http server stopped on user request\n");
          send_error(param_1,param_2,0x1f7,"The Monit http server is stopped");
          Engine_stop();
          return;
        }
      }
      else {
        LogInfo("The Monit http server woke up on user request\n");
        do_wakeupcall();
      }
    }
    FUN_0042ec30(param_1,param_2);
    return;
  }
  iVar2 = strncasecmp(pcVar9,"/_viewlog",10);
  if (iVar2 == 0) {
    FUN_00430148(param_1,param_2);
    return;
  }
  iVar2 = strncasecmp(pcVar9,"/_status",9);
  if (iVar2 == 0) {
    uVar6 = 1;
LAB_00431e2c:
    FUN_0042ff0c(param_1,param_2,uVar6);
    return;
  }
  iVar2 = strncasecmp(pcVar9,"/_status2",10);
  if (iVar2 == 0) {
    uVar6 = 2;
    goto LAB_00431e2c;
  }
  iVar2 = strncasecmp(pcVar9,"/_summary",10);
  if (iVar2 == 0) {
    FUN_0042f298(param_1,param_2);
    return;
  }
  iVar2 = strncasecmp(pcVar9,"/_report",9);
  if (iVar2 == 0) {
    FUN_0042c144(param_1,param_2);
    return;
  }
  iVar2 = strncasecmp(pcVar9,"/_doaction",0xb);
  if (iVar2 == 0) {
    pcVar9 = (char *)get_parameter(param_1,"action");
    lVar3 = get_parameter(param_1,"token");
    if (pcVar9 == (char *)0x0) {
      return;
    }
    cVar1 = FUN_0042c830(param_1[5]);
    if (cVar1 != '\0') {
LAB_00431d18:
      send_error(param_1,param_2,0x193,"You do not have sufficient privileges to access this page");
      return;
    }
    cVar1 = Util_getAction(pcVar9);
    if (cVar1 != '\0') {
      plVar10 = (long *)param_1[7];
      do {
        if (plVar10 == (long *)0x0) {
          if (lVar3 != 0) {
            lVar8 = 0;
            for (lVar5 = servicelist; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x1f0)) {
              if (*(char *)(lVar5 + 0x15) == cVar1) {
                lVar8 = lVar5;
              }
            }
            if (lVar8 != 0) {
              Mem_free(*(undefined8 *)(lVar8 + 0x1a8),"handle_doaction","src/http/cervlet.c",0x3f3);
              *(undefined8 *)(lVar8 + 0x1a8) = 0;
              uVar6 = Str_dup(lVar3);
              *(undefined8 *)(lVar8 + 0x1a8) = uVar6;
            }
          }
          DAT_004a5c92 = DAT_004a5c92 | 0x100;
          do_wakeupcall();
          return;
        }
        if ((*plVar10 != 0) && (iVar2 = Str_isEqual(*plVar10,"service"), iVar2 != 0)) {
          puVar4 = (undefined8 *)Util_getService(plVar10[1]);
          if (puVar4 == (undefined8 *)0x0) {
            pcVar9 = (char *)plVar10[1];
            if (pcVar9 == (char *)0x0) {
              pcVar9 = "";
            }
            pcVar7 = "There is no service named \"%s\"";
            goto LAB_00432018;
          }
          *(char *)((long)puVar4 + 0x15) = cVar1;
          LogInfo("\'%s\' %s on user request\n",*puVar4,pcVar9);
        }
        plVar10 = (long *)plVar10[2];
      } while( true );
    }
  }
  else {
    pcVar9 = pcVar9 + 1;
    puVar4 = (undefined8 *)Util_getService(pcVar9);
    if (puVar4 == (undefined8 *)0x0) {
      pcVar7 = "There is no service named \"%s\"";
      uVar6 = 0x194;
      goto LAB_0043201c;
    }
    pcVar9 = (char *)get_parameter(param_1,"action");
    if (pcVar9 == (char *)0x0) {
LAB_00432150:
      FUN_004302c4(param_1,param_2,puVar4);
      return;
    }
    cVar1 = FUN_0042c830(param_1[5]);
    if (cVar1 != '\0') goto LAB_00431d18;
    cVar1 = Util_getAction(pcVar9);
    if (cVar1 != '\0') {
      *(char *)((long)puVar4 + 0x15) = cVar1;
      lVar3 = get_parameter(param_1,"token");
      if (lVar3 != 0) {
        Mem_free(puVar4[0x35],"handle_service_action","src/http/cervlet.c",0x3c8);
        puVar4[0x35] = 0;
        uVar6 = Str_dup(lVar3);
        puVar4[0x35] = uVar6;
      }
      LogInfo("\'%s\' %s on user request\n",*puVar4,pcVar9);
      DAT_004a5c92 = DAT_004a5c92 | 0x100;
      do_wakeupcall();
      goto LAB_00432150;
    }
  }
  pcVar7 = "Invalid action \"%s\"";
LAB_00432018:
  uVar6 = 400;
LAB_0043201c:
  send_error(param_1,param_2,uVar6,pcVar7,pcVar9);
  return;
}

