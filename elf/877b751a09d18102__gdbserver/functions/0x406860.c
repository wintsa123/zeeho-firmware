// 功能：功能未能确认；可见将 0 写入 DAT_004cb548 的操作。
// rea decompile_all
// name: FUN_00406860
// address: 0x406860
// body: available
// range: 0x406860-0x407b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00406860(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  int *local_18;
  int *local_10;
  int local_4;
  
  local_4 = 0;
  bVar6 = false;
  if (*param_1 == 0) {
    if (0 < DAT_004ce358) {
      FUN_004058cc("empty agent expression\n");
    }
    uVar9 = 1;
  }
  else {
    DAT_004cb550 = (int *)0x0;
    while (!bVar6) {
      uVar2 = *(undefined1 *)(*(long *)(param_1 + 2) + (long)local_4);
      if (0 < DAT_004ce358) {
        FUN_004058cc("About to compile op 0x%x, pc=%d\n",uVar2,local_4);
      }
      piVar10 = (int *)FUN_004092a8();
      *piVar10 = local_4;
      *(undefined8 *)(piVar10 + 2) = DAT_004cb540;
      piVar10[4] = -1;
      piVar10[6] = 0;
      piVar10[5] = piVar10[6];
      *(int **)(piVar10 + 8) = DAT_004cb550;
      iVar1 = local_4 + 1;
      DAT_004cb548 = 0;
      DAT_004cb550 = piVar10;
      switch(uVar2) {
      case 1:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x30:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 2:
        FUN_00405bfc();
        local_4 = iVar1;
        break;
      case 3:
        FUN_00405c4c();
        local_4 = iVar1;
        break;
      case 4:
        FUN_00405c9c();
        local_4 = iVar1;
        break;
      case 5:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 6:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 7:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 8:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 9:
        FUN_00405cec();
        local_4 = iVar1;
        break;
      case 10:
        FUN_00405d3c();
        local_4 = iVar1;
        break;
      case 0xb:
        FUN_00405d8c();
        local_4 = iVar1;
        break;
      case 0xc:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 0xd:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      case 0xe:
        FUN_00405e34();
        local_4 = iVar1;
        break;
      case 0xf:
        FUN_00405e84();
        local_4 = iVar1;
        break;
      case 0x10:
        FUN_00405ed4();
        local_4 = iVar1;
        break;
      case 0x11:
        FUN_00405f24();
        local_4 = iVar1;
        break;
      case 0x12:
        FUN_00405f74();
        local_4 = iVar1;
        break;
      case 0x13:
        cVar3 = *(char *)(*(long *)(param_1 + 2) + (long)iVar1);
        if ((cVar3 == ' ') && (iVar8 = FUN_00406784(param_1,iVar1), iVar8 == 0)) {
          if (*(long *)(DAT_004d0e18 + 0x1c0) == 0) {
            lVar11 = 0;
          }
          else {
            lVar11 = (**(code **)(DAT_004d0e18 + 0x1c0))();
          }
          if (*(long *)(lVar11 + 0xf8) == 0) goto LAB_00406b98;
          bVar7 = true;
        }
        else {
LAB_00406b98:
          bVar7 = false;
        }
        if (bVar7) {
          if (0 < DAT_004ce358) {
            FUN_004058cc("Combining equal & if_goto");
          }
          *piVar10 = local_4 + 2;
          piVar10[4] = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2)),
                                      *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 3)))
          ;
          FUN_00406544(piVar10 + 5,piVar10 + 6);
          local_4 = local_4 + 4;
        }
        else {
          if (((cVar3 == '\x0e') && (*(char *)(*(long *)(param_1 + 2) + (long)iVar1 + 1) == ' ')) &&
             (iVar8 = FUN_00406784(param_1,local_4 + 2), iVar8 == 0)) {
            if (*(long *)(DAT_004d0e18 + 0x1c0) == 0) {
              lVar11 = 0;
            }
            else {
              lVar11 = (**(code **)(DAT_004d0e18 + 0x1c0))();
            }
            if (*(long *)(lVar11 + 0x100) == 0) goto LAB_00406cec;
            bVar7 = true;
          }
          else {
LAB_00406cec:
            bVar7 = false;
          }
          if (bVar7) {
            if (0 < DAT_004ce358) {
              FUN_004058cc("Combining equal & log_not & if_goto");
            }
            *piVar10 = local_4 + 3;
            piVar10[4] = (uint)CONCAT11(*(undefined1 *)
                                         (*(long *)(param_1 + 2) + (long)(local_4 + 3)),
                                        *(undefined1 *)
                                         (*(long *)(param_1 + 2) + (long)(local_4 + 4)));
            FUN_004065a4(piVar10 + 5,piVar10 + 6);
            local_4 = local_4 + 5;
          }
          else {
            FUN_00405fc4();
            local_4 = iVar1;
          }
        }
        break;
      case 0x14:
        cVar3 = *(char *)(*(long *)(param_1 + 2) + (long)iVar1);
        if ((cVar3 == ' ') && (iVar8 = FUN_00406784(param_1,iVar1), iVar8 == 0)) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        if (bVar7) {
          if (0 < DAT_004ce358) {
            FUN_004058cc("Combining less_signed & if_goto");
          }
          *piVar10 = local_4 + 2;
          piVar10[4] = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2)),
                                      *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 3)))
          ;
          FUN_00406604(piVar10 + 5,piVar10 + 6);
          local_4 = local_4 + 4;
        }
        else {
          if ((((cVar3 == '\x0e') && (iVar8 = FUN_00406784(param_1,iVar1), iVar8 == 0)) &&
              (*(char *)(*(long *)(param_1 + 2) + (long)iVar1 + 1) == ' ')) &&
             (iVar8 = FUN_00406784(param_1,local_4 + 2), iVar8 == 0)) {
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
          if (bVar7) {
            if (0 < DAT_004ce358) {
              FUN_004058cc("Combining less_signed & log_not & if_goto");
            }
            *piVar10 = local_4 + 3;
            piVar10[4] = (uint)CONCAT11(*(undefined1 *)
                                         (*(long *)(param_1 + 2) + (long)(local_4 + 3)),
                                        *(undefined1 *)
                                         (*(long *)(param_1 + 2) + (long)(local_4 + 4)));
            FUN_00406664(piVar10 + 5,piVar10 + 6);
            local_4 = local_4 + 5;
          }
          else {
            FUN_00406014();
            local_4 = iVar1;
          }
        }
        break;
      case 0x15:
        FUN_00406064();
        local_4 = iVar1;
        break;
      case 0x16:
        local_4 = local_4 + 2;
        if (*(byte *)(*(long *)(param_1 + 2) + (long)iVar1) < 0x40) {
          FUN_00405ddc(*(byte *)(*(long *)(param_1 + 2) + (long)iVar1));
        }
        break;
      case 0x17:
        FUN_004060b4(1);
        local_4 = iVar1;
        break;
      case 0x18:
        FUN_004060b4(2);
        local_4 = iVar1;
        break;
      case 0x19:
        FUN_004060b4(4);
        local_4 = iVar1;
        break;
      case 0x1a:
        FUN_004060b4(8);
        local_4 = iVar1;
        break;
      case 0x20:
        piVar10[4] = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1),
                                    *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2)));
        FUN_0040610c(piVar10 + 5,piVar10 + 6);
        local_4 = local_4 + 3;
        break;
      case 0x21:
        piVar10[4] = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1),
                                    *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2)));
        FUN_0040616c(piVar10 + 5,piVar10 + 6);
        local_4 = local_4 + 3;
        break;
      case 0x22:
        FUN_00406334();
        FUN_00406234(*(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1));
        local_4 = local_4 + 2;
        break;
      case 0x23:
        FUN_00406334();
        FUN_00406234(CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1),
                              *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2))));
        local_4 = local_4 + 3;
        break;
      case 0x24:
        FUN_00406334();
        FUN_00406234(CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                 (*(long *)(param_1 + 2) + (long)iVar1),
                                                *(undefined1 *)
                                                 (*(long *)(param_1 + 2) + (long)(local_4 + 2))),
                                       *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 3))
                                      ),
                              *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 4))));
        local_4 = local_4 + 5;
        break;
      case 0x25:
        FUN_00406334();
        FUN_00406234(CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                                                     (*(long *)(
                                                  param_1 + 2) + (long)iVar1),
                                                  *(undefined1 *)
                                                   (*(long *)(param_1 + 2) + (long)(local_4 + 2))),
                                                  *(undefined1 *)
                                                   (*(long *)(param_1 + 2) + (long)(local_4 + 3))),
                                                  *(undefined1 *)
                                                   (*(long *)(param_1 + 2) + (long)(local_4 + 4))),
                                                  *(undefined1 *)
                                                   (*(long *)(param_1 + 2) + (long)(local_4 + 5))),
                                                *(undefined1 *)
                                                 (*(long *)(param_1 + 2) + (long)(local_4 + 6))),
                                       *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 7))
                                      ),
                              *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 8))));
        local_4 = local_4 + 9;
        break;
      case 0x26:
        FUN_00406334();
        FUN_0040628c(CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1),
                              *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2))));
        local_4 = local_4 + 3;
        break;
      case 0x27:
        if (0 < DAT_004ce358) {
          FUN_004058cc("At end of expression\n");
        }
        FUN_0040642c(1);
        bVar6 = true;
        local_4 = iVar1;
        break;
      case 0x28:
        FUN_00406334();
        local_4 = iVar1;
        break;
      case 0x29:
        FUN_004062e4();
        local_4 = iVar1;
        break;
      case 0x2a:
        local_4 = local_4 + 2;
        if (*(byte *)(*(long *)(param_1 + 2) + (long)iVar1) < 0x40) {
          FUN_00406384(*(byte *)(*(long *)(param_1 + 2) + (long)iVar1));
        }
        break;
      case 0x2b:
        cVar3 = *(char *)(*(long *)(param_1 + 2) + (long)iVar1);
        if ((((cVar3 == '\x14') && (iVar8 = FUN_00406784(param_1,iVar1), iVar8 == 0)) &&
            (*(char *)(*(long *)(param_1 + 2) + (long)iVar1 + 1) == ' ')) &&
           (iVar8 = FUN_00406784(param_1,local_4 + 2), iVar8 == 0)) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        if (bVar7) {
          if (0 < DAT_004ce358) {
            FUN_004058cc("Combining swap & less_signed & if_goto");
          }
          *piVar10 = local_4 + 3;
          piVar10[4] = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 3)),
                                      *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 4)))
          ;
          FUN_004066c4(piVar10 + 5,piVar10 + 6);
          local_4 = local_4 + 5;
        }
        else {
          if ((((cVar3 == '\x14') && (iVar8 = FUN_00406784(param_1,iVar1), iVar8 == 0)) &&
              ((*(char *)(*(long *)(param_1 + 2) + (long)iVar1 + 1) == '\x0e' &&
               ((iVar8 = FUN_00406784(param_1,local_4 + 2), iVar8 == 0 &&
                (*(char *)(*(long *)(param_1 + 2) + (long)iVar1 + 2) == ' ')))))) &&
             (iVar8 = FUN_00406784(param_1,local_4 + 3), iVar8 == 0)) {
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
          if (bVar7) {
            if (0 < DAT_004ce358) {
              FUN_004058cc("Combining swap & less_signed & log_not & if_goto");
            }
            *piVar10 = local_4 + 4;
            piVar10[4] = (uint)CONCAT11(*(undefined1 *)
                                         (*(long *)(param_1 + 2) + (long)(local_4 + 4)),
                                        *(undefined1 *)
                                         (*(long *)(param_1 + 2) + (long)(local_4 + 5)));
            FUN_00406724(piVar10 + 5,piVar10 + 6);
            local_4 = local_4 + 6;
          }
          else {
            FUN_004063dc();
            local_4 = iVar1;
          }
        }
        break;
      case 0x2c:
        FUN_00406334();
        uVar4 = *(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1);
        uVar5 = *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2));
        uVar9 = FUN_0044bdd8();
        FUN_00406484(uVar9,CONCAT11(uVar4,uVar5));
        local_4 = local_4 + 3;
        break;
      case 0x2d:
        uVar4 = *(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar1);
        uVar5 = *(undefined1 *)(*(long *)(param_1 + 2) + (long)(local_4 + 2));
        uVar9 = FUN_0044be20();
        FUN_004064e4(uVar9,CONCAT11(uVar4,uVar5));
        local_4 = local_4 + 3;
        break;
      case 0x2e:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Cannot compile op 0x%x\n",uVar2);
        }
        return 5;
      default:
        if (0 < DAT_004ce358) {
          FUN_004058cc("Agent expression op 0x%x not recognized\n",uVar2);
        }
        return 6;
      }
      iVar1 = DAT_004cb548;
      if (DAT_004cb548 != 0) {
        if (0 < DAT_004ce358) {
          uVar9 = FUN_004059c4(uVar2);
          FUN_004058cc("Error %d while emitting code for %s\n",iVar1,uVar9);
        }
        return 5;
      }
      if (0 < DAT_004ce358) {
        uVar9 = FUN_004059c4(uVar2);
        FUN_004058cc("Op %s compiled\n",uVar9);
      }
    }
    for (local_10 = DAT_004cb550; local_10 != (int *)0x0; local_10 = *(int **)(local_10 + 8)) {
      bVar6 = false;
      if (-1 < local_10[4]) {
        for (local_18 = DAT_004cb550; local_18 != (int *)0x0; local_18 = *(int **)(local_18 + 8)) {
          if (*local_18 == local_10[4]) {
            if (0 < DAT_004ce358) {
              uVar9 = FUN_0044d914(*(undefined8 *)(local_10 + 2));
              uVar12 = FUN_0044d914(*(undefined8 *)(local_18 + 2));
              FUN_004058cc("Want to jump from %s to %s\n",uVar9,uVar12);
            }
            FUN_004061cc(*(long *)(local_10 + 2) + (long)local_10[5],*(undefined8 *)(local_18 + 2),
                         local_10[6]);
            bVar6 = true;
            break;
          }
        }
        if (!bVar6) {
          if (0 < DAT_004ce358) {
            FUN_004058cc("Destination of goto %d not found\n",local_10[4]);
          }
          return 8;
        }
      }
    }
    uVar9 = 0;
  }
  return uVar9;
}

