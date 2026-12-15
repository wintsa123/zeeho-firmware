// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061070、FUN_0009eeac、FUN_00099f5c、FUN_0009a184、FUN_0009a1c8，操作全局量 LAB_00039352、LAB_0003961e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000392bc
// 地址：0x392bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000392bc(int param_1,uint *param_2,int param_3,int param_4,int param_5,uint param_6,
            undefined4 param_7,char param_8,int *param_9,char param_10)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  uint *puVar31;
  int local_a8;
  uint *local_a4;
  int local_9c;
  uint *local_98;
  int local_94;
  int *local_90;
  int local_88;
  uint local_6c;
  int local_68;
  int local_64;
  undefined4 local_58;
  undefined4 local_40;

  if (param_1 == 0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)FUN_00061070();
  }
  if (*param_2 == 0 || *param_2 == 3) {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
  }
  local_90 = (int *)FUN_0009eeac(param_7,(int)param_8,uVar5,0,0);
  if (local_90 != (int *)0x0) {
    if ((param_6 & 0x48) == 0) {
      if (puVar1 == (uint *)0x0) {
        local_94 = 3;
      }
      else {
        uVar27 = puVar1[1];
        uVar22 = *param_2;
        if (uVar27 + 3 < 0x20) {
          puVar1[1] = uVar27 + 3;
          local_94 = 3;
          *puVar1 = uVar22 & 7 | *puVar1 << 3;
        }
        else {
          uVar22 = uVar22 & 7;
          FUN_00099f5c(puVar1 + 2,
                       uVar22 >> (uVar27 - 0x1d & 0xff) | *puVar1 << (0x20 - uVar27 & 0xff),0x20);
          *puVar1 = uVar22;
          puVar1[1] = uVar27 - 0x1d;
          local_94 = 3;
        }
      }
    }
    else {
      local_94 = 0;
    }
    local_40 = 0xffffffff;
    local_58 = 0xffffffff;
    piVar29 = (int *)*local_90;
    iVar2 = *piVar29;
    if ((param_6 & 8) == 0) {
      iVar10 = 0xb;
    }
    else {
      iVar10 = 10;
    }
    local_6c = 0;
    local_9c = 0;
    local_a8 = 0;
LAB_00039352:
    if (param_10 != '\0') goto LAB_0003961e;
LAB_0003935a:
    if (param_3 == 0) {
      piVar3 = *(int **)(param_5 + local_9c * 4);
      iVar16 = *piVar3;
      local_98 = (uint *)piVar3[1];
      uVar22 = piVar3[2];
      iVar7 = 0;
      iVar6 = 0;
      iVar13 = 0;
      puVar19 = (uint *)0x0;
      uVar27 = 0;
      iVar30 = 0;
    }
    else {
      iVar6 = *(int *)(param_3 + local_9c * 4);
      puVar19 = (uint *)(iVar6 + 0x19e4);
      iVar13 = iVar6 + 0x18f0;
      uVar27 = *(uint *)(iVar6 + 0x19e4);
      piVar3 = *(int **)(param_5 + local_9c * 4);
      iVar30 = iVar6 + 0x1800;
      uVar22 = *(uint *)(iVar6 + 0x19f0);
      iVar16 = *(int *)(iVar6 + 0x19ec);
      iVar7 = *(int *)(iVar13 + *(int *)(iVar6 + 0x1dcc) * 4);
      local_98 = *(uint **)(iVar6 + 0x19f4);
      iVar6 = *(int *)(iVar6 + 0x19e0);
    }
    local_a4 = (uint *)(piVar3 + 0x48);
joined_r0x000393a4:
    if (param_3 == 0) {
      uVar27 = *(uint *)(*(int *)(param_5 + local_9c * 4) + 0xc);
    }
    switch(iVar2) {
    case 0:
      if (puVar1 != (uint *)0x0) {
        uVar27 = puVar1[1];
        uVar22 = param_2[1];
        if (uVar27 + 4 < 0x20) {
          puVar1[1] = uVar27 + 4;
          *puVar1 = uVar22 & 0xf | *puVar1 << 4;
        }
        else {
          uVar22 = uVar22 & 0xf;
          FUN_00099f5c(puVar1 + 2,
                       uVar22 >> (uVar27 - 0x1c & 0xff) | *puVar1 << (0x20 - uVar27 & 0xff),0x20);
          piVar29 = (int *)*local_90;
          *puVar1 = uVar22;
          puVar1[1] = uVar27 - 0x1c;
        }
      }
      local_a8 = local_a8 + 1;
      local_94 = local_94 + 4;
      piVar3 = piVar29 + local_a8;
      break;
    case 1:
      local_6c = *(uint *)(param_4 + 8);
      if (puVar1 == (uint *)0x0) goto LAB_00039430;
      uVar27 = puVar1[1];
      uVar22 = local_6c;
      if (0x1f < uVar27 + 1) goto LAB_00039c20;
      puVar1[1] = uVar27 + 1;
      *puVar1 = local_6c & 1 | *puVar1 << 1;
      goto LAB_00039430;
    case 2:
      if (puVar1 != (uint *)0x0) {
        uVar27 = puVar1[1];
        uVar22 = (iVar6 - iVar7) + 100 +
                 (-0xf - *(int *)(*(int *)(param_5 + local_9c * 4) + 0x10c)) * -4;
        if (uVar27 + 8 < 0x20) {
          puVar1[1] = uVar27 + 8;
          *puVar1 = uVar22 & 0xff | *puVar1 << 8;
        }
        else {
          uVar22 = uVar22 & 0xff;
          FUN_00099f5c(puVar1 + 2,
                       uVar22 >> (uVar27 - 0x18 & 0xff) | *puVar1 << (0x20 - uVar27 & 0xff),0x20);
          piVar29 = (int *)*local_90;
          *puVar1 = uVar22;
          puVar1[1] = uVar27 - 0x18;
        }
      }
      local_a8 = local_a8 + 1;
      local_94 = local_94 + 8;
      piVar3 = piVar29 + local_a8;
      break;
    case 3:
      iVar2 = *(int *)(param_5 + local_9c * 4);
      uVar15 = *(uint *)(iVar2 + 0x14);
      if (uVar27 == 2) {
        if (puVar1 == (uint *)0x0) {
          local_a4 = (uint *)0xf;
        }
        else {
          if (-1 < (int)(param_6 << 0x1b)) {
            local_a4 = (uint *)0xf;
            goto LAB_00039d1c;
          }
          local_a4 = (uint *)0xf;
LAB_0003a13e:
          uVar27 = puVar1[1];
          uVar23 = uVar27 + 4;
          if (uVar23 < 0x20) {
            puVar1[1] = uVar23;
            uVar22 = uVar22 & 0xf | *puVar1 << 4;
            *puVar1 = uVar22;
          }
          else {
            uVar23 = uVar27 - 0x1c;
            uVar22 = uVar22 & 0xf;
            FUN_00099f5c(puVar1 + 2,uVar22 >> (uVar23 & 0xff) | *puVar1 << (0x20 - uVar27 & 0xff),
                         0x20);
            *puVar1 = uVar22;
            puVar1[1] = uVar23;
          }
          if (uVar23 + 7 < 0x20) {
            puVar1[1] = uVar23 + 7;
            piVar29 = (int *)*local_90;
            *puVar1 = uVar15 & 0x7f | uVar22 << 7;
          }
          else {
            uVar15 = uVar15 & 0x7f;
            FUN_00099f5c(puVar1 + 2,
                         uVar15 >> (uVar23 - 0x19 & 0xff) | uVar22 << (0x20 - uVar23 & 0xff),0x20);
            *puVar1 = uVar15;
            puVar1[1] = uVar23 - 0x19;
LAB_00039bd8:
            piVar29 = (int *)*local_90;
          }
        }
      }
      else if ((int)(param_6 << 0x1b) < 0) {
        local_a4 = (uint *)0x6;
        if (puVar1 != (uint *)0x0) {
          if ((int)uVar27 < 3) goto LAB_00039b9e;
LAB_00039d96:
          if (uVar27 != 3) goto LAB_00039bd8;
          goto LAB_00039ba4;
        }
      }
      else {
        local_a4 = (uint *)iVar10;
        if (puVar1 != (uint *)0x0) {
LAB_00039d1c:
          uVar20 = *(uint *)(iVar2 + 0x10);
          uVar23 = puVar1[1];
          uVar12 = uVar23 + 1;
          if (uVar12 < 0x20) {
            puVar1[1] = uVar12;
            uVar23 = *puVar1 << 1;
            *puVar1 = uVar23;
          }
          else {
            uVar12 = uVar23 - 0x1f;
            FUN_00099f5c(puVar1 + 2,*puVar1 << (0x20 - uVar23 & 0xff),0x20);
            uVar23 = 0;
            *puVar1 = 0;
            puVar1[1] = uVar12;
          }
          uVar24 = uVar12 + 2;
          if (uVar24 < 0x20) {
            puVar1[1] = uVar24;
            uVar25 = uVar27 & 3 | uVar23 << 2;
            *puVar1 = uVar25;
          }
          else {
            uVar24 = uVar12 - 0x1e;
            uVar25 = uVar27 & 3;
            FUN_00099f5c(puVar1 + 2,uVar25 >> (uVar24 & 0xff) | uVar23 << (0x20 - uVar12 & 0xff),
                         0x20);
            *puVar1 = uVar25;
            puVar1[1] = uVar24;
          }
          if (uVar20 == 2) {
            uVar20 = 1;
          }
          uVar20 = uVar20 & 1;
          if (uVar24 + 1 < 0x20) {
            puVar1[1] = uVar24 + 1;
            *puVar1 = uVar20 | uVar25 << 1;
          }
          else {
            FUN_00099f5c(puVar1 + 2,
                         uVar20 >> (uVar24 - 0x1f & 0xff) | uVar25 << (0x20 - uVar24 & 0xff),0x20);
            *puVar1 = uVar20;
            puVar1[1] = uVar24 - 0x1f;
          }
          if (uVar27 == 2) goto LAB_0003a13e;
          if (2 < (int)uVar27) goto LAB_00039d96;
LAB_00039b9e:
          if (1 < uVar27) goto LAB_00039bd8;
LAB_00039ba4:
          uVar27 = puVar1[1];
          if (uVar27 + 6 < 0x20) {
            puVar1[1] = uVar27 + 6;
            *puVar1 = uVar22 & 0x3f | *puVar1 << 6;
          }
          else {
            FUN_00099f5c(puVar1 + 2,
                         (uVar22 & 0x3f) >> (uVar27 - 0x1a & 0xff) |
                         *puVar1 << (0x20 - uVar27 & 0xff),0x20);
            *puVar1 = uVar22 & 0x3f;
            puVar1[1] = uVar27 - 0x1a;
          }
          if ((param_6 & 0x18) != 0) goto LAB_00039bd8;
          uVar22 = puVar1[1];
          if (uVar22 + 1 < 0x20) {
            puVar1[1] = uVar22 + 1;
            piVar29 = (int *)*local_90;
            *puVar1 = *puVar1 << 1;
          }
          else {
            FUN_00099f5c(puVar1 + 2,*puVar1 << (0x20 - uVar22 & 0xff),0x20);
            *puVar1 = 0;
            puVar1[1] = uVar22 - 0x1f;
            piVar29 = (int *)*local_90;
          }
        }
      }
      local_a8 = local_a8 + 1;
      local_94 = local_94 + (int)local_a4;
      piVar3 = piVar29 + local_a8;
      break;
    default:
      return 2;
    case 5:
      if (param_10 == '\0') {
        iVar2 = *(int *)(param_4 + 0xc);
        if (puVar1 == (uint *)0x0) {
          if ((iVar2 != 1) || (iVar16 < 1)) goto LAB_00039e6c;
          iVar7 = 2;
          iVar2 = 0;
          do {
            iVar2 = iVar2 + (int)local_98;
            if (0 < (int)uVar22) {
              iVar7 = iVar7 + uVar22;
            }
          } while (iVar2 < iVar16);
          local_94 = local_94 + iVar7;
        }
        else if (iVar2 == 1) {
          uVar27 = puVar1[1];
          if (uVar27 + 2 < 0x20) {
            puVar1[1] = uVar27 + 2;
            *puVar1 = *puVar1 << 2 | 1;
          }
          else {
            FUN_00099f5c(puVar1 + 2,1U >> (uVar27 - 0x1e & 0xff) | *puVar1 << (0x20 - uVar27 & 0xff)
                         ,0x20);
            *puVar1 = 1;
            puVar1[1] = uVar27 - 0x1e;
          }
          if (iVar16 < 1) {
            local_94 = local_94 + 2;
            piVar29 = (int *)*local_90;
          }
          else {
            puVar19 = (uint *)(param_4 + 0xc + uVar22 * 4);
            local_88 = 2;
            iVar2 = 0;
            do {
              if (0 < (int)uVar22) {
                puVar11 = puVar19 + -uVar22;
                do {
                  while (puVar11 = puVar11 + 1, (*puVar11 & 1) != 0) {
                    uVar27 = puVar1[1];
                    if (uVar27 + 1 < 0x20) {
                      puVar1[1] = uVar27 + 1;
                      *puVar1 = *puVar1 << 1 | 1;
                    }
                    else {
                      FUN_00099f5c(puVar1 + 2,
                                   *puVar1 << (0x20 - uVar27 & 0xff) | 1U >> (uVar27 - 0x1f & 0xff))
                      ;
                      *puVar1 = 1;
                      puVar1[1] = uVar27 - 0x1f;
                    }
LAB_0003a4b2:
                    if (puVar11 == puVar19) goto LAB_0003a4ea;
                  }
                  uVar27 = puVar1[1];
                  if (0x1f < uVar27 + 1) {
                    FUN_00099f5c(puVar1 + 2,*puVar1 << (0x20 - uVar27 & 0xff));
                    *puVar1 = 0;
                    puVar1[1] = uVar27 - 0x1f;
                    goto LAB_0003a4b2;
                  }
                  puVar1[1] = uVar27 + 1;
                  *puVar1 = *puVar1 << 1;
                } while (puVar11 != puVar19);
LAB_0003a4ea:
                local_88 = local_88 + uVar22;
              }
              iVar2 = iVar2 + (int)local_98;
              puVar19 = puVar19 + (int)local_98;
            } while (iVar2 < iVar16);
            local_94 = local_94 + local_88;
            piVar29 = (int *)*local_90;
          }
        }
        else if (iVar2 == 2) {
          uVar22 = puVar1[1];
          if (uVar22 + 2 < 0x20) {
            puVar1[1] = uVar22 + 2;
            *puVar1 = *puVar1 << 2 | 2;
            local_94 = local_94 + 2;
          }
          else {
            local_94 = local_94 + 2;
            FUN_00099f5c(puVar1 + 2,2U >> (uVar22 - 0x1e & 0xff) | *puVar1 << (0x20 - uVar22 & 0xff)
                         ,0x20);
            *puVar1 = 2;
            puVar1[1] = uVar22 - 0x1e;
            piVar29 = (int *)*local_90;
          }
        }
        else if (iVar2 == 0) goto LAB_00039b4e;
      }
      else if (puVar1 == (uint *)0x0) {
LAB_00039e6c:
        local_94 = local_94 + 2;
      }
      else {
LAB_00039b4e:
        uVar22 = puVar1[1];
        if (uVar22 + 2 < 0x20) {
          puVar1[1] = uVar22 + 2;
          local_94 = local_94 + 2;
          *puVar1 = *puVar1 << 2;
        }
        else {
          local_94 = local_94 + 2;
          FUN_00099f5c(puVar1 + 2,*puVar1 << (0x20 - uVar22 & 0xff),0x20);
          *puVar1 = 0;
          puVar1[1] = uVar22 - 0x1e;
          piVar29 = (int *)*local_90;
        }
      }
      goto switchD_000393ac_caseD_7;
    case 6:
    case 10:
    case 0xd:
      if (puVar1 == (uint *)0x0) goto LAB_00039430;
      uVar27 = puVar1[1];
      uVar22 = uVar27 + 1;
      if (uVar22 < 0x20) goto LAB_00039422;
      FUN_00099f5c(puVar1 + 2,*puVar1 << (0x20 - uVar27 & 0xff),0x20);
      piVar29 = (int *)*local_90;
      *puVar1 = 0;
      puVar1[1] = uVar27 - 0x1f;
      goto LAB_00039430;
    case 7:
    case 0xe:
      goto switchD_000393ac_caseD_7;
    case 8:
      if (puVar1 == (uint *)0x0) goto switchD_000393ac_caseD_7;
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar1 + 2,puVar1[1]);
      }
      else if (puVar1[1] != 0) {
        FUN_00099f5c(puVar1 + 2,*puVar1);
      }
      puVar11 = puVar1 + 2;
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = FUN_0009a1c8(puVar11);
      uVar22 = *puVar19;
      if (uVar22 == 2) {
        iVar7 = 3;
        uVar22 = 7;
      }
      else {
        if ((int)uVar22 < 3) {
          if (1 < uVar22) goto LAB_0003a0fc;
        }
        else if (uVar22 != 3) {
LAB_0003a0fc:
          iVar7 = 0;
          uVar22 = 0;
          goto LAB_000399f4;
        }
        iVar7 = 5;
        uVar22 = 0x1f;
      }
