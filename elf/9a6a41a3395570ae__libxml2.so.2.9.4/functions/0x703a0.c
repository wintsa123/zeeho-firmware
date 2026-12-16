// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathErr、valuePop、xmlXPathNsLookup、FUN_0006ab20、FUN_0006b178，使用字符串 "Internal error at %s:%d "，并访问全局量 UNK_00066d55，按多分支选择处理路径。
// 名称：FUN_000703a0
// 地址：0x703a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000703a0(int param_1,int param_2,int *param_3,int *param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  code *pcVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  code *pcVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint in_fpscr;
  float fVar31;
  uint local_b8;
  uint *local_a4;
  int local_98;
  uint local_90;
  uint local_88;
  int local_84;
  int local_7c;
  uint local_70;
  uint local_6c;
  code *local_68;
  uint local_64;
  uint local_58;

  if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 1)) {
    xmlXPathErr(param_1,0xb);
    return 0;
  }
  iVar11 = *(int *)(param_2 + 0xc);
  iVar23 = *(int *)(param_2 + 0x18);
  iVar30 = *(int *)(param_1 + 0xc);
  uVar29 = *(uint *)(param_2 + 0x10);
  iVar12 = *(int *)(param_2 + 0x14);
  iVar13 = *(int *)(param_2 + 0x1c);
  iVar1 = valuePop();
  if (iVar23 == 0) {
    local_7c = 0;
  }
  else {
    local_7c = xmlXPathNsLookup(iVar30,iVar23);
    if (local_7c == 0) {
      FUN_0006ab20(iVar30,iVar1);
      xmlXPathErr(param_1,0x13);
      return 0;
    }
  }
  switch(iVar11) {
  case 1:
    param_3 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextAncestor + 1;
    break;
  case 2:
    param_3 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextAncestorOrSelf + 1;
    break;
  case 3:
    param_4 = (int *)0x0;
    param_3 = (int *)0x0;
    local_68 = FUN_00069d68 + 1;
    pcVar26 = xmlXPathNextAttribute + 1;
    break;
  case 4:
    if ((uVar29 - 3 & 0xfffffffd) == 0 && iVar12 == 0) {
      local_68 = FUN_00069d68 + 1;
      pcVar26 = (code *)&UNK_00066d55;
      param_4 = (int *)0x0;
    }
    else {
      param_4 = (int *)0x0;
      local_68 = FUN_00069d68 + 1;
      pcVar26 = xmlXPathNextChild + 1;
    }
    break;
  case 5:
    param_4 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextDescendant + 1;
    break;
  case 6:
    param_4 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextDescendantOrSelf + 1;
    break;
  case 7:
    param_4 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextFollowing + 1;
    break;
  case 8:
    param_4 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextFollowingSibling + 1;
    break;
  case 9:
    param_4 = (int *)0x0;
    param_3 = (int *)0x0;
    local_68 = FUN_00069d68 + 1;
    pcVar26 = xmlXPathNextNamespace + 1;
    break;
  case 10:
    param_3 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextParent + 1;
    break;
  case 0xb:
    param_3 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = (code *)&UNK_000667fd;
    break;
  case 0xc:
    param_3 = (int *)0x0;
    local_68 = FUN_00069e7c + 1;
    pcVar26 = xmlXPathNextPrecedingSibling + 1;
    break;
  case 0xd:
    param_4 = (int *)0x0;
    param_3 = (int *)0x0;
    local_68 = FUN_00069d68 + 1;
    pcVar26 = xmlXPathNextSelf + 1;
    break;
  default:
    FUN_0006ab20(iVar30,iVar1);
    return 0;
  }
  piVar14 = *(int **)(iVar1 + 4);
  if ((piVar14 == (int *)0x0) || (*piVar14 < 1)) {
    FUN_0006ab20(iVar30,iVar1);
    uVar18 = FUN_0006b178(iVar30);
    valuePush(param_1,uVar18);
    return 0;
  }
  if (*(int *)(param_2 + 8) == -1) {
    uVar17 = 1;
    local_70 = 0;
    local_88 = 0;
    local_64 = 0;
    local_84 = 0;
  }
  else {
    iVar15 = *(int *)(param_2 + 8) * 0x28;
    iVar9 = *(int *)(*(int *)(param_1 + 0x20) + 8);
    local_84 = iVar9 + iVar15;
    if ((*(int *)(iVar9 + iVar15) - 0x10U < 2) && (*(int *)(local_84 + 8) != -1)) {
      iVar15 = *(int *)(local_84 + 8) * 0x28;
      iVar16 = iVar9 + iVar15;
      if ((iVar16 != 0) &&
         (((*(int *)(iVar9 + iVar15) == 0xc &&
           (piVar7 = *(int **)(iVar16 + 0x18), piVar7 != (int *)0x0)) && (*piVar7 == 3)))) {
        local_70 = (uint)(longlong)*(double *)(piVar7 + 4);
        fVar31 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
        if (*(double *)(piVar7 + 4) == (double)fVar31) {
          if (*(int *)(local_84 + 4) == -1) {
            uVar17 = 1;
            local_64 = 0;
            local_88 = 1;
            local_84 = 0;
          }
          else {
            local_84 = *(int *)(local_84 + 4) * 0x28 + iVar9;
            local_88 = 0;
            local_64 = 1;
            uVar17 = (uint)(local_84 == 0);
          }
        }
        else {
          uVar17 = 0;
          local_88 = 0;
          local_64 = 0;
        }
        goto LAB_00070498;
      }
    }
    uVar17 = 0;
    local_88 = uVar17;
    local_70 = uVar17;
    local_64 = uVar17;
  }
