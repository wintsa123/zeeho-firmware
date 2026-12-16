// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_4153f926、FUN_4154a2e4、FUN_4154a2e8、FUN_4154a2fc，操作全局量 LAB_4153fa8c、LAB_4153fa84，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4153f962
// 地址：0x4153f962
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4153f962(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 *local_74;
  uint local_70;
  int local_34;
  uint local_30;
  uint local_2c [2];

  if (param_2 == (int *)0x0) {
    uVar6 = FUN_41549306(0x1a66);
    return uVar6;
  }
  uVar6 = FUN_4153f926(&local_34);
  if (uVar6 != 0) {
    return uVar6;
  }
  iVar7 = FUN_4154a2e4(param_1);
  uVar6 = FUN_4154a2e8(param_1,iVar7 + 4);
  if ((uVar6 != 0) || (uVar6 = FUN_4154a2fc(param_1,2), uVar6 != 0)) goto LAB_4153fa8c;
  puVar18 = *(undefined1 **)(param_1 + 4);
  *(undefined1 **)(param_1 + 4) = puVar18 + 2;
  uVar1 = *puVar18;
  uVar2 = puVar18[1];
  FUN_4154a32c(param_1);
  if (CONCAT11(uVar1,uVar2) != 0) {
    uVar8 = FUN_4154a2e4(param_1);
    uVar6 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar7);
    if ((uVar6 != 0) || (uVar6 = FUN_41549e4a(local_34 + 0x10,5,param_1), uVar6 != 0))
    goto LAB_4153fa8c;
    FUN_4154a2e8(param_1,uVar8);
  }
  uVar6 = FUN_4154a2fc(param_1,2);
  if (uVar6 != 0) goto LAB_4153fa84;
  puVar18 = *(undefined1 **)(param_1 + 4);
  *(undefined1 **)(param_1 + 4) = puVar18 + 2;
  uVar1 = *puVar18;
  uVar2 = puVar18[1];
  FUN_4154a32c(param_1);
  if (CONCAT11(uVar1,uVar2) == 0) {
LAB_4153fb1c:
    uVar6 = FUN_4154a2fc(param_1,2);
    if (uVar6 != 0) goto LAB_4153fbae;
    puVar18 = *(undefined1 **)(param_1 + 4);
    *(undefined1 **)(param_1 + 4) = puVar18 + 2;
    uVar1 = *puVar18;
    uVar2 = puVar18[1];
    FUN_4154a32c(param_1);
    if (CONCAT11(uVar1,uVar2) == 0) {
LAB_4153fd4e:
      uVar6 = FUN_4154a2fc(param_1,2);
      if (uVar6 == 0) {
        puVar18 = *(undefined1 **)(param_1 + 4);
        *(undefined1 **)(param_1 + 4) = puVar18 + 2;
        uVar1 = *puVar18;
        uVar2 = puVar18[1];
        FUN_4154a32c(param_1);
        if (CONCAT11(uVar1,uVar2) == 0) {
          *(undefined4 *)(local_34 + 8) = 0;
        }
        else {
          *(uint *)(local_34 + 8) = (uint)CONCAT11(uVar1,uVar2) + iVar7;
        }
        *param_2 = local_34;
        return 0;
      }
      if (*(char *)(local_34 + 0x42) != '\0') {
        FUN_4153f8c0(local_34 + 0x30);
      }
    }
    else {
      uVar8 = FUN_4154a2e4(param_1);
      uVar6 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar7);
      iVar5 = local_34;
      if (uVar6 == 0) {
        iVar9 = FUN_4154a2e4(param_1);
        local_30 = FUN_4154a2fc(param_1,2);
        uVar6 = local_30;
        if (local_30 == 0) {
          puVar18 = *(undefined1 **)(param_1 + 4);
          *(undefined1 **)(param_1 + 4) = puVar18 + 2;
          uVar1 = *puVar18;
          uVar2 = puVar18[1];
          FUN_4154a32c(param_1);
          uVar10 = FUN_4154a2e4(param_1);
          local_30 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar9);
          if (local_30 == 0) {
            local_30 = FUN_41549be4(iVar5 + 0x34,param_1);
            if (local_30 != 0) goto LAB_4153fba6;
            local_30 = FUN_4154a2e8(param_1,uVar10);
            local_30 = FUN_4154a2fc(param_1,2);
            if (local_30 != 0) {
LAB_4153fd92:
              FUN_41549d64(iVar5 + 0x34);
              goto LAB_4153fba6;
            }
            puVar18 = *(undefined1 **)(param_1 + 4);
            *(undefined1 **)(param_1 + 4) = puVar18 + 2;
            uVar3 = CONCAT11(*puVar18,puVar18[1]);
            *(ushort *)(iVar5 + 0x40) = uVar3;
            FUN_4154a32c(param_1);
            *(undefined4 *)(iVar5 + 0x30) = 0;
            iVar11 = FUN_415492c2((uint)uVar3 << 3,&local_30);
            *(int *)(iVar5 + 0x30) = iVar11;
            if (local_30 != 0) goto LAB_4153fd92;
            uVar6 = 0;
LAB_4153fd38:
            if ((uVar6 & 0xffff) < (uint)uVar3) {
              local_30 = FUN_4154a2fc(param_1,2);
              if (local_30 == 0) {
                puVar18 = *(undefined1 **)(param_1 + 4);
                *(undefined1 **)(param_1 + 4) = puVar18 + 2;
                uVar1 = *puVar18;
                uVar2 = puVar18[1];
                FUN_4154a32c(param_1);
                uVar10 = FUN_4154a2e4(param_1);
                local_30 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar9);
                if (local_30 != 0) goto LAB_4153fd7e;
                iVar12 = FUN_4154a2e4(param_1);
                local_2c[0] = FUN_4154a2fc(param_1,2);
                uVar21 = local_2c[0];
                if (local_2c[0] == 0) {
                  puVar18 = *(undefined1 **)(param_1 + 4);
                  *(undefined1 **)(param_1 + 4) = puVar18 + 2;
                  uVar4 = CONCAT11(*puVar18,puVar18[1]);
                  *(ushort *)(iVar11 + 4 + uVar6 * 8) = uVar4;
                  FUN_4154a32c(param_1);
                  *(undefined4 *)(iVar11 + uVar6 * 8) = 0;
                  puVar13 = (undefined4 *)FUN_415492c2((uint)uVar4 * 0xc,local_2c);
                  uVar21 = local_2c[0];
                  *(undefined4 **)(iVar11 + uVar6 * 8) = puVar13;
                  if (local_2c[0] == 0) {
                    local_70 = local_2c[0];
                    puVar22 = puVar13;
                    while( true ) {
                      if ((uint)uVar4 <= (local_70 & 0xffff)) break;
                      local_2c[0] = FUN_4154a2fc(param_1,2);
                      uVar20 = 0;
                      local_74 = puVar13;
                      if (local_2c[0] != 0) goto LAB_4153ff8e;
                      puVar18 = *(undefined1 **)(param_1 + 4);
                      *(undefined1 **)(param_1 + 4) = puVar18 + 2;
                      uVar1 = *puVar18;
                      uVar2 = puVar18[1];
                      FUN_4154a32c(param_1);
                      uVar14 = FUN_4154a2e4(param_1);
                      local_2c[0] = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar12);
                      if (local_2c[0] != 0) goto LAB_4153ff8e;
                      iVar15 = FUN_4154a2e4(param_1);
                      uVar16 = FUN_4154a2fc(param_1,2);
                      if (uVar16 != 0) goto LAB_4153ff84;
                      iVar19 = *(int *)(param_1 + 4);
                      *(int *)(param_1 + 4) = iVar19 + 2;
                      *(undefined1 *)(puVar22 + 2) = *(undefined1 *)(iVar19 + 1);
                      FUN_4154a32c(param_1);
                      switch(*(undefined1 *)(puVar22 + 2)) {
                      case 1:
                      case 2:
                        uVar16 = FUN_4154a2fc(param_1,2);
                        if (uVar16 != 0) break;
                        puVar18 = *(undefined1 **)(param_1 + 4);
                        *(undefined1 **)(param_1 + 4) = puVar18 + 2;
                        *(ushort *)puVar22 = CONCAT11(*puVar18,puVar18[1]);
LAB_4153fede:
                        FUN_4154a32c(param_1);
LAB_4153ff4c:
                        local_2c[0] = uVar16;
                        goto LAB_4153ff50;
                      case 3:
                        uVar16 = FUN_4154a2fc(param_1,4);
                        if (uVar16 == 0) {
                          puVar18 = *(undefined1 **)(param_1 + 4);
                          *(undefined1 **)(param_1 + 4) = puVar18 + 2;
                          *(ushort *)(puVar22 + 1) = CONCAT11(*puVar18,puVar18[1]);
                          *(undefined1 **)(param_1 + 4) = puVar18 + 4;
                          uVar1 = puVar18[2];
                          uVar2 = puVar18[3];
                          FUN_4154a32c(param_1);
                          uVar17 = FUN_4154a2e4(param_1);
                          uVar16 = FUN_4154a2e8(param_1,iVar15 + (uint)CONCAT11(uVar1,uVar2));
                          if ((uVar16 == 0) &&
                             (uVar16 = FUN_4154a13e(puVar13 + local_70 * 3,param_1), uVar16 == 0)) {
                            FUN_4154a2e8(param_1,uVar17);
                            goto LAB_4153ff4c;
                          }
                        }
                        break;
                      case 4:
                        uVar16 = FUN_4154a2fc(param_1,2);
                        if (uVar16 == 0) {
                          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
                          goto LAB_4153fede;
                        }
                        break;
                      default:
                        uVar16 = FUN_41549306(0x157f);
                      }
LAB_4153ff84:
                      local_2c[0] = uVar16;
                      if (uVar16 != 0) goto LAB_4153ff8e;
LAB_4153ff50:
                      local_2c[0] = FUN_4154a2e8(param_1,uVar14);
                      puVar22 = puVar22 + 3;
                      local_70 = local_70 + 1;
                    }
                  }
                }
                goto LAB_4153fe2a;
              }
              goto LAB_4153fd7e;
            }
            *(undefined1 *)(iVar5 + 0x42) = 1;
          }
          else {
LAB_4153fba6:
            uVar6 = local_30;
            if (local_30 != 0) goto LAB_4153fbae;
          }
          FUN_4154a2e8(param_1,uVar8);
          goto LAB_4153fd4e;
        }
      }
    }
