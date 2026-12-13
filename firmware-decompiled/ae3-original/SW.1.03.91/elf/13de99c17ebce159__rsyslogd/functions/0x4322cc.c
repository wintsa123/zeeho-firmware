// 功能：功能未能确认；可见对 dbgprintf、cnfstmtPrintOnly 的调用。
// rea decompile_all
// name: FUN_004322cc
// address: 0x4322cc
// body: available
// range: 0x4322cc-0x4329c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004322cc(undefined4 *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *__ptr;
  long lVar10;
  long lVar11;
  void *__ptr_00;
  undefined8 uVar12;
  char *pcVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  do {
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
    if (**(int **)(param_3 + 0x20) != 0) {
      if (Debug != 0) {
        dbgprintf("scriptExec: ShutdownImmediate set, force terminating\n");
      }
      return -0x869;
    }
    if (Debug != 0) {
      cnfstmtPrintOnly(param_1,2,0);
    }
    uVar1 = *param_1;
    switch(uVar1) {
    case 4000:
      return -0x7d2;
    case 0xfa1:
      uVar6 = (uint)*(byte *)((long)param_1 + (ulong)*(ushort *)(param_2 + 0x50) + 0x18);
      uVar14 = 0;
      if (uVar6 != 0) {
        uVar14 = (int)uVar6 >> (*(ushort *)(param_2 + 0x4e) & 0x1f) & 1;
      }
      if (Debug != 0) {
        dbgprintf("PRIFILT condition result is %d\n",uVar14);
      }
      if (uVar14 == 0) {
        lVar8 = *(long *)(param_1 + 0x10);
      }
      else {
        lVar8 = *(long *)(param_1 + 0xe);
      }
      goto LAB_004324e8;
    case 0xfa2:
      bVar2 = false;
      if (*(char *)(param_1 + 0xe) == '\0') goto LAB_00432854;
      __ptr_00 = (void *)MsgGetProp(param_2,0,param_1 + 0xe,local_10,local_20,0);
      switch(param_1[6]) {
      case 1:
        iVar7 = rsCStrLocateInSzStr(*(undefined8 *)(param_1 + 10),__ptr_00);
        bVar2 = iVar7 != -1;
        goto LAB_004327a8;
      case 2:
        iVar7 = rsCStrSzStrCmp(*(undefined8 *)(param_1 + 10),__ptr_00,(long)(int)local_10._0_4_);
        break;
      case 3:
        iVar7 = rsCStrSzStrStartsWithCStr
                          (*(undefined8 *)(param_1 + 10),__ptr_00,(long)(int)local_10._0_4_);
        break;
      case 4:
        uVar9 = 0;
        goto LAB_004328c4;
      case 5:
        uVar9 = 1;
LAB_004328c4:
        iVar7 = rsCStrSzStrMatchRegex(*(undefined8 *)(param_1 + 10),__ptr_00,uVar9,param_1 + 8);
        break;
      case 6:
        iVar7 = local_10._0_4_;
        break;
      default:
        bVar2 = true;
        goto LAB_004327a8;
      }
      bVar2 = iVar7 == 0;
LAB_004327a8:
      if (*(char *)(param_1 + 0xc) != '\0') {
        bVar2 = (bool)(bVar2 ^ 1);
      }
      if (Debug != 0) {
        cVar3 = *(char *)(param_1 + 0xe);
        if (cVar3 == -0x38) {
          uVar9 = *(undefined8 *)(param_1 + 0x10);
          pcVar13 = "Filter: check for CEE property \'%s\' (value \'%s\') ";
        }
        else if (cVar3 == -0x36) {
          pcVar13 = "Filter: check for local var \'%s\' (value \'%s\') ";
          uVar9 = *(undefined8 *)(param_1 + 0x10);
        }
        else if (cVar3 == -0x35) {
          pcVar13 = "Filter: check for global var \'%s\' (value \'%s\') ";
          uVar9 = *(undefined8 *)(param_1 + 0x10);
        }
        else {
          uVar9 = propIDToName();
          pcVar13 = "Filter: check for property \'%s\' (value \'%s\') ";
        }
        dbgprintf(pcVar13,uVar9,__ptr_00);
        if ((*(char *)(param_1 + 0xc) != '\0') && (Debug != 0)) {
          dbgprintf(&DAT_00458dbf);
        }
        if (param_1[6] == 6) {
          if (Debug != 0) {
            uVar9 = getFIOPName();
            pcVar13 = "FALSE";
            if (bVar2 != false) {
              pcVar13 = "TRUE";
            }
            dbgprintf("%s : %s\n",uVar9,pcVar13);
          }
        }
        else if (Debug != 0) {
          uVar9 = getFIOPName();
          uVar12 = cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 10));
          pcVar13 = "FALSE";
          if (bVar2 != false) {
            pcVar13 = "TRUE";
          }
          dbgprintf("%s \'%s\': %s\n",uVar9,uVar12,pcVar13);
        }
      }
      if (local_20._0_2_ != 0) {
        free(__ptr_00);
      }
LAB_00432854:
      if (Debug != 0) {
        dbgprintf("PROPFILT condition result is %d\n",bVar2);
      }
      if (bVar2 == false) break;
      lVar8 = *(long *)(param_1 + 0x14);
      goto LAB_00432450;
    case 0xfa3:
      cVar3 = cnfexprEvalBool(*(undefined8 *)(param_1 + 6),param_2);
      if (Debug != 0) {
        dbgprintf("if condition result is %d\n",cVar3);
      }
      if (cVar3 == '\0') {
        lVar8 = *(long *)(param_1 + 10);
      }
      else {
        lVar8 = *(long *)(param_1 + 8);
      }