LAB_00070498:
  puVar21 = (uint *)0x0;
  uVar28 = 0;
  uVar17 = uVar17 & param_5;
  uVar18 = *(undefined4 *)(iVar30 + 4);
  local_a4 = (uint *)0x0;
  local_98 = 0;
LAB_000704c2:
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(iVar30 + 4) = *(undefined4 *)(piVar14[2] + local_98 * 4);
    if ((puVar21 == (uint *)0x0) &&
       (puVar21 = (uint *)xmlXPathNodeSetCreate(0), puVar21 == (uint *)0x0)) goto LAB_00070b8e;
    local_6c = 0;
    iVar9 = 0;
    local_90 = 0;
    while( true ) {
      iVar9 = (*pcVar26)(param_1,iVar9);
      puVar22 = puVar21;
      if (((iVar9 == 0) ||
          (((param_3 != (int *)0x0 && (iVar15 = *param_3, iVar15 != 0)) &&
           ((iVar15 == iVar9 ||
            (((uVar28 & 0xff) == 0 && (iVar15 = FUN_00065ed0(iVar15,iVar9), -1 < iVar15)))))))) ||
         ((param_4 != (int *)0x0 &&
          ((*param_4 != 0 &&
           ((*param_4 == iVar9 ||
            (((uVar28 & 0xff) == 0 && (iVar15 = FUN_00065ed0(iVar9), -1 < iVar15)))))))))) break;
      uVar28 = uVar28 + 1;
      switch(uVar29) {
      case 0:
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar26 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar26)(*puVar2,"Internal error at %s:%d\n","xpath.c",0x305b);
        uVar28 = uVar29;
        goto LAB_000705f6;
      case 1:
        if (iVar12 == 0) {
          switch(*(undefined4 *)(iVar9 + 4)) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 7:
          case 8:
          case 9:
          case 0xd:
          case 0x15:
            goto switchD_00070686_caseD_1;
          case 0x12:
            if (iVar11 == 9) goto LAB_00070c2a;
            if (local_88 == 0) {
              iVar15 = xmlXPathNodeSetAddUnique(puVar21,iVar9);
              if (-1 < iVar15) goto LAB_00070c3e;
              goto LAB_00070c78;
            }
            local_90 = local_90 + 1;
            if (local_90 != local_70) {
              local_6c = local_88;
              break;
            }
LAB_00070724:
            iVar9 = xmlXPathNodeSetAddUnique(puVar21,iVar9);
joined_r0x00070bc6:
            if (iVar9 < 0) {
              *(undefined4 *)(param_1 + 8) = 0xf;
            }
            if (local_a4 == (uint *)0x0) {
              puVar22 = (uint *)0x0;
              local_a4 = puVar21;
            }
            else {
              local_a4 = (uint *)(*local_68)(local_a4,puVar21,0);
            }
            goto joined_r0x0007074e;
          }
        }
        else if (*(int *)(iVar9 + 4) == iVar12) {
          if (iVar12 != 0x12) goto LAB_0007059c;
LAB_00070c2a:
          if (local_88 == 0) {
            iVar15 = xmlXPathNodeSetAddNs(puVar21,*(undefined4 *)(iVar30 + 4),iVar9);
            if (iVar15 < 0) goto LAB_00070c78;
LAB_00070c3e:
            if (uVar17 != 0) goto LAB_000705bc;
            local_6c = uVar29;
          }
          else {
LAB_00070ba4:
            local_90 = local_90 + 1;
            if (local_90 == local_70) {
              iVar9 = xmlXPathNodeSetAddNs(puVar21,*(undefined4 *)(iVar30 + 4),iVar9);
              goto joined_r0x00070bc6;
            }
          }
        }
        else if (*(int *)(iVar9 + 4) == 4 && iVar12 == 3) goto switchD_00070686_caseD_1;
        break;
      case 2:
        if (*(int *)(iVar9 + 4) == 7) {
          if (iVar13 != 0) {
            iVar15 = xmlStrEqual(iVar13,*(undefined4 *)(iVar9 + 8));
joined_r0x00070b6c:
            if (iVar15 == 0) break;
          }
switchD_00070686_caseD_1:
LAB_0007059c:
          if (local_88 == 0) {
            iVar15 = xmlXPathNodeSetAddUnique(puVar21,iVar9);
            if (iVar15 < 0) {
LAB_00070c78:
              *(undefined4 *)(param_1 + 8) = 0xf;
              if (uVar17 == 0) {
                goto LAB_000705f6;
              }
            }
            else {
LAB_000705b0:
              if (uVar17 == 0) break;
            }
LAB_000705bc:
            if (local_a4 != (uint *)0x0) {
              local_a4 = (uint *)(*local_68)(local_a4,puVar21,0);
              goto LAB_000705f6;
            }
            if (*(int *)(iVar1 + 8) != 0) {
              puVar22 = (uint *)0x0;
              local_a4 = puVar21;
              goto LAB_000705fc;
            }
            FUN_0006ab20(iVar30,iVar1);
            local_a4 = puVar21;
            goto LAB_00070632;
          }
LAB_00070716:
          local_90 = local_90 + 1;
          if (local_90 == local_70) goto LAB_00070724;
        }
        break;
      case 3:
        if (iVar11 == 3) {
          if (*(int *)(iVar9 + 4) == 2) {
            if (iVar23 == 0) goto switchD_00070686_caseD_1;
            if (*(int *)(iVar9 + 0x24) != 0) {
              iVar15 = xmlStrEqual(local_7c,*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8));
              goto joined_r0x00070b6c;
            }
          }
        }
        else if (iVar11 == 9) {
          if (*(int *)(iVar9 + 4) == 0x12) {
            if (local_88 != 0) goto LAB_00070ba4;
            iVar15 = xmlXPathNodeSetAddNs(puVar21,*(undefined4 *)(iVar30 + 4),iVar9);
            if (iVar15 < 0) goto LAB_00070c78;
LAB_00070c0a:
            if (uVar17 != 0) goto LAB_000705bc;
            local_6c = 1;
          }
        }
        else if (*(int *)(iVar9 + 4) == 1) {
          if (iVar23 != 0) goto LAB_000706f8;
LAB_0007070e:
          if (local_88 != 0) goto LAB_00070716;
          iVar15 = xmlXPathNodeSetAddUnique(puVar21,iVar9);
          if (-1 < iVar15) goto LAB_000705b0;
LAB_00070dfe:
          *(undefined4 *)(param_1 + 8) = 0xf;
          if (uVar17 != 0) goto LAB_000705bc;
          goto LAB_000705f6;
        }
        break;
      case 4:
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar19 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar19)(*puVar2,"Unimplemented block at %s:%d\n","xpath.c",0x30ac);
        break;
      case 5:
        if (iVar11 == 3) {
          if (*(int *)(iVar9 + 4) == 2) {
            iVar15 = xmlStrEqual(iVar13,*(undefined4 *)(iVar9 + 8));
            if (iVar15 != 0) {
              if (iVar23 != 0) goto LAB_000706f8;
              if (*(int *)(iVar9 + 0x24) == 0) goto LAB_0007070e;
              iVar15 = *(int *)(*(int *)(iVar9 + 0x24) + 0xc);
joined_r0x00070b44:
              if (iVar15 == 0) goto LAB_0007070e;
            }
          }
        }
        else if (iVar11 == 9) {
          if (*(int *)(iVar9 + 4) == 0x12) {
            if (iVar13 != 0 && *(int *)(iVar9 + 0xc) != 0) {
              iVar15 = xmlStrEqual(*(int *)(iVar9 + 0xc),iVar13);
              if (iVar15 != 0) {
                if (local_88 != 0) goto LAB_00070ba4;
                iVar15 = xmlXPathNodeSetAddNs(puVar21,*(undefined4 *)(iVar30 + 4),iVar9);
                if (-1 < iVar15) goto LAB_00070c0a;
                goto LAB_00070dfe;
              }
            }
          }
        }
        else if (*(int *)(iVar9 + 4) == 1) {
          iVar15 = xmlStrEqual(iVar13,*(undefined4 *)(iVar9 + 8));
          if (iVar15 != 0) {
            if (iVar23 == 0) {
              iVar15 = *(int *)(iVar9 + 0x24);
              goto joined_r0x00070b44;
            }
LAB_000706f8:
            if (*(int *)(iVar9 + 0x24) != 0) {
              iVar15 = xmlStrEqual(local_7c,*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8));
              if (iVar15 != 0) goto LAB_0007070e;
            }
          }
        }
      }
      if (*(int *)(param_1 + 8) != 0) {
        goto LAB_000705f6;
      }
    }
    if (*(int *)(param_1 + 8) == 0) {
      if (local_84 != 0) {
        uVar24 = *puVar21;
        if ((int)uVar24 < 1) goto LAB_00070990;
        if (local_64 == 0) {
          local_b8 = FUN_000701e8(param_1,*(undefined4 *)(local_84 + 4),local_84 + 8,puVar21,uVar24,
                                  local_6c);
          iVar9 = *(int *)(param_1 + 8);
          goto LAB_0007095a;
        }
        if (*(int *)(local_84 + 4) == -1) {
          if ((int)uVar24 < (int)local_70) {
LAB_00070d50:
            FUN_00069c7c(puVar21,local_6c);
            if (*(int *)(param_1 + 8) != 0) goto LAB_00070b8e;
            goto LAB_00070d62;
          }
          uVar10 = uVar24;
          local_b8 = uVar24;
LAB_000707da:
          iVar9 = 0;
          iVar15 = *(int *)(local_84 + 8);
          if (iVar15 != -1) {
            piVar7 = *(int **)(param_1 + 0xc);
            iVar16 = *(int *)(*(int *)(param_1 + 0x20) + 8);
            iVar8 = piVar7[1];
            iVar4 = *piVar7;
            if (0 < (int)uVar10) {
              iVar9 = 0;
              iVar27 = 0;
              local_58 = 0;
              local_90 = 0;
LAB_0007082c:
              iVar25 = *(int *)(puVar21[2] + iVar27 * 4);
              if (iVar25 == 0) goto LAB_00070d06;
              iVar20 = *(int *)(iVar25 + 4);
              local_90 = local_90 + 1;
              piVar7[0x12] = local_90;
              piVar7[1] = iVar25;
              piVar7[0x11] = local_b8;
              if ((iVar20 != 0x12) && (*(int *)(iVar25 + 0x20) != 0)) {
                *piVar7 = *(int *)(iVar25 + 0x20);
              }
              if (iVar9 == 0) {
                iVar9 = FUN_0006ada4(piVar7,iVar25);
              }
              else {
                iVar20 = xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar9 + 4));
                if (iVar20 < 0) {
                  *(undefined4 *)(param_1 + 8) = 0xf;
                  local_b8 = 0;
                  local_90 = iVar9;
                  goto LAB_00070930;
                }
              }
              uVar3 = *(undefined4 *)(param_1 + 0x2c);
              *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
              valuePush(param_1,iVar9);
              iVar20 = FUN_00070100(param_1,iVar15 * 0x28 + iVar16,1);
              iVar5 = valuePop(param_1);
              if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x2c)) {
                xmlXPathErr(param_1,0x17);
              }
              *(undefined4 *)(param_1 + 0x2c) = uVar3;
              if (*(int *)(param_1 + 8) == 0 && iVar20 != -1) {
                valuePush(param_1,iVar5);
                if ((iVar20 == 0) || (local_58 = local_58 + 1, local_58 != local_70)) {
                  iVar20 = *(int *)(iVar25 + 4);
                  *(undefined4 *)(puVar21[2] + iVar27 * 4) = 0;
                  if (iVar20 == 0x12) {
                    xmlXPathNodeSetFreeNs(iVar25);
                  }
                  if (iVar9 == *(int *)(param_1 + 0x10)) {
                    valuePop(param_1);
                    piVar6 = *(int **)(iVar9 + 4);
                    if ((piVar6 != (int *)0x0) && (0 < *piVar6)) {
                      FUN_00069c7c(piVar6,local_6c);
                    }
                    uVar10 = *puVar21;
                  }
                  else {
                    uVar10 = *puVar21;
                    iVar9 = 0;
                  }
                  goto LAB_00070d06;
                }
                if (*(int *)(iVar25 + 4) == 0x12) {
                  *(undefined4 *)(puVar21[2] + iVar27 * 4) = 0;
                }
                if (0 < (int)*puVar21) {
                  FUN_00069c7c(puVar21,local_6c);
                }
                *puVar21 = 1;
                *(int *)puVar21[2] = iVar25;
                local_b8 = local_64;
                local_90 = iVar9;
              }
              else {
                if (iVar9 != iVar5) {
                  do {
                    FUN_0006ab20(piVar7,iVar5);
                    iVar5 = valuePop(param_1);
                  } while (iVar9 != iVar5);
                }
                if ((int)*puVar21 < 1) {
                  local_b8 = 0;
                  local_90 = iVar9;
                }
                else {
                  FUN_00069c7c(puVar21,local_6c);
                  local_b8 = 0;
                  local_90 = iVar9;
                }
              }
              goto LAB_0007092c;
            }
            local_b8 = 0;
            goto LAB_00070948;
          }
          goto LAB_0007096a;
        }
        iVar9 = *(int *)(local_84 + 4) * 0x28 + *(int *)(*(int *)(param_1 + 0x20) + 8);
        local_b8 = FUN_000701e8(param_1,*(undefined4 *)(iVar9 + 4),iVar9 + 8,puVar21,uVar24,local_6c
                               );
        if (*(int *)(param_1 + 8) != 0) goto LAB_00070b8e;
        if (0 < (int)local_b8) {
          if ((int)local_70 <= (int)local_b8) {
            uVar10 = *puVar21;
            goto LAB_000707da;
          }
          if ((int)*puVar21 < 1) goto LAB_00070990;
          goto LAB_00070d50;
        }
        goto LAB_00070d62;
      }
      if (0 < (int)*puVar21) {
        if (local_a4 == (uint *)0x0) {
          puVar22 = (uint *)0x0;
          local_a4 = puVar21;
        }
        else {
          local_a4 = (uint *)(*local_68)(local_a4,puVar21,0);
        }
      }
      goto LAB_00070990;
    }
  }
  goto LAB_00070752;
