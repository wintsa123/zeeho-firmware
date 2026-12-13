// 功能：功能未能确认；可见对 print_for_command_head、print_case_command_head 的调用。
// rea decompile_all
// name: FUN_0042a524
// address: 0x42a524
// body: available
// range: 0x42a524-0x42ad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a524(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long *plVar7;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_00428e44(&DAT_00492f93);
    return;
  }
  if (DAT_004b0c7c == 0) {
    FUN_00429074(DAT_004b0c2c);
  }
  else {
    DAT_004b0c7c = DAT_004b0c7c + -1;
  }
  if ((((uint)param_1[1] >> 7 & 1) != 0) &&
     (FUN_00428e44("time "), ((uint)param_1[1] >> 8 & 1) != 0)) {
    FUN_00428e44(&DAT_004811cb);
  }
  if (((uint)param_1[1] >> 2 & 1) != 0) {
    FUN_00428e44(&DAT_004810ef);
  }
  switch(*param_1) {
  case 0:
    lVar6 = *(long *)(param_1 + 6);
    print_for_command_head(lVar6);
    goto LAB_0042a600;
  case 1:
    lVar6 = *(long *)(param_1 + 6);
    print_case_command_head(lVar6);
    plVar7 = *(long **)(lVar6 + 0x10);
    if (plVar7 != (long *)0x0) {
      DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
      do {
        FUN_00429148(&DAT_00492f93);
        FUN_004298f4(plVar7[1],&DAT_004811d6);
        FUN_00428e44(&DAT_004811c2);
        DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
        FUN_0042a524(plVar7[2]);
        DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
        if (DAT_004b0c38 != 0) {
          FUN_00429950(&DAT_00492f93);
        }
        if ((*(uint *)(plVar7 + 3) & 1) == 0) {
          if ((*(uint *)(plVar7 + 3) >> 1 & 1) == 0) {
            puVar3 = &DAT_00480d9b;
          }
          else {
            puVar3 = &DAT_00480d9e;
          }
        }
        else {
          puVar3 = &DAT_00480d9f;
        }
        FUN_00429148(puVar3);
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
      DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
    }
    pcVar2 = "esac";
    goto LAB_0042a70c;
  case 2:
    pcVar2 = "while";
    goto LAB_0042a84c;
  case 3:
    lVar6 = *(long *)(param_1 + 6);
    FUN_00428e44(&DAT_004811da);
    DAT_004b0c7c = DAT_004b0c7c + 1;
    FUN_0042a524(*(undefined8 *)(lVar6 + 8));
    FUN_0042910c();
    FUN_00428e44(" then\n");
    DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
    FUN_0042a524(*(undefined8 *)(lVar6 + 0x10));
    if (DAT_004b0c38 != 0) {
      FUN_00429950(&DAT_00492f93);
    }
    DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
    if (*(long *)(lVar6 + 0x18) != 0) {
      FUN_0042910c();
      FUN_00429148("else\n");
      DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
      FUN_0042a524(*(undefined8 *)(lVar6 + 0x18));
      if (DAT_004b0c38 != 0) {
        FUN_00429950(&DAT_00492f93);
      }
      DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
    }
    FUN_0042910c();
    pcVar2 = "fi";
    goto LAB_0042a70c;
  case 4:
    print_simple_command(*(undefined8 *)(param_1 + 6));
    break;
  case 5:
    lVar6 = *(long *)(param_1 + 6);
    print_select_command_head(lVar6);
LAB_0042a600:
    FUN_00428e44(&DAT_00480d9c);
    FUN_00429148(&DAT_00481242);
    DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
    FUN_0042a524(*(undefined8 *)(lVar6 + 0x18));
LAB_0042a6d8:
    if (DAT_004b0c38 != 0) {
      FUN_00429950(&DAT_00492f93);
    }
    FUN_0042910c();
    DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
    pcVar2 = "done";
LAB_0042a70c:
    FUN_00429148(pcVar2);
    break;
  case 6:
    DAT_004b0c7c = DAT_004b0c7c + 1;
    DAT_004b0c30 = DAT_004b0c30 + 1;
    FUN_0042a524(*(undefined8 *)(*(long *)(param_1 + 6) + 8));
    iVar1 = *(int *)(*(long *)(param_1 + 6) + 0x18);
    if (iVar1 == 0x7c) {
LAB_0042a9f8:
      local_8 = 0x20;
      local_7 = (undefined1)iVar1;
      local_6 = 0;
      FUN_00429950(&local_8);
      if ((iVar1 != 0x26) || (*(long *)(*(long *)(param_1 + 6) + 0x10) != 0)) {
        FUN_00428e44(&DAT_00482157);
        DAT_004b0c7c = DAT_004b0c7c + 1;
      }
    }
    else if (iVar1 < 0x7d) {
      if (iVar1 == 0x26) goto LAB_0042a9f8;
      if (iVar1 == 0x3b) {
        if (DAT_004b0c38 == 0) {
          if (DAT_004b0c60 == 0) {
            FUN_00428e44(&DAT_00480d9c);
          }
          else {
            DAT_004b0c60 = 0;
          }
        }
        else {
          puVar3 = &DAT_00480d9c;
          if (DAT_004b0c28 != 0) {
            puVar3 = &DAT_00492f93;
          }
          FUN_00429950(puVar3);
        }
        if (DAT_004b0c28 == 0) {
          FUN_00428e44(&DAT_00482157);
          goto LAB_0042aa84;
        }
        FUN_00428e44(&DAT_0048326d);
      }
      else {
LAB_0042a9c8:
        FUN_00428e44("print_command: bad connector `%d\'",iVar1);
      }
    }
    else {
      if (iVar1 == 0x120) {
        puVar3 = &DAT_004810f5;
      }
      else {
        if (iVar1 != 0x121) goto LAB_0042a9c8;
        puVar3 = &DAT_004810fa;
      }
      FUN_00429950(puVar3);
LAB_0042aa84:
      if (*(long *)(*(long *)(param_1 + 6) + 0x10) != 0) {
        DAT_004b0c7c = DAT_004b0c7c + 1;
      }
    }
    FUN_0042a524(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10));
    if (DAT_004b0c38 != 0) {
      FUN_00429950(&DAT_00492f93);
    }
    DAT_004b0c30 = DAT_004b0c30 + -1;
    break;
  case 7:
    lVar6 = *(long *)(param_1 + 6);
    if (posixly_correct == 0) {
      pcVar2 = "function %s () \n";
    }
    else {
      pcVar2 = "%s () \n";
    }
    FUN_00428e44(pcVar2,**(undefined8 **)(lVar6 + 8));
    add_unwind_protect(&LAB_00428d30,0);
    FUN_00429074(DAT_004b0c2c);
    FUN_00428e44(&DAT_0048121e);
    DAT_004b0c28 = DAT_004b0c28 + 1;
    DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
    piVar4 = (int *)copy_command(*(undefined8 *)(lVar6 + 0x10));
    if (*piVar4 == 9) {
      lVar6 = *(long *)(piVar4 + 4);
      piVar5 = *(int **)(*(long *)(piVar4 + 6) + 8);
      piVar4[4] = 0;
      piVar4[5] = 0;
    }
    else {
      lVar6 = 0;
      piVar5 = piVar4;
    }
    FUN_0042a524(piVar5);
    remove_unwind_protect();
    DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
    DAT_004b0c28 = DAT_004b0c28 + -1;
    if (lVar6 == 0) {
      FUN_00429148(&DAT_004923ec);
    }
    else {
      FUN_00429148(&DAT_00481222);
      FUN_00429754(lVar6);
      *(long *)(piVar4 + 4) = lVar6;
    }
    dispose_command(piVar4);
    break;
  case 8:
    pcVar2 = "until";
LAB_0042a84c:
    FUN_0042adf4(*(undefined8 *)(param_1 + 6),pcVar2);
    break;
  case 9:
    lVar6 = *(long *)(param_1 + 6);
    DAT_004b0c80 = DAT_004b0c80 + 1;
    FUN_00428e44(&DAT_00481225);
    if (DAT_004b0c28 == 0) {
      DAT_004b0c7c = DAT_004b0c7c + 1;
    }
    else {
      FUN_00428e44(&DAT_0048326d);
      DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
    }
    FUN_0042a524(*(undefined8 *)(lVar6 + 8));
    if (DAT_004b0c38 != 0) {
      FUN_00429950(&DAT_00492f93);
    }
    if (DAT_004b0c28 == 0) {
      FUN_0042910c();
      FUN_00428e44(&DAT_00482157);
    }
    else {
      FUN_00428e44(&DAT_0048326d);
      DAT_004b0c2c = DAT_004b0c2c - DAT_004a7c7c;
      FUN_00429074();
    }
    FUN_00428e44(&DAT_004923ec);
    DAT_004b0c80 = DAT_004b0c80 + -1;
    break;
  case 10:
    print_arith_command(*(undefined8 *)(*(long *)(param_1 + 6) + 8));
    break;
  case 0xb:
    print_cond_command(*(undefined8 *)(param_1 + 6));
    break;
  case 0xc:
    lVar6 = *(long *)(param_1 + 6);
    FUN_00428e44(&DAT_004811cf);
    FUN_004298f4(*(undefined8 *)(lVar6 + 8),&DAT_00482157);
    FUN_00428e44(&DAT_004809a9);
    FUN_004298f4(*(undefined8 *)(lVar6 + 0x10),&DAT_00482157);
    FUN_00428e44(&DAT_004809a9);
    FUN_004298f4(*(undefined8 *)(lVar6 + 0x18),&DAT_00482157);
    FUN_00428e44(&DAT_00492402);
    FUN_00429148(&DAT_00481242);
    DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
    FUN_0042a524(*(undefined8 *)(lVar6 + 0x20));
    goto LAB_0042a6d8;
  case 0xd:
    FUN_00428e44(&DAT_004811bd);
    DAT_004b0c7c = DAT_004b0c7c + 1;
    FUN_0042a524(*(undefined8 *)(*(long *)(param_1 + 6) + 8));
    if (DAT_004b0c38 != 0) {
      FUN_00429950(&DAT_00492f93);
    }
    FUN_00428e44(&DAT_004810f2);
    break;
  case 0xe:
    FUN_00428e44("coproc %s ",*(undefined8 *)(*(long *)(param_1 + 6) + 8));
    DAT_004b0c7c = DAT_004b0c7c + 1;
    FUN_0042a524(*(undefined8 *)(*(long *)(param_1 + 6) + 0x10));
    break;
  default:
    command_error("print_command",1,*param_1,0);
  }
  if (*(long *)(param_1 + 4) != 0) {
    FUN_00428e44(&DAT_00482157);
    FUN_00429754(*(undefined8 *)(param_1 + 4));
  }
  return;
}