LAB_004324e8:
      if (lVar8 != 0) {
LAB_00432450:
        iVar7 = FUN_004322cc(lVar8,param_2,param_3);
LAB_00432458:
        if (iVar7 != 0) {
          return iVar7;
        }
      }
      break;
    case 0xfa4:
      lVar8 = *(long *)(param_1 + 6);
      if (*(char *)(lVar8 + 0x21) == '\0') {
        if (Debug != 0) {
          dbgprintf("executing action %d\n",*(undefined4 *)(lVar8 + 0x18));
        }
        (**(code **)(*(long *)(param_1 + 6) + 0x68))(*(long *)(param_1 + 6),param_3,param_2);
      }
      else if (Debug != 0) {
        uVar1 = *(undefined4 *)(lVar8 + 0x18);
        pcVar13 = "action %d died, do NOT execute\n";
        goto LAB_004323c0;
      }
      break;
    case 0xfa5:
      break;
    case 0xfa6:
      cnfexprEval(*(undefined8 *)(param_1 + 8),local_10,param_2);
      msgSetJSONFromVar(param_2,*(undefined8 *)(param_1 + 6),local_10,param_1[10]);
      varDelete(local_10);
      break;
    case 0xfa7:
      msgDelJSON(param_2,*(undefined8 *)(param_1 + 6));
      break;
    case 0xfa8:
      if (*(long *)(param_1 + 10) != 0) {
        lVar8 = MsgDup(param_2);
        if (lVar8 == 0) {
          return -6;
        }
        if (Debug != 0) {
          dbgprintf("CALL: forwarding message to async ruleset %p\n",
                    *(undefined8 *)(*(long *)(param_1 + 10) + 0x18));
        }
        MsgSetFlowControlType(lVar8,0);
        MsgSetRuleset(lVar8,*(undefined8 *)(param_1 + 10));
        submitMsg2(lVar8);
        break;
      }
      lVar8 = *(long *)(param_1 + 8);
      goto LAB_00432450;
    case 0xfa9:
      lVar8 = cnfexprEvalCollection(*(undefined8 *)(*(long *)(param_1 + 6) + 8),param_2);
      if (lVar8 != 0) {
        iVar7 = fjson_object_is_type(lVar8,5);
        if (iVar7 == 0) {
          iVar7 = fjson_object_is_type(lVar8,4);
          if (iVar7 == 0) {
            iVar7 = 0;
            if (Debug != 0) {
              iVar7 = 0;
              dbgprintf("foreach loop skipped, as object to iterate upon is not an array\n");
            }
          }
          else {
            iVar5 = fjson_object_object_length(lVar8);
            __ptr = calloc((long)iVar5,8);
            if (__ptr == (undefined8 *)0x0) {
              iVar7 = -6;
            }
            else {
              auVar17 = fjson_object_iter_begin(lVar8);
              local_20 = auVar17;
              auVar17 = fjson_object_iter_end(lVar8);
              puVar15 = __ptr;
              local_10 = auVar17;
              while( true ) {
                iVar7 = fjson_object_iter_equal(local_20,local_10);
                if (iVar7 != 0) break;
                uVar9 = fjson_object_iter_peek_name(local_20);
                *puVar15 = uVar9;
                fjson_object_iter_next(local_20);
                puVar15 = puVar15 + 1;
              }
              local_28 = 0;
              lVar10 = fjson_object_new_object();
              if (lVar10 == 0) {
LAB_004329b4:
                iVar7 = -6;
              }
              else {
                for (lVar16 = 0; (int)lVar16 < iVar5; lVar16 = lVar16 + 1) {
                  uVar9 = __ptr[lVar16];
                  iVar7 = fjson_object_object_get_ex(lVar8,uVar9,&local_28);
                  if (iVar7 != 0) {
                    lVar11 = fjson_object_new_string(uVar9);
                    if (lVar11 == 0) goto LAB_004329b4;
                    fjson_object_object_add(lVar10,&DAT_00460cca,lVar11);
                    uVar9 = fjson_object_get(local_28);
                    fjson_object_object_add(lVar10,"value",uVar9);
                    iVar7 = FUN_00432268(param_1,lVar10,param_2,param_3);
                    if (iVar7 != 0) goto LAB_004326b4;
                  }
                }
                iVar7 = 0;
              }
LAB_004326b4:
              free(__ptr);
              if (lVar10 != 0) {
                fjson_object_put(lVar10);
              }
              if (iVar7 == 0) goto LAB_00432554;
            }
          }
        }
        else {
          iVar4 = fjson_object_array_length(lVar8);
          for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
            uVar9 = fjson_object_array_get_idx(lVar8,iVar5);
            iVar7 = FUN_00432268(param_1,uVar9,param_2,param_3);
            if (iVar7 != 0) goto LAB_004326ec;
          }
LAB_00432554:
          iVar7 = msgDelJSON(param_2,**(undefined8 **)(param_1 + 6));
        }
LAB_004326ec:
        fjson_object_put(lVar8);
        goto LAB_00432458;
      }
      if (Debug != 0) {
        dbgprintf("foreach loop skipped, as object to iterate upon is empty\n");
      }
      break;
    case 0xfaa:
      if (*(long *)(param_1 + 6) == 0) {
        return -2000;
      }
      iVar7 = lookupReload(*(long *)(param_1 + 6),*(undefined8 *)(param_1 + 10));
      goto LAB_00432458;
    default:
      pcVar13 = "error: unknown stmt type %u during exec\n";
LAB_004323c0:
      dbgprintf(pcVar13,uVar1);
    }
    param_1 = *(undefined4 **)(param_1 + 2);
  } while( true );
}