LAB_00070d06:
  iVar27 = iVar27 + 1;
  if ((int)uVar10 <= iVar27) goto code_r0x00070d0e;
  goto LAB_0007082c;
code_r0x00070d0e:
  local_b8 = 0;
  local_90 = iVar9;
LAB_0007092c:
  if (local_90 != 0) {
LAB_00070930:
    if (*(int *)(param_1 + 0x10) == local_90) {
      valuePop(param_1);
    }
    FUN_0006ab20(piVar7,local_90);
  }
  iVar9 = *(int *)(param_1 + 8);
LAB_00070948:
  piVar7[0x11] = -1;
  piVar7[0x12] = -1;
  piVar7[1] = iVar8;
  *piVar7 = iVar4;
LAB_0007095a:
  if (iVar9 != 0) {
LAB_00070b8e:
    puVar22 = puVar21;
    uVar28 = 0;
    goto LAB_000705f6;
  }
  if (local_b8 == 0) {
LAB_00070d62:
    if (0 < (int)*puVar21) {
      FUN_00069c7c(puVar21,local_6c);
    }
  }
  else {
    uVar10 = *puVar21;
LAB_0007096a:
    if (0 < (int)uVar10) {
      if (local_a4 == (uint *)0x0) {
        if (uVar24 == local_b8) {
          puVar22 = (uint *)0x0;
          local_a4 = puVar21;
        }
        else {
          local_a4 = (uint *)(*local_68)(0,puVar21,1);
        }
      }
      else {
        local_a4 = (uint *)(*local_68)(local_a4,puVar21,uVar24 != local_b8);
      }
joined_r0x0007074e:
      puVar21 = puVar22;
      puVar22 = puVar21;
      if (param_5 != 0) goto LAB_00070752;
    }
  }
