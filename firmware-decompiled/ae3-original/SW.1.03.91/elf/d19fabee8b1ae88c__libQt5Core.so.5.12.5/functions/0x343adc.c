// 功能：功能未能确认；根据 local_54 分派处理分支。
// rea decompile_all
// name: FUN_00343adc
// address: 0x343adc
// body: available
// range: 0x343adc-0x344aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00343adc(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  ushort local_54;
  short local_52;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ushort *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar15 = *param_1;
  uVar4 = param_1[7];
  do {
    if (param_2 == (long *)0x0) {
      param_1[7] = uVar4;
      return;
    }
    lVar12 = param_2[1];
    if (lVar12 != 0) {
      uVar5 = FUN_00335874(uVar15);
      FUN_00334364(lVar12,uVar5);
    }
    puVar8 = (ushort *)param_2[4];
    uVar2 = *puVar8;
    if (uVar2 == 0x87) {
LAB_00343bf8:
      uVar13 = *param_1;
      if (*(int *)((long)param_2 + 0x2c) < 0) {
        if (uVar2 == 0x87 || uVar2 == 0x8c) {
          uVar2 = puVar8[2];
          FUN_00336dec(uVar13,0x20,1,0,0x99,0);
          FUN_00336dec(uVar13,0x20,3,0,0x99,8);
          FUN_00336dec(uVar13,0x20,0x9b,(long)*(int *)((long)param_1 + 0x44) + (ulong)uVar2 * 0x10,1
                       ,0);
          if (*(int *)(param_1 + 0xd) != 0) {
            FUN_00336dec(uVar13,0x20,1,0,0x99,0x10);
          }
          FUN_00336dec(uVar13,0x20,0x9b,
                       (long)*(int *)((long)param_1 + 0x44) + (ulong)uVar2 * 0x10 + 8,3,0);
          if (*(int *)(param_1 + 0xd) != 0) {
            FUN_00336dec(uVar13,0x20,0x9b,(long)*(int *)(param_1 + 0xd),1,0);
          }
        }
        uVar6 = param_2[3];
        uVar5 = FUN_00335874(uVar13);
        FUN_00334364(uVar6,uVar5);
        iVar1 = *(int *)(param_2 + 6);
LAB_003445a8:
        FUN_00336dcc(*param_1,iVar1);
      }
      else {
        FUN_00336dec(uVar13,0x20,0x19,0,0x9b,(long)*(int *)(param_2 + 5));
        uVar5 = FUN_00338b04(uVar13,0x19);
        FUN_0033583c(uVar13,param_1 + 0x2f,uVar5);
        uVar3 = *(int *)((long)param_2 + 0x2c) - 1;
        FUN_00336c58(uVar13,0x60,0x19,0,0x19,0,0x40,
                     -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
        if (param_2[3] != 0) {
          uVar5 = FUN_00338b04(uVar13,0x18);
          uVar14 = param_2[3];
          uVar6 = FUN_00335874(uVar13);
          FUN_00334364(uVar14,uVar6);
          FUN_00336dcc(*param_1,*(undefined4 *)(param_2 + 6));
          uVar6 = FUN_00335874(uVar13);
          FUN_00334348(uVar5,uVar6);
        }
        uVar5 = 0x99;
        iVar1 = *(int *)(param_2 + 5);
        lVar12 = (long)(int)(~*(uint *)((long)param_2 + 0x2c) << 3);
LAB_00343e88:
        FUN_00336dec(uVar13,0x20,0x9b,(long)iVar1,uVar5,lVar12);
      }
      goto LAB_00343bb8;
    }
    plVar9 = param_2;
    if (0x87 < uVar2) {
      if (uVar2 == 0x96) goto LAB_00343bf8;
      if (uVar2 < 0x97) {
        if (uVar2 == 0x8b) {
LAB_00343d28:
        }
        else {
          if (uVar2 < 0x8c) {
            if (0x89 < uVar2) goto LAB_00343bf8;
            goto LAB_00343d28;
          }
          if (uVar2 == 0x8d) goto LAB_00343d28;
          if (uVar2 < 0x8d) goto LAB_00343bf8;
          if (uVar2 != 0x94) {
            if (uVar2 == 0x95) {
              uVar2 = puVar8[1];
              param_2[1] = 0;
              param_2[2] = 0;
              param_2[3] = 0;
              if (0x81 < uVar2) {
                FUN_003477d0(param_1,puVar8,param_2);
                plVar9 = (long *)param_2[2];
                goto LAB_00343d28;
              }
              local_40 = 0;
              uStack_38 = 0;
              local_30 = 0;
              uStack_28 = 0;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = param_2[5];
              local_20 = puVar8;
              FUN_00346854(param_1,puVar8,&local_40,0);
            }
            goto LAB_00343bb8;
          }
          if (puVar8[1] < 0x82) goto LAB_00344628;
        }
        FUN_003489f8(param_1,plVar9);
        goto LAB_00343bb8;
      }
      if (uVar2 < 0xa0) {
        if (uVar2 < 0x9e) {
          if (uVar2 == 0x97) {
            FUN_00336dec(uVar15,0x20,1,0,0x99,(ulong)(*(int *)((long)param_1 + 0x9c) != 0) << 5);
            if (*(int *)((long)param_1 + 0x9c) != 0) {
              FUN_00336dec(uVar15,0x20,3,0,0x99,0);
            }
            uVar7 = 1;
            if (*(int *)((long)param_1 + 0x9c) != 0) {
              uVar7 = 5;
            }
            FUN_00336dcc(*param_1,uVar7);
            FUN_00336dec(uVar15,0x20,0x9b,(long)*(int *)(param_1 + 0xc),1,0);
            if (*(int *)((long)param_1 + 0x9c) != 0) {
              uVar5 = 3;
              iVar1 = *(int *)((long)param_1 + 100);
              goto LAB_00343e7c;
            }
            goto LAB_00343bb8;
          }
          uVar5 = *param_1;
          if ((ushort)(uVar2 - 0x9c) < 2) {
            if (param_1[7] == 0) {
              if ((*(int *)(param_1 + 0x15) != 0) || (*(int *)((long)param_1 + 0xac) == 0))
              goto LAB_003448a8;
              uVar13 = FUN_00338b04(uVar5,0x18);
              puVar10 = param_1 + 0x29;
            }
            else {
              FUN_00336dec(uVar5,0x20,0x19,0,0x9b,(long)*(int *)((long)param_1 + 100));
              FUN_00336dec(uVar5,0x20,1,0,0x40);
              FUN_00336dec(uVar5,0x20,3,0,0x40,*(undefined8 *)(param_1[7] + 0x30));
              uVar13 = FUN_00338b04(uVar5,0x18);
              uVar6 = FUN_00335874(uVar5);
              FUN_00336dec(uVar5,0x20,0x19,0,0x99,0);
              uVar14 = FUN_00335874(uVar5);
              FUN_00334348(uVar13,uVar14);
              uVar13 = FUN_00338c68(uVar5,1,0x99,8,1,0);
              FUN_00334348(uVar13,uVar6);
              uVar13 = FUN_00338c68(uVar5,1,0x99,0x10,3,0);
              FUN_00334348(uVar13,uVar6);
              puVar10 = (undefined8 *)(param_1[7] + 0x38);
LAB_00344868:
              uVar13 = FUN_00338b04(uVar5,0x18);
            }
          }
          else {
LAB_003448a8:
            if (*(int *)(param_1 + 0x15) == 0) {
              puVar10 = param_1 + 0x36;
              if (uVar2 != 0x9b) {
                if (uVar2 == 0x9a) {
                  uVar13 = 0x99;
                }
                else {
                  uVar13 = 0x40;
                }
                FUN_00336dec(uVar5,0x20,2,0,uVar13,0);
                goto LAB_00344868;
              }
              FUN_00336dec(uVar5,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 100));
              FUN_00336dec(uVar5,0x20,2,0,0x40,param_2[4] + 4);
              FUN_00338ae4(uVar5,FUN_0033446c);
              FUN_00336dec(uVar5,0x20,2,0,1,0);
              uVar13 = FUN_00338c68(uVar5,1,1,0,0x40,0);
            }
            else {
              if (param_1[0x1f] != 0) {
                goto LAB_003448d4;
              }
              uVar13 = FUN_00338b04(uVar5,0x18);
              puVar10 = param_1 + 0x28;
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0x15) == 0) {
            FUN_00336dec(uVar15,0x20,1,0,0x40,0xffffffffffffffff);
          }
          uVar5 = uVar15;
          if (param_1[0x1f] != 0) {
LAB_003448d4:
            uVar5 = FUN_00338b04(uVar5,0x18);
            uVar13 = param_1[0x1f];
            goto LAB_0034453c;
          }
          uVar13 = FUN_00338b04(uVar15,0x18);
          puVar10 = param_1 + 0x28;
        }
        FUN_0033583c(uVar5,puVar10,uVar13);
        goto LAB_00343bb8;
      }
      if (0xa2 < uVar2) {
        if (uVar2 == 0xa6) {
          if (param_2[5] == 0) {
            iVar1 = *(int *)(param_2 + 8);
            uVar13 = *param_1;
            if (iVar1 < 0) {
              iVar1 = 0;
            }
            FUN_00336dec(uVar13,0x20,1,0,0x99,(long)(iVar1 << 3));
            FUN_00336dcc(*param_1,iVar1 + 3);
            uVar5 = FUN_00338b04(uVar13,0x18);
            uVar14 = param_2[7];
            uVar6 = FUN_00335874(uVar13);
            FUN_00334364(uVar14,uVar6);
            if (-1 < *(int *)(param_2 + 8)) {
              uVar6 = FUN_00338b04(uVar13,0x19);
              FUN_0033583c(uVar13,param_1 + 0x2f,uVar6);
              FUN_00336c58(uVar13,0x60,0x19,0,0x19,0,0x40,
                           -(ulong)(*(int *)(param_2 + 8) - 1U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(*(int *)(param_2 + 8) - 1U) << 3);
            }
            FUN_00336dec(uVar13,0x20,1,0,0x99,0);
            FUN_00336dcc(*param_1,3);
            uVar6 = FUN_00335874(uVar13);
            FUN_00334348(uVar5,uVar6);
            lVar12 = 0;
            uVar5 = 1;
            iVar1 = *(int *)((long)param_1 + 100);
            goto LAB_00343e88;
          }
          param_1[7] = param_2[5];
        }
        goto LAB_00343bb8;
      }
LAB_00343bd8:
      uVar13 = param_2[3];
      uVar5 = FUN_00335874(uVar15);
      goto LAB_00343f84;
    }
    if (uVar2 == 0x75) {
      uVar5 = *param_1;
      if (*(int *)(param_2 + 7) == 0) {
        lVar12 = param_2[6];
        if (*(long *)(lVar12 + 0x10) == 0) {
          uVar13 = FUN_00338b04(uVar5,0x19);
          FUN_0033583c(uVar5,lVar12 + 0x20,uVar13);
        }
        else {
          uVar13 = FUN_00338b04(uVar5,0x19);
          FUN_00334348(uVar13,*(undefined8 *)(lVar12 + 0x10));
        }
        uVar13 = 1;
LAB_00343f5c:
        uVar13 = FUN_00338c68(uVar5,1,uVar13,0,0x40,0);
        FUN_00334348(uVar13,param_2[5]);
      }
      else {
        FUN_00343adc(param_1,param_2[2]);
      }
      goto switchD_00343ef8_caseD_23;
    }
    if (0x75 < uVar2) {
      if (uVar2 < 0x82) {
        if (uVar2 < 0x7e) {
          if (uVar2 < 0x78) goto LAB_00343bd8;
        }
        else {
LAB_00344628:
          FUN_00340f18(param_1,param_2);
        }
        goto LAB_00343bb8;
      }
      if (uVar2 != 0x85) goto LAB_00343d28;
      goto LAB_00343bf8;
    }
    if (0x70 < uVar2) {
      uVar5 = *param_1;
      lVar12 = 6;
      if ((ushort)(uVar2 - 0x71) < 2) {
        lVar12 = 4;
      }
      if ((*(ushort *)((long)puVar8 + lVar12) & 1) == 0) {
        uVar6 = param_2[3];
        uVar13 = FUN_00335874(uVar5);
        FUN_00334364(uVar6,uVar13);
        FUN_00336dec(uVar5,0x20,2,0,0x99,0);
        FUN_00336dcc(*param_1,1);
        uVar5 = FUN_00338c68(uVar5,1,2,0,0x40,0);
        uVar13 = param_2[5];
LAB_0034453c:
        FUN_00334348(uVar5,uVar13);
        goto LAB_00343bb8;
      }
      FUN_00336dec(uVar5,0x20,2,0,0x99,0);
      uVar13 = FUN_00338c68(uVar5,1,2,0,0x40,0);
      FUN_00334348(uVar13,param_2[5]);
      uVar13 = param_2[3];
      uVar5 = FUN_00335874(uVar5);
      FUN_00334364(uVar13,uVar5);
      iVar1 = (1 < (ushort)(uVar2 - 0x71)) + 2;
      goto LAB_003445a8;
    }
    if (uVar2 < 0x6e) {
      if (uVar2 == 3) {
        FUN_00336dec(uVar15,0x20,1,0,0x99,0);
        FUN_00336dcc(*param_1,1);
        iVar1 = *(int *)((long)param_1 + 0x44);
        uVar5 = 1;
LAB_00343e7c:
        lVar12 = 0;
        uVar13 = uVar15;
        goto LAB_00343e88;
      }
      if ((uVar2 < 3) || (0x40 < uVar2 - 0x21)) goto LAB_00343bb8;
    }
    local_50 = 0;
    local_48 = 0;
    uVar5 = *param_1;
    iVar1 = *(int *)(param_1[3] + ((long)puVar8 - param_1[2] >> 1) * 4);
    if (iVar1 == 0) {
      uVar13 = 0x99;
      iVar16 = 8;
    }
    else {
      iVar16 = iVar1 + 8;
      uVar13 = 0x9b;
    }
    uVar6 = FUN_0033476c(param_1,puVar8,&local_54,&local_52,&local_50,auStack_4c,&local_40);
    switch(local_54) {
    case 0x21:
    case 0x27:
      if (local_52 == 0x11 || local_52 == 0x16) {
        uVar6 = param_2[6];
        uVar13 = FUN_00335874(uVar5);
        FUN_00334364(uVar6,uVar13);
        FUN_00336dec(uVar5,0x20,2,0,0x99,0);
        FUN_00336dcc(*param_1,1);
        uVar13 = 2;
        goto LAB_00343f5c;
      }
      lVar12 = (long)iVar1;
      if (*(int *)(param_2 + 7) == 0) {
        FUN_00336dec(uVar5,0x20,2,0,uVar13,lVar12);
        uVar6 = FUN_00338c68(uVar5,5,2,0,uVar13,(long)iVar16);
        FUN_0033bc88(param_1,0,1);
        FUN_00336dec(uVar5,0x20,uVar13,lVar12,2,0);
        uVar13 = FUN_00338b04(uVar5,0x18);
        uVar14 = param_2[5];
      }
      else {
        FUN_00336dec(uVar5,0x20,2,0,uVar13,lVar12);
        FUN_00336dec(uVar5,0x20,3,0,uVar13,(long)iVar16);
        FUN_00336c58(uVar5,0x62,2,0,2,0,0x40);
        uVar6 = FUN_00338c68(uVar5,5,2,0,3,0);
        uVar14 = FUN_00335874(uVar5);
        FUN_00336dec(uVar5,0x23,1,0,0x82,0xfffffffffffffffe);
        FUN_00336dec(uVar5,0x20,uVar13,lVar12,2,0);
        if (*(int *)(param_2 + 6) != 0) {
          FUN_00336c58(uVar5,0x66,1,0,1,0,0x40,*(int *)(param_2 + 6));
        }
        uVar13 = FUN_00338c68(uVar5,0,1,0,0x40,*(undefined2 *)((long)param_2 + 0x34));
        FUN_00334348(uVar13,param_2[5]);
        FUN_0033bc88(param_1,0,1);
        uVar13 = FUN_00338c68(uVar5,4,2,0,3,0);
      }
      FUN_00334348(uVar13,uVar14);
      uVar13 = FUN_00335874(uVar5);
      FUN_00334348(uVar6,uVar13);
      break;
    case 0x22:
      FUN_00336dec(uVar5,0x20,2,0,uVar13,(long)iVar1);
      FUN_0033f854(param_1,local_52,uVar6,&local_48,1);
      FUN_00336dec(uVar5,0x20,uVar13,(long)iVar1,2,0);
      uVar13 = FUN_00338b04(uVar5,0x18);
      FUN_00334348(uVar13,param_2[5]);
      uVar13 = local_48;
      uVar6 = FUN_00335874(uVar5);
      FUN_00334364(uVar13,uVar6);
      goto LAB_003441f0;
    default:
      goto switchD_00343ef8_caseD_23;
    case 0x25:
      lVar12 = (long)iVar1;
      FUN_00336dec(uVar5,0x20,2,0,uVar13,lVar12);
      FUN_00336dec(uVar5,0x20,uVar13,lVar12,0x40,0);
      uVar6 = FUN_00338c68(uVar5,1,2,0,0x40,0);
      FUN_00334348(uVar6,param_2[5]);
      uVar14 = FUN_00338b04(uVar5,0x18);
      uVar11 = param_2[6];
      uVar6 = FUN_00335874(uVar5);
      FUN_00334364(uVar11,uVar6);
      FUN_00336dec(uVar5,0x20,2,0,uVar13,lVar12);
      FUN_00336dec(uVar5,0x20,uVar13,lVar12,0x40,0);
      uVar13 = FUN_00338b04(uVar5,0x18);
      FUN_00334348(uVar13,param_2[5]);
      uVar13 = FUN_00335874(uVar5);
      goto LAB_003443fc;
    case 0x26:
      FUN_00336dec(uVar5,0x20,2,0,uVar13,(long)iVar1);
      FUN_00336dec(uVar5,0x20,uVar13,(long)iVar1,0x40,0);
      uVar14 = FUN_00338c68(uVar5,0,2,0,0x40,0);
      FUN_0033f854(param_1,local_52,uVar6,&local_48,1);
      uVar13 = FUN_00338b04(uVar5,0x18);
      FUN_00334348(uVar13,param_2[5]);
      uVar13 = local_48;
      uVar6 = FUN_00335874(uVar5);
      FUN_00334364(uVar13,uVar6);
      uVar13 = FUN_00335874(uVar5);
LAB_003443fc:
      FUN_00334348(uVar14,uVar13);
LAB_003441f0:
      if (iVar1 == 0) {
        uVar13 = 1;
        goto LAB_003440fc;
      }
      goto switchD_00343ef8_caseD_23;
    case 0x28:
      FUN_00336dec(uVar5,0x20,1,0,uVar13,(long)iVar16);
      FUN_00336dec(uVar5,0x20,2,0,uVar13,(long)iVar1);
      FUN_00336c58(uVar5,0x262,1,0,1,0,0x40);
      uVar14 = FUN_00338b04(uVar5,0);
      FUN_0033583c(uVar5,&local_48,uVar14);
      FUN_00336dec(uVar5,0x20,uVar13,(long)iVar16,1,0);
      FUN_0033f854(param_1,local_52,uVar6,&local_48,1);
      FUN_00336dec(uVar5,0x20,uVar13,(long)iVar1,2,0);
      uVar13 = FUN_00338b04(uVar5,0x18);
      FUN_00334348(uVar13,param_2[5]);
      uVar13 = local_48;
      uVar6 = FUN_00335874(uVar5);
      FUN_00334364(uVar13,uVar6);
    }
    if (iVar1 == 0) {
      uVar13 = 2;
LAB_003440fc:
      FUN_00336dcc(*param_1,uVar13);
    }
switchD_00343ef8_caseD_23:
    uVar13 = param_2[3];
    uVar5 = FUN_00335874(uVar5);
LAB_00343f84:
    FUN_00334364(uVar13,uVar5);
LAB_00343bb8:
    param_2 = (long *)*param_2;
  } while( true );
}