LAB_000399f4:
      if ((int)puVar19[5] < 1) {
        uVar27 = puVar1[1];
      }
      else {
        local_98 = (uint *)0x0;
        uVar27 = puVar1[1];
        uVar15 = (&DAT_000c5e24)[iVar7];
        local_a4 = puVar19;
        do {
          uVar23 = uVar27 + 4;
          uVar12 = local_a4[6];
          if (uVar23 < 0x20) {
            puVar1[1] = uVar23;
            *puVar1 = uVar12 & 0xf | *puVar1 << 4;
          }
          else {
            uVar23 = uVar27 - 0x1c;
            uVar12 = uVar12 & 0xf;
            FUN_00099f5c(puVar11,*puVar1 << (0x20 - uVar27 & 0xff) | uVar12 >> (uVar23 & 0xff),0x20)
            ;
            *puVar1 = uVar12;
            puVar1[1] = uVar23;
          }
          uVar12 = local_a4[8];
          if ((int)uVar22 <= (int)uVar12) {
            uVar20 = uVar15 & uVar22;
            uVar27 = uVar23;
            do {
              while( true ) {
                uVar23 = uVar27 + iVar7;
                uVar24 = uVar27 + iVar7 + -0x20;
                if (uVar23 < 0x20) break;
                uVar12 = uVar12 - uVar22;
                if (0x20 - uVar27 == 0x20) {
                  uVar27 = 0;
                }
                else {
                  uVar27 = *puVar1 << (0x20 - uVar27 & 0xff);
                }
                FUN_00099f5c(puVar11,uVar20 >> (uVar24 & 0xff) | uVar27,0x20);
                *puVar1 = uVar20;
                puVar1[1] = uVar24;
                uVar27 = uVar24;
                uVar23 = uVar24;
                if ((int)uVar12 < (int)uVar22) goto LAB_00039aae;
              }
              uVar12 = uVar12 - uVar22;
              puVar1[1] = uVar23;
              *puVar1 = *puVar1 << iVar7 | uVar20;
              uVar27 = uVar23;
            } while ((int)uVar22 <= (int)uVar12);
          }
LAB_00039aae:
          uVar27 = uVar23 + iVar7;
          if (uVar27 < 0x20) {
            puVar1[1] = uVar27;
            *puVar1 = *puVar1 << iVar7 | uVar12 & uVar15;
          }
          else {
            uVar20 = 0;
            uVar27 = iVar7 + -0x20 + uVar23;
            if (uVar23 != 0) {
              uVar20 = *puVar1 << (0x20 - uVar23 & 0xff);
            }
            FUN_00099f5c(puVar11,uVar20 | (uVar12 & uVar15) >> (uVar27 & 0xff),0x20);
            *puVar1 = uVar12 & uVar15;
            puVar1[1] = uVar27;
          }
          local_98 = (uint *)((int)local_98 + 1);
          local_a4 = local_a4 + 4;
        } while ((int)local_98 < (int)puVar19[5]);
      }
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar11,uVar27);
      }
      else if (uVar27 != 0) {
        FUN_00099f5c(puVar11,*puVar1,uVar27);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar6 = FUN_0009a1c8(puVar11);
      iVar7 = *(int *)(*(int *)(param_3 + local_9c * 4) + 0x1dbc);
      if (iVar7 != iVar6 - iVar2) {
        return 0x4200;
      }
LAB_00039826:
      piVar29 = (int *)*local_90;
      local_a8 = local_a8 + 1;
      local_94 = local_94 + iVar7;
      piVar3 = piVar29 + local_a8;
      break;
    case 9:
      if (puVar1 == (uint *)0x0) goto switchD_000393ac_caseD_7;
      iVar2 = *(int *)(param_5 + local_9c * 4);
      if (puVar1[9] == 0) {
        FUN_0009a184(puVar1 + 2,puVar1[1]);
      }
      else if (puVar1[1] != 0) {
        FUN_00099f5c(puVar1 + 2,*puVar1);
      }
      local_98 = puVar1 + 2;
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar7 = FUN_0009a1c8(local_98);
      uVar22 = puVar19[5];
      local_88 = *(int *)(iVar13 + puVar19[0xfa] * 4);
      local_68 = (iVar6 - local_88) + 0x46;
      if (0 < (int)uVar22) {
        bVar9 = true;
        local_64 = 0;
        local_a4 = (uint *)0x0;
        puVar11 = puVar19;
        do {
          uVar27 = puVar11[6];
          if (uVar27 != 0) {
            if (uVar27 - 0xe < 2) {
              uVar15 = puVar11[7];
              uVar27 = puVar11[8] + uVar15;
              if ((int)uVar15 < (int)uVar27) {
                piVar29 = (int *)(iVar2 + (uVar15 + 0x3fffffff) * 4 + 0x740);
                iVar6 = local_64;
                do {
                  piVar29 = piVar29 + 1;
                  local_64 = *piVar29;
                  uVar15 = uVar15 + 1;
                  iVar6 = FUN_000387f0(local_64 - iVar6,puVar1);
                  if (iVar6 != 0) goto LAB_00039988;
                  iVar6 = local_64;
                } while (uVar27 != uVar15);
                uVar22 = puVar19[5];
              }
            }
            else if (uVar27 == 0xd) {
              uVar27 = puVar11[7];
              uVar15 = uVar27 + puVar11[8];
              if ((int)uVar27 < (int)uVar15) {
                piVar29 = (int *)(iVar2 + (uVar27 + 0x3fffffff) * 4 + 0x560);
                iVar6 = local_68;
                do {
                  piVar29 = piVar29 + 1;
                  local_68 = *piVar29;
                  if (bVar9) {
                    uVar23 = puVar1[1];
                    uVar22 = (local_68 - iVar6) + 0x100U & 0x1ff;
                    if (uVar23 + 9 < 0x20) {
                      puVar1[1] = uVar23 + 9;
                      *puVar1 = uVar22 | *puVar1 << 9;
                    }
                    else {
                      FUN_00099f5c(local_98,*puVar1 << (0x20 - uVar23 & 0xff) |
                                            uVar22 >> (uVar23 - 0x17 & 0xff));
                      *puVar1 = uVar22;
                      puVar1[1] = uVar23 - 0x17;
                    }
                  }
                  else {
                    iVar6 = FUN_000387f0(local_68 - iVar6,puVar1);
                    if (iVar6 != 0) goto LAB_00039988;
                  }
                  uVar27 = uVar27 + 1;
                  bVar9 = false;
                  iVar6 = local_68;
                } while (uVar15 != uVar27);
                bVar9 = false;
                uVar22 = puVar19[5];
              }
            }
            else {
              uVar15 = puVar11[7];
              uVar27 = puVar11[8] + uVar15;
              if ((int)uVar15 < (int)uVar27) {
                iVar6 = local_88;
                piVar29 = (int *)(iVar30 + uVar15 * 4);
                do {
                  iVar16 = 0;
                  local_88 = iVar6;
                  if (*piVar29 != 0) {
                    local_88 = *(int *)(iVar13 + uVar15 * 4);
                    iVar16 = iVar6 - local_88;
                  }
                  uVar15 = uVar15 + 1;
                  iVar6 = FUN_000387f0(iVar16,puVar1);
                  if (iVar6 != 0) goto LAB_00039988;
                  iVar6 = local_88;
                  piVar29 = piVar29 + 1;
                } while (uVar27 != uVar15);
                uVar22 = puVar19[5];
              }
            }
          }
          puVar11 = puVar11 + 4;
          local_a4 = (uint *)((int)local_a4 + 1);
        } while ((int)local_a4 < (int)uVar22);
      }
      if (puVar1[9] == 0) {
        FUN_0009a184(local_98,puVar1[1]);
      }
      else if (puVar1[1] != 0) {
        FUN_00099f5c(local_98,*puVar1);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = FUN_0009a1c8(local_98);
      iVar2 = iVar2 - iVar7;
      goto LAB_0003998a;
    case 0xb:
      if (puVar1 == (uint *)0x0 || local_a4 == (uint *)0x0) goto LAB_00039430;
      piVar3 = (int *)(local_a4 + -1);
      if (uVar27 == 2) {
        iVar2 = 0x20;
      }
      else {
        iVar2 = 4;
      }
      piVar8 = (int *)(iVar2 + (int)piVar3);
      goto LAB_0003986e;
    case 0xc:
      if (local_a4 != (uint *)0x0) {
        puVar19 = local_a4 + -1;
        bVar9 = false;
        if (uVar27 == 2) {
          iVar2 = 8;
        }
        else {
          iVar2 = 1;
        }
        puVar11 = puVar19;
        do {
          puVar11 = puVar11 + 1;
          if (*puVar11 != 0) {
            bVar9 = true;
          }
        } while (puVar19 + iVar2 != puVar11);
        if (puVar1 == (uint *)0x0) {
          if (bVar9) {
            if (uVar27 == 2) {
              iVar7 = 1;
              iVar6 = 3;
            }
            else {
              iVar7 = 2;
              iVar6 = 5;
            }
            iVar13 = 0;
            iVar16 = 0;
            do {
              uVar22 = puVar19[1];
              iVar13 = iVar13 + iVar7;
              if ((uVar22 != 0) && (iVar13 = iVar13 + 1, 0 < (int)uVar22)) {
                piVar8 = (int *)(local_a4 + iVar16 * 0x18);
                uVar15 = 0;
                piVar3 = (int *)(local_a4 + iVar16 * 2 + 0x20);
                do {
                  if (uVar27 == 2) {
                    iVar13 = iVar13 + 4;
                  }
                  else {
                    iVar13 = iVar13 + 6;
                  }
                  iVar30 = *piVar3;
                  iVar13 = iVar13 + iVar6;
                  if (iVar30 != 0) {
                    iVar13 = iVar13 + 2;
                    if (puVar19[9] == 4) {
                      if (0 < iVar30) {
                        iVar21 = 0;
                        piVar26 = piVar8 + 0x50;
                        do {
                          iVar21 = iVar21 + 1;
                          iVar28 = 4;
                          if (7 < *piVar26 + 4U) goto LAB_0003a6be;
                          piVar26 = piVar26 + 1;
                        } while (iVar30 != iVar21);
LAB_0003a6ba:
                        iVar28 = 3;
                        goto LAB_0003a6be;
                      }
                    }
                    else if (0 < iVar30) {
                      iVar21 = 0;
                      piVar26 = piVar8 + 0x50;
                      do {
                        iVar21 = iVar21 + 1;
                        if (3 < *piVar26 + 2U) goto LAB_0003a6ba;
                        piVar26 = piVar26 + 1;
                      } while (iVar30 != iVar21);
                      iVar28 = 2;
LAB_0003a6be:
                      iVar21 = iVar30 + -1;
                      if (iVar30 < 1) {
                        iVar21 = 0;
                      }
                      iVar13 = iVar28 * iVar21 + iVar13 + iVar28;
                    }
                  }
                  uVar15 = uVar15 + 1;
                  piVar8 = piVar8 + 0xc;
                  piVar3 = piVar3 + 1;
                } while (uVar22 != uVar15);
              }
              iVar16 = iVar16 + 1;
              puVar19 = puVar19 + 1;
            } while (iVar2 != iVar16);
            local_94 = local_94 + iVar13;
          }
        }
        else if (bVar9) {
          puVar11 = puVar1 + 2;
          if (uVar27 == 2) {
            iVar6 = 4;
            iVar7 = 3;
            iVar13 = 1;
          }
          else {
            iVar6 = 6;
            iVar7 = 5;
            iVar13 = 2;
          }
          iVar16 = 0;
          local_64 = 0;
          uVar22 = (&DAT_000c5e24)[iVar13];
          do {
            uVar15 = puVar1[1];
            puVar17 = puVar19 + 1;
            uVar23 = *puVar17;
            if (iVar13 + uVar15 < 0x20) {
              puVar1[1] = iVar13 + uVar15;
              *puVar1 = uVar22 & uVar23 | *puVar1 << iVar13;
            }
            else {
              uVar23 = uVar23 & uVar22;
              uVar12 = (uVar15 - 0x20) + iVar13;
              if (uVar15 == 0) {
                uVar15 = 0;
              }
              else {
                uVar15 = *puVar1 << (0x20 - uVar15 & 0xff);
              }
              FUN_00099f5c(puVar11,uVar23 >> (uVar12 & 0xff) | uVar15,0x20);
              *puVar1 = uVar23;
              puVar1[1] = uVar12;
              uVar23 = *puVar17;
            }
            iVar16 = iVar16 + iVar13;
            if (uVar23 != 0) {
              uVar15 = puVar1[1];
              uVar12 = (uint)(puVar19[9] == 4);
              if (uVar15 + 1 < 0x20) {
                puVar1[1] = uVar15 + 1;
                *puVar1 = uVar12 | *puVar1 << 1;
              }
              else {
                FUN_00099f5c(puVar11,(uint)(byte)((puVar19[9] == 4) >> (uVar15 - 0x1f & 0xff)) |
                                     *puVar1 << (0x20 - uVar15 & 0xff),0x20);
                *puVar1 = uVar12;
                puVar1[1] = uVar15 - 0x1f;
                uVar23 = *puVar17;
              }
              iVar16 = iVar16 + 1;
              if (0 < (int)uVar23) {
                local_98 = local_a4 + local_64 * 3;
                uVar15 = (&DAT_000c5e24)[iVar6];
                local_88 = 0;
                puVar14 = (uint *)((int)local_a4 + local_64 + 0x40);
                do {
                  uVar23 = puVar1[1];
                  uVar20 = *puVar14;
                  uVar12 = iVar6 + uVar23;
                  if (uVar12 < 0x20) {
                    puVar1[1] = uVar12;
                    *puVar1 = uVar20 & uVar15 | *puVar1 << iVar6;
                    if (uVar27 == 2) goto LAB_0003a0b4;
LAB_0003959e:
                    uVar23 = puVar14[0x10];
                    iVar30 = iVar16 + 6;
                    iVar16 = 5;
                  }
                  else {
                    uVar20 = uVar20 & uVar15;
                    uVar12 = (uVar23 - 0x20) + iVar6;
                    if (uVar23 == 0) {
                      uVar23 = 0;
                    }
                    else {
                      uVar23 = *puVar1 << (0x20 - uVar23 & 0xff);
                    }
                    FUN_00099f5c(puVar11,uVar20 >> (uVar12 & 0xff) | uVar23,0x20);
                    *puVar1 = uVar20;
                    puVar1[1] = uVar12;
                    if (uVar27 != 2) goto LAB_0003959e;
LAB_0003a0b4:
                    uVar23 = puVar14[0x10];
                    iVar30 = iVar16 + 4;
                    iVar16 = 3;
                  }
                  uVar20 = (&DAT_000c5e24)[iVar16];
                  if (iVar16 + uVar12 < 0x20) {
                    puVar1[1] = iVar16 + uVar12;
                    *puVar1 = uVar20 & uVar23 | *puVar1 << iVar16;
                    uVar23 = puVar14[0x10];
                  }
                  else {
                    uVar20 = uVar20 & uVar23;
                    uVar24 = (uVar12 - 0x20) + iVar16;
                    uVar23 = 0;
                    if (uVar12 != 0) {
                      uVar23 = *puVar1 << (0x20 - uVar12 & 0xff);
                    }
                    FUN_00099f5c(puVar11,uVar20 >> (uVar24 & 0xff) | uVar23,0x20);
                    *puVar1 = uVar20;
                    puVar1[1] = uVar24;
                    uVar23 = puVar14[0x10];
                  }
                  iVar16 = iVar30 + iVar7;
                  if (uVar23 != 0) {
                    uVar12 = puVar1[1];
                    uVar20 = puVar14[0x20];
                    uVar24 = uVar12 + 1;
                    if (uVar24 < 0x20) {
                      puVar1[1] = uVar24;
                      uVar20 = uVar20 & 1 | *puVar1 << 1;
                      *puVar1 = uVar20;
                    }
                    else {
                      uVar24 = uVar12 - 0x1f;
                      uVar20 = uVar20 & 1;
                      FUN_00099f5c(puVar11,uVar20 >> (uVar24 & 0xff) |
                                           *puVar1 << (0x20 - uVar12 & 0xff),0x20);
                      *puVar1 = uVar20;
                      puVar1[1] = uVar24;
                      uVar23 = puVar14[0x10];
                    }
                    if (puVar19[9] == 4) {
                      if (0 < (int)uVar23) {
                        uVar12 = 0;
                        piVar29 = (int *)(local_98 + 0x50);
                        do {
                          uVar12 = uVar12 + 1;
                          if (7 < *piVar29 + 4U) {
                            iVar21 = 4;
                            goto LAB_00039fca;
                          }
                          piVar29 = piVar29 + 1;
                        } while (uVar12 != uVar23);
                      }
LAB_00039fc8:
                      iVar21 = 3;
                    }
                    else {
                      if (0 < (int)uVar23) {
                        uVar12 = 0;
                        piVar29 = (int *)(local_98 + 0x50);
                        do {
                          uVar12 = uVar12 + 1;
                          if (3 < *piVar29 + 2U) goto LAB_00039fc8;
                          piVar29 = piVar29 + 1;
                        } while (uVar12 != uVar23);
                      }
                      iVar21 = 2;
                    }
LAB_00039fca:
                    uVar12 = puVar19[9] - iVar21;
                    if (uVar24 + 1 < 0x20) {
                      puVar1[1] = uVar24 + 1;
                      *puVar1 = uVar12 & 1 | uVar20 << 1;
                    }
                    else {
                      uVar12 = uVar12 & 1;
                      FUN_00099f5c(puVar11,uVar12 >> (uVar24 - 0x1f & 0xff) |
                                           uVar20 << (0x20 - uVar24 & 0xff),0x20);
                      *puVar1 = uVar12;
                      puVar1[1] = uVar24 - 0x1f;
                      uVar23 = puVar14[0x10];
                    }
                    iVar16 = iVar30 + iVar7 + 2;
                    if (0 < (int)uVar23) {
                      iVar30 = 0;
                      uVar23 = *(uint *)(&DAT_000b92f4 + iVar21 * 4);
                      uVar12 = (&DAT_000c5e24)[iVar21];
                      puVar31 = local_98 + 0x50;
                      do {
                        while( true ) {
                          iVar28 = iVar16;
                          uVar20 = puVar1[1];
                          uVar24 = *puVar31;
                          uVar25 = (uVar20 - 0x20) + iVar21;
                          if (iVar21 + uVar20 < 0x20) break;
                          uVar18 = uVar24 & uVar23 & uVar12;
                          uVar24 = 0;
                          if (uVar20 != 0) {
                            uVar24 = *puVar1 << (0x20 - uVar20 & 0xff);
                          }
                          FUN_00099f5c(puVar11,uVar24 | uVar18 >> (uVar25 & 0xff),0x20);
                          iVar30 = iVar30 + 1;
                          *puVar1 = uVar18;
                          puVar1[1] = uVar25;
                          iVar16 = iVar28 + iVar21;
                          puVar31 = puVar31 + 1;
                          if ((int)puVar14[0x10] <= iVar30) goto LAB_0003a07a;
                        }
                        iVar30 = iVar30 + 1;
                        puVar1[1] = iVar21 + uVar20;
                        *puVar1 = uVar24 & uVar23 & uVar12 | *puVar1 << iVar21;
                        iVar16 = iVar28 + iVar21;
                        puVar31 = puVar31 + 1;
                      } while (iVar30 < (int)puVar14[0x10]);
LAB_0003a07a:
                      iVar16 = iVar28 + iVar21;
                    }
                  }
                  local_88 = local_88 + 1;
                  local_98 = local_98 + 0xc;
                  puVar14 = puVar14 + 1;
                } while (local_88 < (int)*puVar17);
              }
            }
            local_64 = local_64 + 8;
            puVar19 = puVar17;
          } while (iVar2 << 3 != local_64);
          local_94 = local_94 + iVar16;
          piVar29 = (int *)*local_90;
        }
      }
      goto switchD_000393ac_caseD_7;
    case 0xf:
      if ((int)(param_6 << 0x1d) < 0) {
        return 2;
      }
      goto switchD_000393ac_caseD_7;
    case 0x10:
      if ((int)(param_6 << 0x1e) < 0) {
        return 0x3000;
      }
      goto switchD_000393ac_caseD_7;
    case 0x11:
      if (puVar1 != (uint *)0x0) {
        iVar7 = *(int *)(param_3 + local_9c * 4);
        iVar2 = *(int *)(param_5 + local_9c * 4);
        if (puVar1[9] == 0) {
          FUN_0009a184(puVar1 + 2,puVar1[1]);
        }
        else if (puVar1[1] != 0) {
          FUN_00099f5c(puVar1 + 2,*puVar1);
        }
        puVar11 = puVar1 + 2;
        *puVar1 = 0;
        puVar1[1] = 0;
        iVar6 = FUN_0009a1c8(puVar11);
        uVar22 = puVar19[5];
        if (0 < (int)uVar22) {
          iVar13 = 0;
          puVar17 = puVar19;
          do {
            while (uVar27 = puVar17[6], uVar27 == 0xd) {
LAB_000397a0:
              iVar13 = iVar13 + 1;
              puVar17 = puVar17 + 4;
              if ((int)uVar22 <= iVar13) goto LAB_000397f0;
            }
            uVar15 = puVar17[7];
            uVar23 = puVar17[8];
            if ((int)(uVar23 + uVar15) <= (int)uVar15) goto LAB_000397a0;
            piVar29 = (int *)(iVar2 + uVar15 * 4 + 0x18);
            while( true ) {
              iVar16 = *piVar29;
              piVar29 = piVar29 + 1;
              FUN_00037d70(iVar7 + 0x1000 + iVar16 * 2,*piVar29 - iVar16,uVar27,puVar1);
              if ((int *)(iVar2 + 0x18 + (uVar23 + uVar15) * 4) == piVar29) break;
              uVar27 = puVar17[6];
            }
            uVar22 = puVar19[5];
            iVar13 = iVar13 + 1;
            puVar17 = puVar17 + 4;
          } while (iVar13 < (int)uVar22);
        }
LAB_000397f0:
        if (puVar1[9] == 0) {
          FUN_0009a184(puVar11,puVar1[1]);
        }
        else if (puVar1[1] != 0) {
          FUN_00099f5c(puVar11,*puVar1);
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        iVar2 = FUN_0009a1c8(puVar11);
        iVar7 = *(int *)(*(int *)(param_3 + local_9c * 4) + 0x1dc0);
        if (iVar7 != iVar2 - iVar6) {
          return 0x4220;
        }
        goto LAB_00039826;
      }
      goto switchD_000393ac_caseD_7;
    case 0x1f:
      uVar4 = 0xc0;
      if (param_1 == 0) goto switchD_000393ac_caseD_7;
LAB_000396ee:
      local_a8 = local_a8 + 1;
      local_58 = FUN_00061580(param_1,uVar4);
      piVar29 = (int *)*local_90;
      piVar3 = piVar29 + local_a8;
      break;
    case 0x20:
      if (param_1 == 0) goto switchD_000393ac_caseD_7;
      local_a8 = local_a8 + 1;
      local_40 = FUN_00061580(param_1,0x80);
      piVar29 = (int *)*local_90;
      piVar3 = piVar29 + local_a8;
      break;
    case 0x21:
    case 0x24:
      uVar4 = local_58;
      if (param_1 == 0) goto switchD_000393ac_caseD_7;
LAB_00039670:
      local_a8 = local_a8 + 1;
      FUN_00061598(param_1,uVar4);
      piVar29 = (int *)*local_90;
      piVar3 = piVar29 + local_a8;
      break;
    case 0x22:
      uVar4 = local_40;
      if (param_1 != 0) goto LAB_00039670;
      goto switchD_000393ac_caseD_7;
    case 0x23:
      uVar4 = 0;
      if (param_1 != 0) goto LAB_000396ee;
switchD_000393ac_caseD_7:
      local_a8 = local_a8 + 1;
      piVar3 = piVar29 + local_a8;
      break;
    case 0x25:
      local_a8 = local_a8 + 1;
      FUN_000a9344(local_9c + 1,uVar5);
      piVar3 = piVar29 + local_a8;
      local_9c = extraout_r1;
      break;
    case 0x27:
      local_a8 = 0;
      local_90 = (int *)local_90[local_6c + 1];
      piVar3 = (int *)*local_90;
      piVar29 = piVar3;
    }
    goto LAB_0003960e;
  }
  uVar5 = 0x3000;
  local_94 = 0;
LAB_00039448:
  if (param_9 == (int *)0x0) {
    return uVar5;
  }
  *param_9 = local_94;
  return uVar5;
  while (piVar8 != piVar3) {
LAB_0003986e:
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      uVar27 = puVar1[1];
      uVar22 = 1;
      if (uVar27 + 1 < 0x20) {
        puVar1[1] = uVar27 + 1;
        *puVar1 = *puVar1 << 1 | 1;
      }
      else {
LAB_00039c20:
        FUN_00099f5c(puVar1 + 2,
                     (uVar22 & 1) >> (uVar27 - 0x1f & 0xff) | *puVar1 << (0x20 - uVar27 & 0xff),0x20
                    );
        piVar29 = (int *)*local_90;
        *puVar1 = uVar22 & 1;
        puVar1[1] = uVar27 - 0x1f;
      }
      goto LAB_00039430;
    }
  }
  uVar27 = puVar1[1];
  uVar22 = uVar27 + 1;
  if (uVar22 < 0x20) {
LAB_00039422:
    puVar1[1] = uVar22;
    *puVar1 = *puVar1 << 1;
  }
  else {
    FUN_00099f5c(puVar1 + 2,*puVar1 << (0x20 - uVar27 & 0xff),0x20);
    *puVar1 = 0;
    puVar1[1] = uVar27 - 0x1f;
    piVar29 = (int *)*local_90;
  }