LAB_00070990:
  puVar21 = puVar22;
  local_98 = local_98 + 1;
  if (*piVar14 <= local_98) goto LAB_00070752;
  goto LAB_000704c2;
LAB_00070752:
  puVar22 = puVar21;
LAB_000705f6:
  if (*(int *)(iVar1 + 8) != 0) {
LAB_000705fc:
    if (*(int *)(iVar1 + 0x1c) != 0) {
      iVar11 = *(int *)(param_1 + 0x10);
      *(int *)(iVar11 + 0x1c) = *(int *)(iVar1 + 0x1c);
      *(undefined4 *)(iVar11 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
    }
  }
  FUN_0006ab20(iVar30,iVar1);
  if (local_a4 == (uint *)0x0) {
    if ((puVar22 != (uint *)0x0) && (*puVar22 == 0)) {
      local_a4 = puVar22;
      goto LAB_00070632;
    }
    local_a4 = (uint *)xmlXPathNodeSetCreate(0);
  }
  if (puVar22 != (uint *)0x0 && local_a4 != puVar22) {
    xmlXPathFreeNodeSet(puVar22);
  }
LAB_00070632:
  uVar3 = FUN_0006b178(iVar30,local_a4);
  valuePush(param_1,uVar3);
  *(undefined4 *)(iVar30 + 4) = uVar18;
  if (*(int *)(iVar30 + 0x78) == 0) {
    return uVar28;
  }
  (*xmlFree)();
  *(undefined4 *)(iVar30 + 0x78) = 0;
  return uVar28;
}