LAB_4153fbae:
    if (*(char *)(local_34 + 0x2e) != '\0') {
      FUN_4153f8ee(local_34 + 0x1c);
    }
  }
  else {
    uVar8 = FUN_4154a2e4(param_1);
    uVar6 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar7);
    iVar5 = local_34;
    if (uVar6 == 0) {
      iVar9 = FUN_4154a2e4(param_1);
      local_30 = FUN_4154a2fc(param_1,2);
      uVar6 = local_30;
      if (local_30 == 0) {
        puVar18 = *(undefined1 **)(param_1 + 4);
        *(undefined1 **)(param_1 + 4) = puVar18 + 2;
        uVar1 = *puVar18;
        uVar2 = puVar18[1];
        FUN_4154a32c(param_1);
        uVar10 = FUN_4154a2e4(param_1);
        local_30 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar9);
        if (local_30 == 0) {
          local_30 = FUN_41549be4(iVar5 + 0x20,param_1);
          if (local_30 != 0) goto LAB_4153fa7e;
          local_30 = FUN_4154a2e8(param_1,uVar10);
          local_30 = FUN_4154a2fc(param_1,2);
          if (local_30 != 0) {
LAB_4153fbe0:
            FUN_41549d64(iVar5 + 0x20);
            goto LAB_4153fa7e;
          }
          puVar18 = *(undefined1 **)(param_1 + 4);
          *(undefined1 **)(param_1 + 4) = puVar18 + 2;
          uVar3 = CONCAT11(*puVar18,puVar18[1]);
          *(ushort *)(iVar5 + 0x2c) = uVar3;
          FUN_4154a32c(param_1);
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          iVar11 = FUN_415492c2((uint)uVar3 << 3,&local_30);
          *(int *)(iVar5 + 0x1c) = iVar11;
          if (local_30 != 0) goto LAB_4153fbe0;
          for (uVar6 = 0; (uVar6 & 0xffff) < (uint)uVar3; uVar6 = uVar6 + 1) {
            local_30 = FUN_4154a2fc(param_1,2);
            if (local_30 != 0) {
LAB_4153fbce:
              for (uVar21 = 0; (uVar21 & 0xffff) < (uVar6 & 0xffff); uVar21 = uVar21 + 1) {
                if (*(int *)(iVar11 + uVar21 * 8) != 0) {
                  FUN_415492fe();
                  *(undefined4 *)(iVar11 + uVar21 * 8) = 0;
                }
              }
              if (iVar11 != 0) {
                FUN_415492fe(iVar11);
              }
              goto LAB_4153fbe0;
            }
            puVar18 = *(undefined1 **)(param_1 + 4);
            *(undefined1 **)(param_1 + 4) = puVar18 + 2;
            uVar1 = *puVar18;
            uVar2 = puVar18[1];
            FUN_4154a32c(param_1);
            uVar10 = FUN_4154a2e4(param_1);
            local_30 = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar9);
            if (local_30 != 0) goto LAB_4153fbce;
            local_2c[0] = FUN_4154a2fc(param_1,2);
            if (local_2c[0] == 0) {
              puVar18 = *(undefined1 **)(param_1 + 4);
              *(undefined1 **)(param_1 + 4) = puVar18 + 2;
              uVar21 = (uint)CONCAT11(*puVar18,puVar18[1]);
              *(ushort *)(iVar11 + 4 + uVar6 * 8) = CONCAT11(*puVar18,puVar18[1]);
              FUN_4154a32c(param_1);
              *(undefined4 *)(iVar11 + uVar6 * 8) = 0;
              if (uVar21 != 0) {
                iVar12 = FUN_415492c2(uVar21 << 1,local_2c);
                *(int *)(iVar11 + uVar6 * 8) = iVar12;
                if (local_2c[0] == 0) {
                  local_2c[0] = FUN_4154a2fc(param_1,uVar21 << 1);
                  uVar20 = 0;
                  if (local_2c[0] == 0) {
                    do {
                      puVar18 = *(undefined1 **)(param_1 + 4);
                      *(undefined1 **)(param_1 + 4) = puVar18 + 2;
                      *(ushort *)(iVar12 + uVar20 * 2) = CONCAT11(*puVar18,puVar18[1]);
                      uVar20 = uVar20 + 1;
                    } while ((uVar20 & 0xffff) < uVar21);
                    FUN_4154a32c(param_1);
                    local_30 = 0;
                    goto LAB_4153fc4c;
                  }
                  if (iVar12 != 0) {
                    FUN_415492fe(iVar12);
                  }
                }
                goto LAB_4153fc8c;
              }
              local_30 = 0;
            }
            else {
LAB_4153fc8c:
              local_30 = local_2c[0];
              if (local_2c[0] != 0) goto LAB_4153fbce;
            }
LAB_4153fc4c:
            local_30 = FUN_4154a2e8(param_1,uVar10);
          }
          *(undefined1 *)(iVar5 + 0x2e) = 1;
        }
        else {
LAB_4153fa7e:
          uVar6 = local_30;
          if (local_30 != 0) goto LAB_4153fa84;
        }
        FUN_4154a2e8(param_1,uVar8);
        goto LAB_4153fb1c;
      }
    }
  }
LAB_4153fa84:
  FUN_4154a05e(local_34 + 0x10);
LAB_4153fa8c:
  if (local_34 != 0) {
    FUN_415492fe();
  }
  return uVar6;
LAB_4153ff8e:
  for (; (uVar20 & 0xffff) < (local_70 & 0xffff); uVar20 = uVar20 + 1) {
    if (*(char *)(local_74 + 2) == '\x03') {
      FUN_4154a236(*local_74);
    }
    local_74 = local_74 + 3;
  }
  if (puVar13 != (undefined4 *)0x0) {
    FUN_415492fe(puVar13);
  }
  uVar21 = local_2c[0];
LAB_4153fe2a:
  local_30 = uVar21;
  if (uVar21 == 0) {
    local_30 = FUN_4154a2e8(param_1,uVar10);
    uVar6 = uVar6 + 1;
    goto LAB_4153fd38;
  }
LAB_4153fd7e:
  for (iVar9 = iVar11; iVar11 + uVar6 * 8 != iVar9; iVar9 = iVar9 + 8) {
    FUN_4153f890(iVar9);
  }
  if (iVar11 != 0) {
    FUN_415492fe(iVar11);
  }
  goto LAB_4153fd92;
}