LAB_00039430:
  local_a8 = local_a8 + 1;
  local_94 = local_94 + 1;
  iVar2 = piVar29[local_a8];
  if (iVar2 == 0x28) goto LAB_00039446;
  goto LAB_00039352;
LAB_00039988:
  iVar2 = 1;
LAB_0003998a:
  iVar7 = *(int *)(param_3 + local_9c * 4);
  if (*(int *)(iVar7 + 0x1dc4) + *(int *)(iVar7 + 0x1dc8) != iVar2) {
    return 0x41e0;
  }
  piVar29 = (int *)*local_90;
  local_a8 = local_a8 + 1;
  piVar3 = piVar29 + local_a8;
  local_94 = local_94 + iVar2;
LAB_0003960e:
  iVar2 = *piVar3;
  if (iVar2 == 0x28) goto LAB_00039446;
  if (param_10 == '\0') goto LAB_0003935a;
LAB_0003961e:
  iVar7 = 0;
  iVar16 = 0;
  uVar22 = 0;
  uVar27 = 0;
  iVar6 = 0;
  iVar30 = 0;
  iVar13 = 0;
  puVar19 = (uint *)0x0;
  local_98 = (uint *)0x0;
  local_a4 = (uint *)0x0;
  goto joined_r0x000393a4;
LAB_00039446:
  uVar5 = 0;
  goto LAB_00039448;
}
