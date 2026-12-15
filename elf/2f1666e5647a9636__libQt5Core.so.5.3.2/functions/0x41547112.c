// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549be4，操作全局量 LAB_41547186、LAB_415471f2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41547112
// 地址：0x41547112
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41547112(short *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  char cVar7;
  undefined1 uVar8;
  ushort uVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  undefined2 *puVar22;
  undefined2 *puVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  undefined1 *puVar27;
  int *piVar28;
  uint uVar29;
  ushort *puVar30;
  undefined1 *puVar31;
  uint uVar32;
  undefined1 *puVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  undefined4 *local_8c;
  uint local_88;
  ushort *local_84;
  undefined2 *local_80;
  ushort *local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_68;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  switch(param_3) {
  case 1:
    iVar26 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2fc(param_2,6);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    iVar17 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar17 + 2;
    *(char *)param_1 = *(char *)(iVar17 + 1);
    *(int *)(param_2 + 4) = iVar17 + 4;
    uVar1 = *(undefined1 *)(iVar17 + 2);
    uVar2 = *(undefined1 *)(iVar17 + 3);
    *(int *)(param_2 + 4) = iVar17 + 6;
    sVar11 = CONCAT11(*(undefined1 *)(iVar17 + 4),*(undefined1 *)(iVar17 + 5));
    param_1[8] = sVar11;
    FUN_4154a32c(param_2);
    if (sVar11 == 0) {
      uVar14 = 0x1570;
      goto LAB_41547186;
    }
    uVar14 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    local_2c[0] = FUN_41549be4(param_1 + 2,param_2);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    local_2c[0] = FUN_4154a2e8(param_2,uVar14);
    if ((char)*param_1 == '\x01') {
      local_2c[0] = FUN_4154466a(param_1 + 10,sVar11,iVar26,param_2);
      if (local_2c[0] == 0) {
        return 0;
      }
LAB_415471f2:
      FUN_41549d64(param_1 + 2);
      return local_2c[0];
    }
    if ((char)*param_1 == '\x02') {
      local_2c[0] = FUN_4154a2fc(param_2);
      if (local_2c[0] == 0) {
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        uVar10 = CONCAT11(*puVar27,puVar27[1]);
        param_1[10] = uVar10;
        FUN_4154a32c(param_2);
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        iVar17 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
        *(int *)(param_1 + 0xc) = iVar17;
        if (local_2c[0] == 0) {
          uVar13 = 0;
          do {
            uVar36 = uVar13 & 0xffff;
            if (uVar10 <= uVar36) {
              return 0;
            }
            local_2c[0] = FUN_4154466a(uVar13 * 0xc + iVar17,sVar11,iVar26,param_2);
            uVar13 = uVar13 + 1;
          } while (local_2c[0] == 0);
          iVar26 = iVar17 + 8;
          for (uVar13 = 0; (uVar13 & 0xffff) < uVar36; uVar13 = uVar13 + 1) {
            FUN_415450e8(iVar26,sVar11);
            iVar26 = iVar26 + 0xc;
          }
          if (iVar17 != 0) {
            FUN_415492fe(iVar17);
          }
        }
      }
      goto LAB_415471f2;
    }
    break;
  case 2:
    iVar26 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2fc(param_2,8);
    if (uVar13 != 0) {
      return uVar13;
    }
    iVar17 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar17 + 2;
    *(char *)param_1 = *(char *)(iVar17 + 1);
    *(int *)(param_2 + 4) = iVar17 + 4;
    uVar1 = *(undefined1 *)(iVar17 + 2);
    uVar2 = *(undefined1 *)(iVar17 + 3);
    *(int *)(param_2 + 4) = iVar17 + 6;
    sVar11 = CONCAT11(*(undefined1 *)(iVar17 + 4),*(undefined1 *)(iVar17 + 5));
    param_1[8] = sVar11;
    *(int *)(param_2 + 4) = iVar17 + 8;
    sVar12 = CONCAT11(*(undefined1 *)(iVar17 + 6),*(undefined1 *)(iVar17 + 7));
    param_1[9] = sVar12;
    FUN_4154a32c(param_2);
    uVar14 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
    if (uVar13 != 0) {
      return uVar13;
    }
    uVar13 = FUN_41549be4(param_1 + 2,param_2);
    if (uVar13 != 0) {
      return uVar13;
    }
    FUN_4154a2e8(param_2,uVar14);
    if ((char)*param_1 == '\x01') {
      iVar26 = FUN_4154a2e4(param_2);
      local_30 = FUN_4154a2fc(param_2,2);
      uVar13 = local_30;
      if (local_30 != 0) goto LAB_41547504;
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar10 = CONCAT11(*puVar27,puVar27[1]);
      param_1[10] = uVar10;
      FUN_4154a32c(param_2);
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      puVar16 = (ushort *)FUN_415492c2((uint)uVar10 << 3,&local_30);
      *(ushort **)(param_1 + 0xc) = puVar16;
      uVar13 = local_30;
      if (local_30 != 0) goto LAB_41547504;
      puVar30 = puVar16;
      uVar13 = 0;
      while( true ) {
        if ((uint)uVar10 <= (uVar13 & 0xffff)) {
          return 0;
        }
        local_30 = FUN_4154a2fc(param_2,2);
        if (local_30 != 0) break;
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        uVar1 = *puVar27;
        uVar2 = puVar27[1];
        FUN_4154a32c(param_2);
        uVar14 = FUN_4154a2e4(param_2);
        local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26 + -8);
        if (local_30 != 0) break;
        local_2c[0] = FUN_4154a2fc(param_2,2);
        uVar36 = local_2c[0];
        if (local_2c[0] == 0) {
          puVar27 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar27 + 2;
          uVar29 = (uint)CONCAT11(*puVar27,puVar27[1]);
          *puVar30 = CONCAT11(*puVar27,puVar27[1]);
          FUN_4154a32c(param_2);
          puVar30[2] = 0;
          puVar30[3] = 0;
          iVar17 = FUN_41544176(sVar11,sVar12);
          local_80 = (undefined2 *)FUN_415492c2((iVar17 * uVar29 + uVar29) * 2,local_2c);
          uVar36 = local_2c[0];
          *(undefined2 **)(puVar30 + 2) = local_80;
          if (local_2c[0] == 0) {
            for (local_78 = local_2c[0]; (local_78 & 0xffff) < uVar29; local_78 = local_78 + 1) {
              local_7c = (ushort *)0x0;
              while (((uint)local_7c & 0xffff) < iVar17 + 1U) {
                local_2c[0] = FUN_4154a2fc(param_2,2);
                local_7c = (ushort *)((int)local_7c + 1);
                if (local_2c[0] != 0) {
                  if (*(int *)(puVar30 + 2) != 0) {
                    FUN_415492fe();
                    puVar30[2] = 0;
                    puVar30[3] = 0;
                  }
                  uVar36 = local_2c[0];
                  goto LAB_41547478;
                }
                puVar27 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                *local_80 = CONCAT11(*puVar27,puVar27[1]);
                FUN_4154a32c(param_2);
                local_80 = local_80 + 1;
              }
            }
          }
        }
LAB_41547478:
        puVar30 = puVar30 + 4;
        local_30 = uVar36;
        if (uVar36 != 0) break;
        local_30 = FUN_4154a2e8(param_2,uVar14);
        uVar13 = uVar13 + 1;
      }
      for (puVar30 = puVar16; puVar16 + uVar13 * 4 != puVar30; puVar30 = puVar30 + 4) {
        if (*(int *)(puVar30 + 2) != 0) {
          FUN_415492fe();
          puVar30[2] = 0;
          puVar30[3] = 0;
        }
      }
      if (puVar16 != (ushort *)0x0) {
        FUN_415492fe(puVar16);
      }
      uVar13 = local_30;
    }
    else {
      if ((char)*param_1 != '\x02') break;
      uVar13 = FUN_4154512c(param_1 + 10,sVar11,sVar12,param_2);
    }
    if (uVar13 == 0) {
      return 0;
    }
    goto LAB_41547504;
  case 3:
    iVar26 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2fc(param_2,4);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    puVar27 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
    *param_1 = CONCAT11(*puVar27,puVar27[1]);
    *(undefined1 **)(param_2 + 4) = puVar27 + 4;
    uVar1 = puVar27[2];
    uVar2 = puVar27[3];
    FUN_4154a32c(param_2);
    uVar14 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    local_2c[0] = FUN_41549be4(param_1 + 2,param_2);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    local_2c[0] = FUN_4154a2e8(param_2,uVar14);
    local_2c[0] = FUN_4154a2fc(param_2,2);
    if (local_2c[0] == 0) {
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar10 = CONCAT11(*puVar27,puVar27[1]);
      param_1[8] = uVar10;
      FUN_4154a32c(param_2);
      param_1[10] = 0;
      param_1[0xb] = 0;
      puVar27 = (undefined1 *)FUN_415492c2((uint)uVar10 * 0x18,local_2c);
      *(undefined1 **)(param_1 + 10) = puVar27;
      if (local_2c[0] == 0) {
        uVar13 = 0;
        puVar31 = puVar27;
LAB_415475da:
        if ((uint)uVar10 <= (uVar13 & 0xffff)) {
          return 0;
        }
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        puVar33 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar33 + 2;
        uVar1 = puVar33[1];
        uVar29 = (uint)CONCAT11(*puVar33,uVar1);
        FUN_4154a32c(param_2);
        uVar36 = 0;
        puVar33 = puVar27;
        if (uVar29 == 0) {
          *puVar31 = uVar1;
        }
        else {
          uVar14 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2e8(param_2,iVar26 + uVar29);
          if ((local_2c[0] != 0) || (local_2c[0] = FUN_41544996(puVar31,param_2), local_2c[0] != 0))
          goto LAB_415476a0;
          local_2c[0] = FUN_4154a2e8(param_2,uVar14);
        }
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        puVar25 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar25 + 2;
        uVar1 = puVar25[1];
        uVar32 = (uint)CONCAT11(*puVar25,uVar1);
        FUN_4154a32c(param_2);
        if (uVar32 == 0) {
          puVar31[0xc] = uVar1;
        }
        else {
          uVar14 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2e8(param_2,iVar26 + uVar32);
          if ((local_2c[0] != 0) ||
             (local_2c[0] = FUN_41544996(puVar31 + 0xc,param_2), local_2c[0] != 0)) {
            if (uVar29 != 0) {
              FUN_41545400(puVar27 + uVar13 * 0x18);
            }
LAB_415476a0:
            for (; (uVar36 & 0xffff) < (uVar13 & 0xffff); uVar36 = uVar36 + 1) {
              FUN_41545400(puVar33);
              FUN_41545400(puVar33 + 0xc);
              puVar33 = puVar33 + 0x18;
            }
            if (puVar27 != (undefined1 *)0x0) {
              FUN_415492fe(puVar27);
            }
            goto LAB_415471f2;
          }
          local_2c[0] = FUN_4154a2e8(param_2,uVar14);
        }
        uVar13 = uVar13 + 1;
        puVar31 = puVar31 + 0x18;
        goto LAB_415475da;
      }
    }
    goto LAB_415471f2;
  case 4:
    iVar26 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2fc(param_2,4);
    if (uVar13 != 0) {
      return uVar13;
    }
    puVar27 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
    *param_1 = CONCAT11(*puVar27,puVar27[1]);
    *(undefined1 **)(param_2 + 4) = puVar27 + 4;
    uVar1 = puVar27[2];
    uVar2 = puVar27[3];
    FUN_4154a32c(param_2);
    if (*param_1 == 1) {
      uVar14 = FUN_4154a2e4(param_2);
      uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
      if (uVar13 != 0) {
        return uVar13;
      }
      uVar13 = FUN_41549be4(param_1 + 2,param_2);
      if (uVar13 != 0) {
        return uVar13;
      }
      FUN_4154a2e8(param_2,uVar14);
      uVar13 = FUN_4154a2fc(param_2,2);
      if (uVar13 != 0) goto LAB_41547504;
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar1 = *puVar27;
      uVar2 = puVar27[1];
      FUN_4154a32c(param_2);
      uVar14 = FUN_4154a2e4(param_2);
      uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
      if (uVar13 != 0) goto LAB_41547504;
      uVar13 = FUN_41549be4(param_1 + 8,param_2);
      if (uVar13 != 0) goto LAB_41547504;
      FUN_4154a2e8(param_2,uVar14);
      uVar13 = FUN_4154a2fc(param_2,4);
      if (uVar13 == 0) {
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        param_1[0xe] = CONCAT11(*puVar27,puVar27[1]);
        *(undefined1 **)(param_2 + 4) = puVar27 + 4;
        uVar1 = puVar27[2];
        uVar2 = puVar27[3];
        FUN_4154a32c(param_2);
        uVar14 = FUN_4154a2e4(param_2);
        uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
        if ((uVar13 == 0) && (uVar13 = FUN_4154542a(param_1 + 0x10,param_2), uVar13 == 0)) {
          FUN_4154a2e8(param_2,uVar14);
          uVar13 = FUN_4154a2fc(param_2,2);
          if (uVar13 == 0) {
            puVar27 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar27 + 2;
            uVar1 = *puVar27;
            uVar2 = puVar27[1];
            FUN_4154a32c(param_2);
            FUN_4154a2e4(param_2);
            uVar13 = FUN_4154a2e8(param_2,iVar26 + (uint)CONCAT11(uVar1,uVar2));
            if (uVar13 == 0) {
              uVar10 = param_1[0xe];
              iVar26 = FUN_4154a2e4(param_2);
              local_2c[0] = FUN_4154a2fc(param_2,2);
              uVar13 = local_2c[0];
              if (local_2c[0] == 0) {
                puVar27 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                uVar36 = (uint)CONCAT11(*puVar27,puVar27[1]);
                param_1[0x14] = CONCAT11(*puVar27,puVar27[1]);
                FUN_4154a32c(param_2);
                param_1[0x16] = 0;
                param_1[0x17] = 0;
                puVar15 = (undefined4 *)FUN_415492c2(uVar36 * 4);
                *(undefined4 **)(param_1 + 0x16) = puVar15;
                uVar13 = local_2c[0];
                if (local_2c[0] == 0) {
                  puVar27 = (undefined1 *)FUN_415492c2(uVar10 * uVar36 * 0xc,local_2c);
                  if (local_2c[0] == 0) {
                    iVar17 = (uint)uVar10 * 0xc;
                    puVar31 = puVar27;
                    local_8c = puVar15;
                    do {
                      if (puVar15 + uVar36 == local_8c) {
                        return 0;
                      }
                      *local_8c = puVar31;
                      for (puVar33 = puVar31; puVar31 + iVar17 != puVar33; puVar33 = puVar33 + 0xc)
                      {
                        local_2c[0] = FUN_4154a2fc(param_2,2);
                        if (local_2c[0] != 0) goto LAB_415479a0;
                        puVar25 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar25 + 2;
                        iVar20 = (uint)CONCAT11(*puVar25,puVar25[1]) + iVar26;
                        FUN_4154a32c(param_2);
                        if (iVar26 == iVar20) {
                          *puVar33 = 0;
                        }
                        else {
                          uVar14 = FUN_4154a2e4(param_2);
                          local_2c[0] = FUN_4154a2e8(param_2,iVar20);
                          if ((local_2c[0] != 0) ||
                             (local_2c[0] = FUN_41544996(puVar33,param_2), local_2c[0] != 0))
                          goto LAB_415479a0;
                          local_2c[0] = FUN_4154a2e8(param_2,uVar14);
                        }
                      }
                      puVar31 = puVar31 + iVar17;
                      local_8c = local_8c + 1;
                    } while( true );
                  }
                  goto LAB_415479a0;
                }
              }
            }
          }
          goto LAB_415479bc;
        }
      }
      goto LAB_415479c2;
    }
    break;
  case 5:
    iVar26 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2fc(param_2,4);
    if (uVar13 != 0) {
      return uVar13;
    }
    puVar27 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
    *param_1 = CONCAT11(*puVar27,puVar27[1]);
    *(undefined1 **)(param_2 + 4) = puVar27 + 4;
    uVar1 = puVar27[2];
    uVar2 = puVar27[3];
    FUN_4154a32c(param_2);
    uVar14 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
    if (uVar13 != 0) {
      return uVar13;
    }
    uVar13 = FUN_41549be4(param_1 + 2,param_2);
    if (uVar13 != 0) {
      return uVar13;
    }
    FUN_4154a2e8(param_2,uVar14);
    uVar13 = FUN_4154a2fc(param_2,2);
    if (uVar13 == 0) {
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar1 = *puVar27;
      uVar2 = puVar27[1];
      FUN_4154a32c(param_2);
      uVar14 = FUN_4154a2e4(param_2);
      uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
      if (uVar13 == 0) {
        uVar13 = FUN_41549be4(param_1 + 8,param_2);
        if (uVar13 == 0) {
          FUN_4154a2e8(param_2,uVar14);
          uVar13 = FUN_4154a2fc(param_2,4);
          if (uVar13 == 0) {
            puVar27 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar27 + 2;
            param_1[0xe] = CONCAT11(*puVar27,puVar27[1]);
            *(undefined1 **)(param_2 + 4) = puVar27 + 4;
            uVar1 = puVar27[2];
            uVar2 = puVar27[3];
            FUN_4154a32c(param_2);
            uVar14 = FUN_4154a2e4(param_2);
            uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
            if (uVar13 == 0) {
              uVar13 = FUN_4154542a(param_1 + 0x10,param_2);
              if (uVar13 == 0) {
                FUN_4154a2e8(param_2,uVar14);
                uVar13 = FUN_4154a2fc(param_2,2);
                if (uVar13 == 0) {
                  puVar27 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                  uVar1 = *puVar27;
                  uVar2 = puVar27[1];
                  FUN_4154a32c(param_2);
                  FUN_4154a2e4(param_2);
                  uVar13 = FUN_4154a2e8(param_2,iVar26 + (uint)CONCAT11(uVar1,uVar2));
                  if ((uVar13 == 0) &&
                     (uVar13 = FUN_415455a2(param_1 + 0x14,param_1[0xe],param_2), uVar13 == 0)) {
                    return 0;
                  }
                }
                FUN_4154552a(param_1 + 0x10);
              }
            }
          }
          FUN_41549d64(param_1 + 8);
        }
      }
    }
    goto LAB_41547504;
  case 6:
    iVar26 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2fc(param_2,4);
    if (uVar13 != 0) {
      return uVar13;
    }
    puVar27 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
    *param_1 = CONCAT11(*puVar27,puVar27[1]);
    *(undefined1 **)(param_2 + 4) = puVar27 + 4;
    uVar1 = puVar27[2];
    uVar2 = puVar27[3];
    FUN_4154a32c(param_2);
    uVar14 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
    if (uVar13 != 0) {
      return uVar13;
    }
    uVar13 = FUN_41549be4(param_1 + 2,param_2);
    if (uVar13 != 0) {
      return uVar13;
    }
    FUN_4154a2e8(param_2,uVar14);
    uVar13 = FUN_4154a2fc(param_2,2);
    if (uVar13 != 0) goto LAB_41547504;
    puVar27 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
    uVar1 = *puVar27;
    uVar2 = puVar27[1];
    FUN_4154a32c(param_2);
    uVar14 = FUN_4154a2e4(param_2);
    uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
    if (uVar13 != 0) goto LAB_41547504;
    uVar13 = FUN_41549be4(param_1 + 8,param_2);
    if (uVar13 != 0) goto LAB_41547504;
    FUN_4154a2e8(param_2,uVar14);
    uVar13 = FUN_4154a2fc(param_2,4);
    if (uVar13 == 0) {
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      param_1[0xe] = CONCAT11(*puVar27,puVar27[1]);
      *(undefined1 **)(param_2 + 4) = puVar27 + 4;
      uVar1 = puVar27[2];
      uVar2 = puVar27[3];
      FUN_4154a32c(param_2);
      uVar14 = FUN_4154a2e4(param_2);
      uVar13 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
      if ((uVar13 == 0) && (uVar13 = FUN_4154542a(param_1 + 0x10,param_2), uVar13 == 0)) {
        FUN_4154a2e8(param_2,uVar14);
        uVar13 = FUN_4154a2fc(param_2,2);
        if (uVar13 == 0) {
          puVar27 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar27 + 2;
          uVar1 = *puVar27;
          uVar2 = puVar27[1];
          FUN_4154a32c(param_2);
          FUN_4154a2e4(param_2);
          uVar13 = FUN_4154a2e8(param_2,iVar26 + (uint)CONCAT11(uVar1,uVar2));
          if (uVar13 == 0) {
            uVar10 = param_1[0xe];
            iVar26 = FUN_4154a2e4(param_2);
            local_2c[0] = FUN_4154a2fc(param_2,2);
            uVar13 = local_2c[0];
            if (local_2c[0] == 0) {
              puVar27 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar27 + 2;
              uVar36 = (uint)CONCAT11(*puVar27,puVar27[1]);
              param_1[0x14] = CONCAT11(*puVar27,puVar27[1]);
              FUN_4154a32c(param_2);
              param_1[0x16] = 0;
              param_1[0x17] = 0;
              puVar15 = (undefined4 *)FUN_415492c2(uVar36 * 4);
              *(undefined4 **)(param_1 + 0x16) = puVar15;
              uVar13 = local_2c[0];
              if (local_2c[0] == 0) {
                puVar27 = (undefined1 *)FUN_415492c2(uVar10 * uVar36 * 0xc,local_2c);
                if (local_2c[0] == 0) {
                  iVar17 = (uint)uVar10 * 0xc;
                  puVar31 = puVar27;
                  local_8c = puVar15;
                  do {
                    if (puVar15 + uVar36 == local_8c) {
                      return 0;
                    }
                    *local_8c = puVar31;
                    for (puVar33 = puVar31; puVar31 + iVar17 != puVar33; puVar33 = puVar33 + 0xc) {
                      local_2c[0] = FUN_4154a2fc(param_2,2);
                      if (local_2c[0] != 0) goto LAB_415479a0;
                      puVar25 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar25 + 2;
                      iVar20 = (uint)CONCAT11(*puVar25,puVar25[1]) + iVar26;
                      FUN_4154a32c(param_2);
                      if (iVar26 == iVar20) {
                        *puVar33 = 0;
                      }
                      else {
                        uVar14 = FUN_4154a2e4(param_2);
                        local_2c[0] = FUN_4154a2e8(param_2,iVar20);
                        if ((local_2c[0] != 0) ||
                           (local_2c[0] = FUN_41544996(puVar33,param_2), local_2c[0] != 0))
                        goto LAB_415479a0;
                        local_2c[0] = FUN_4154a2e8(param_2,uVar14);
                      }
                    }
                    puVar31 = puVar31 + iVar17;
                    local_8c = local_8c + 1;
                  } while( true );
                }
LAB_415479a0:
                if (puVar27 != (undefined1 *)0x0) {
                  FUN_415492fe(puVar27);
                }
                if (puVar15 != (undefined4 *)0x0) {
                  FUN_415492fe(puVar15);
                }
                uVar13 = local_2c[0];
                if (local_2c[0] == 0) {
                  return 0;
                }
              }
            }
          }
        }
LAB_415479bc:
        FUN_4154552a(param_1 + 0x10);
      }
    }
LAB_415479c2:
    local_84 = (ushort *)(param_1 + 8);
    FUN_41549d64(local_84);
LAB_41547504:
    FUN_41549d64(param_1 + 2);
    return uVar13;
  case 7:
    uVar13 = FUN_4154a2fc(param_2,2);
    if (uVar13 != 0) {
      return uVar13;
    }
    iVar26 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar26 + 2;
    *(char *)param_1 = *(char *)(iVar26 + 1);
    FUN_4154a32c(param_2);
    cVar7 = (char)*param_1;
    if (cVar7 == '\x02') {
      uVar13 = FUN_41544d22(param_1 + 2,param_2);
      return uVar13;
    }
    if (cVar7 == '\x03') {
      iVar26 = FUN_4154a2e4(param_2);
      local_2c[0] = FUN_4154a2fc(param_2,4);
      if (local_2c[0] != 0) {
        return local_2c[0];
      }
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      param_1[2] = CONCAT11(*puVar27,puVar27[1]);
      *(undefined1 **)(param_2 + 4) = puVar27 + 4;
      param_1[3] = CONCAT11(puVar27[2],puVar27[3]);
      FUN_4154a32c(param_2);
      uVar13 = (uint)(ushort)param_1[2];
      param_1[4] = 0;
      param_1[5] = 0;
      iVar17 = FUN_415492c2(uVar13 * 0xc,local_2c);
      *(int *)(param_1 + 4) = iVar17;
      if (local_2c[0] != 0) {
        return local_2c[0];
      }
      uVar36 = 0;
      while ((uVar36 & 0xffff) < uVar13) {
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] != 0) goto LAB_41547f1a;
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        uVar1 = *puVar27;
        uVar2 = puVar27[1];
        FUN_4154a32c(param_2);
        uVar14 = FUN_4154a2e4(param_2);
        local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26 + -2);
        if (local_2c[0] != 0) goto LAB_41547f1a;
        local_2c[0] = FUN_41549be4(uVar36 * 0xc + iVar17,param_2);
        uVar36 = uVar36 + 1;
        if (local_2c[0] != 0) goto LAB_41547f1a;
        local_2c[0] = FUN_4154a2e8(param_2,uVar14);
      }
      uVar13 = (uint)(ushort)param_1[3];
      param_1[6] = 0;
      param_1[7] = 0;
      iVar26 = FUN_415492c2(uVar13 << 2,local_2c);
      *(int *)(param_1 + 6) = iVar26;
      if (local_2c[0] == 0) {
        local_2c[0] = FUN_4154a2fc(param_2,uVar13 << 2);
        if (local_2c[0] == 0) {
          for (uVar36 = 0; (uVar36 & 0xffff) < uVar13; uVar36 = uVar36 + 1) {
            puVar27 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar27 + 2;
            *(ushort *)(iVar26 + uVar36 * 4) = CONCAT11(*puVar27,puVar27[1]);
            *(undefined1 **)(param_2 + 4) = puVar27 + 4;
            *(ushort *)(iVar26 + 2 + uVar36 * 4) = CONCAT11(puVar27[2],puVar27[3]);
          }
LAB_41547fc6:
          local_2c[0] = 0;
          FUN_4154a32c(param_2);
          return 0;
        }
        if (iVar26 != 0) {
          FUN_415492fe(iVar26);
        }
      }
LAB_41547f1a:
      for (uVar36 = 0; (uVar36 & 0xffff) < uVar13; uVar36 = uVar36 + 1) {
        FUN_41549d64(uVar36 * 0xc + iVar17);
      }
      if (iVar17 == 0) {
        return local_2c[0];
      }
LAB_41547f2c:
      FUN_415492fe(iVar17);
      return local_2c[0];
    }
    if (cVar7 == '\x01') {
      uVar13 = FUN_41544326(param_1 + 2,param_2);
      return uVar13;
    }
    break;
  case 8:
    uVar13 = FUN_4154a2fc(param_2,2);
    if (uVar13 != 0) {
      return uVar13;
    }
    iVar26 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar26 + 2;
    *(char *)param_1 = *(char *)(iVar26 + 1);
    FUN_4154a32c(param_2);
    cVar7 = (char)*param_1;
    if (cVar7 == '\x02') {
      iVar26 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2fc(param_2,2);
      if (local_34 != 0) {
        return local_34;
      }
      iVar26 = iVar26 + -2;
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar1 = *puVar27;
      uVar2 = puVar27[1];
      FUN_4154a32c(param_2);
      uVar14 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_41549be4(param_1 + 2,param_2);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_4154a2e8(param_2,uVar14);
      local_34 = FUN_4154a2fc(param_2,8);
      if (local_34 != 0) goto LAB_415484a6;
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar1 = *puVar27;
      uVar8 = puVar27[1];
      *(undefined1 **)(param_2 + 4) = puVar27 + 4;
      uVar2 = puVar27[2];
      uVar3 = puVar27[3];
      *(undefined1 **)(param_2 + 4) = puVar27 + 6;
      uVar4 = puVar27[4];
      uVar5 = puVar27[5];
      *(undefined1 **)(param_2 + 4) = puVar27 + 8;
      uVar13 = (uint)CONCAT11(puVar27[6],puVar27[7]);
      param_1[0x20] = CONCAT11(puVar27[6],puVar27[7]);
      FUN_4154a32c(param_2);
      local_34 = FUN_4154a008(param_1 + 10,0xffff,CONCAT11(uVar1,uVar8),iVar26,param_2);
      if (local_34 != 0) goto LAB_415484a6;
      local_34 = FUN_4154a008(param_1 + 0x12,uVar13,CONCAT11(uVar2,uVar3),iVar26,param_2);
      if (local_34 == 0) {
        local_34 = FUN_4154a008(param_1 + 0x1a,0xffff,CONCAT11(uVar4,uVar5),iVar26,param_2);
        if (local_34 == 0) {
          param_1[0x22] = 0;
          param_1[0x23] = 0;
          param_1[8] = 0;
          param_1[0x10] = 0;
          param_1[0x18] = 0;
          puVar16 = (ushort *)FUN_415492c2(uVar13 << 3,&local_34);
          *(ushort **)(param_1 + 0x22) = puVar16;
          if (local_34 == 0) {
            local_88 = 0;
            local_7c = puVar16;
            do {
              if (uVar13 <= (local_88 & 0xffff)) {
                return 0;
              }
              local_34 = FUN_4154a2fc(param_2,2);
              uVar36 = 0;
              if (local_34 != 0) goto LAB_415489d8;
              puVar27 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar27 + 2;
              iVar17 = (uint)CONCAT11(*puVar27,puVar27[1]) + iVar26;
              FUN_4154a32c(param_2);
              if (iVar26 == iVar17) {
                iVar17 = *(int *)(param_1 + 0x22);
                *(undefined2 *)(iVar17 + local_88 * 8) = 0;
                *(undefined4 *)(iVar17 + local_88 * 8 + 4) = 0;
              }
              else {
                uVar14 = FUN_4154a2e4(param_2);
                local_34 = FUN_4154a2e8(param_2,iVar17);
                if (local_34 != 0) goto LAB_415489d8;
                iVar17 = FUN_4154a2e4(param_2);
                local_30 = FUN_4154a2fc(param_2,2);
                uVar29 = local_30;
                if (local_30 == 0) {
                  puVar27 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                  uVar10 = CONCAT11(*puVar27,puVar27[1]);
                  *local_7c = uVar10;
                  FUN_4154a32c(param_2);
                  local_7c[2] = 0;
                  local_7c[3] = 0;
                  piVar18 = (int *)FUN_415492c2((uint)uVar10 * 0x18,&local_30);
                  uVar29 = local_30;
                  *(int **)(local_7c + 2) = piVar18;
                  if (local_30 == 0) {
                    local_68 = local_30;
                    piVar28 = piVar18;
                    while( true ) {
                      if ((uint)uVar10 <= (local_68 & 0xffff)) break;
                      local_30 = FUN_4154a2fc(param_2,2);
                      if (local_30 != 0) {
LAB_415486f4:
                        for (uVar29 = 0; (uVar29 & 0xffff) < (local_68 & 0xffff);
                            uVar29 = uVar29 + 1) {
                          FUN_415442c6(piVar18 + uVar29 * 6);
                        }
                        if (piVar18 != (int *)0x0) {
                          FUN_415492fe(piVar18);
                        }
                        uVar29 = local_30;
                        break;
                      }
                      puVar27 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                      uVar1 = *puVar27;
                      uVar2 = puVar27[1];
                      FUN_4154a32c(param_2);
                      uVar19 = FUN_4154a2e4(param_2);
                      local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar17);
                      if (local_30 != 0) goto LAB_415486f4;
                      local_2c[0] = FUN_4154a2fc(param_2,2);
                      if (local_2c[0] == 0) {
                        puVar27 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                        *(ushort *)(piVar28 + 4) = CONCAT11(*puVar27,puVar27[1]);
                        FUN_4154a32c(param_2);
                        uVar32 = (uint)*(ushort *)(piVar28 + 4);
                        if ((ushort)param_1[8] < uVar32) {
                          param_1[8] = *(ushort *)(piVar28 + 4);
                        }
                        *piVar28 = 0;
                        iVar20 = FUN_415492c2(uVar32 << 1,local_2c);
                        *piVar28 = iVar20;
                        if (local_2c[0] != 0) goto LAB_415487a4;
                        local_2c[0] = FUN_4154a2fc(param_2,uVar32 << 1);
                        uVar21 = 0;
                        if (local_2c[0] != 0) {
LAB_41548798:
                          if (iVar20 != 0) {
                            FUN_415492fe(iVar20);
                          }
                          goto LAB_415487a4;
                        }
                        for (; (uVar21 & 0xffff) < uVar32; uVar21 = uVar21 + 1) {
                          puVar27 = *(undefined1 **)(param_2 + 4);
                          *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                          *(ushort *)(iVar20 + uVar21 * 2) = CONCAT11(*puVar27,puVar27[1]);
                        }
                        FUN_4154a32c(param_2);
                        local_2c[0] = FUN_4154a2fc(param_2,2);
                        if (local_2c[0] != 0) goto LAB_41548798;
                        puVar27 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                        uVar9 = CONCAT11(*puVar27,puVar27[1]);
                        *(ushort *)((int)piVar28 + 0x12) = uVar9;
                        if ((ushort)param_1[0x10] < uVar9) {
                          param_1[0x10] = uVar9;
                        }
                        FUN_4154a32c(param_2);
                        piVar28[1] = 0;
                        uVar32 = (uint)(ushort)(*(short *)((int)piVar28 + 0x12) - 1);
                        iVar35 = uVar32 << 1;
                        iVar34 = FUN_415492c2(iVar35,local_2c);
                        piVar28[1] = iVar34;
                        if (local_2c[0] != 0) goto LAB_41548798;
                        local_2c[0] = FUN_4154a2fc(param_2,iVar35);
                        uVar21 = 0;
                        if (local_2c[0] != 0) {
LAB_41548834:
                          if (iVar34 != 0) {
                            FUN_415492fe(iVar34);
                          }
                          goto LAB_41548798;
                        }
                        for (; (uVar21 & 0xffff) < uVar32; uVar21 = uVar21 + 1) {
                          puVar27 = *(undefined1 **)(param_2 + 4);
                          *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                          *(ushort *)(iVar34 + uVar21 * 2) = CONCAT11(*puVar27,puVar27[1]);
                        }
                        FUN_4154a32c(param_2);
                        local_2c[0] = FUN_4154a2fc(param_2,2);
                        if (local_2c[0] != 0) goto LAB_41548834;
                        puVar27 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                        *(ushort *)(piVar28 + 5) = CONCAT11(*puVar27,puVar27[1]);
                        FUN_4154a32c(param_2);
                        uVar32 = (uint)*(ushort *)(piVar28 + 5);
                        if ((ushort)param_1[0x18] < uVar32) {
                          param_1[0x18] = *(ushort *)(piVar28 + 5);
                        }
                        piVar28[2] = 0;
                        puVar22 = (undefined2 *)FUN_415492c2(uVar32 * 2,local_2c);
                        piVar28[2] = (int)puVar22;
                        if (local_2c[0] != 0) goto LAB_41548834;
                        local_2c[0] = FUN_4154a2fc(param_2,uVar32 * 2);
                        if (local_2c[0] != 0) {
LAB_4154896a:
                          if (puVar22 != (undefined2 *)0x0) {
                            FUN_415492fe(puVar22);
                          }
                          goto LAB_41548834;
                        }
                        for (puVar23 = puVar22; puVar22 + uVar32 != puVar23; puVar23 = puVar23 + 1)
                        {
                          puVar27 = *(undefined1 **)(param_2 + 4);
                          *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                          *puVar23 = CONCAT11(*puVar27,puVar27[1]);
                        }
                        FUN_4154a32c(param_2);
                        local_2c[0] = FUN_4154a2fc(param_2,2);
                        if (local_2c[0] != 0) goto LAB_4154896a;
                        puVar27 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                        *(ushort *)((int)piVar28 + 0x16) = CONCAT11(*puVar27,puVar27[1]);
                        FUN_4154a32c(param_2);
                        piVar28[3] = 0;
                        uVar9 = *(ushort *)((int)piVar28 + 0x16);
                        iVar24 = (uint)uVar9 << 2;
                        iVar35 = FUN_415492c2(iVar24,local_2c);
                        piVar28[3] = iVar35;
                        if (local_2c[0] != 0) goto LAB_4154896a;
                        local_2c[0] = FUN_4154a2fc(param_2,iVar24);
                        if (local_2c[0] != 0) {
                          if (iVar35 != 0) {
                            FUN_415492fe(iVar35);
                          }
                          goto LAB_4154896a;
                        }
                        for (uVar32 = 0; (uVar32 & 0xffff) < (uint)uVar9; uVar32 = uVar32 + 1) {
                          puVar27 = *(undefined1 **)(param_2 + 4);
                          *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                          *(ushort *)(iVar35 + uVar32 * 4) = CONCAT11(*puVar27,puVar27[1]);
                          *(undefined1 **)(param_2 + 4) = puVar27 + 4;
                          *(ushort *)(iVar35 + 2 + uVar32 * 4) = CONCAT11(puVar27[2],puVar27[3]);
                        }
                        FUN_4154a32c(param_2);
                        local_30 = 0;
                      }
                      else {
LAB_415487a4:
                        local_30 = local_2c[0];
                        if (local_2c[0] != 0) goto LAB_415486f4;
                      }
                      local_30 = FUN_4154a2e8(param_2,uVar19);
                      piVar28 = piVar28 + 6;
                      local_68 = local_68 + 1;
                    }
                  }
                }
                local_34 = uVar29;
                if (uVar29 != 0) goto LAB_415489d8;
                local_34 = FUN_4154a2e8(param_2,uVar14);
              }
              local_88 = local_88 + 1;
              local_7c = local_7c + 4;
            } while( true );
          }
          goto LAB_415489ec;
        }
        goto LAB_415489f2;
      }
      goto LAB_415489f8;
    }
    if (cVar7 == '\x03') {
      iVar26 = FUN_4154a2e4(param_2);
      local_2c[0] = FUN_4154a2fc(param_2,2);
      if (local_2c[0] != 0) {
        return local_2c[0];
      }
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      param_1[2] = CONCAT11(*puVar27,puVar27[1]);
      FUN_4154a32c(param_2);
      uVar10 = param_1[2];
      param_1[4] = 0;
      param_1[5] = 0;
      iVar17 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
      *(int *)(param_1 + 4) = iVar17;
      if (local_2c[0] != 0) {
        return local_2c[0];
      }
      iVar26 = iVar26 + -2;
      uVar13 = 0;
      while (uVar36 = uVar13 & 0xffff, uVar36 < uVar10) {
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] != 0) goto LAB_41548bba;
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        uVar1 = *puVar27;
        uVar2 = puVar27[1];
        FUN_4154a32c(param_2);
        uVar14 = FUN_4154a2e4(param_2);
        local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
        if (local_2c[0] != 0) goto LAB_41548bba;
        local_2c[0] = FUN_41549be4(uVar13 * 0xc + iVar17,param_2);
        uVar13 = uVar13 + 1;
        if (local_2c[0] != 0) goto LAB_41548bba;
        local_2c[0] = FUN_4154a2e8(param_2,uVar14);
      }
      local_2c[0] = FUN_4154a2fc(param_2,2);
      if (local_2c[0] == 0) {
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        param_1[6] = CONCAT11(*puVar27,puVar27[1]);
        FUN_4154a32c(param_2);
        uVar10 = param_1[6];
        param_1[8] = 0;
        param_1[9] = 0;
        iVar20 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
        local_8c = (undefined4 *)local_2c[0];
        *(int *)(param_1 + 8) = iVar20;
        if (local_2c[0] == 0) {
          uVar13 = 0;
          while (uVar29 = uVar13 & 0xffff, uVar29 < uVar10) {
            local_2c[0] = FUN_4154a2fc(param_2,2);
            if (local_2c[0] != 0) goto LAB_41548ba6;
            puVar27 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar27 + 2;
            uVar1 = *puVar27;
            uVar2 = puVar27[1];
            FUN_4154a32c(param_2);
            uVar14 = FUN_4154a2e4(param_2);
            local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
            if (local_2c[0] != 0) goto LAB_41548ba6;
            local_2c[0] = FUN_41549be4(uVar13 * 0xc + iVar20,param_2);
            uVar13 = uVar13 + 1;
            if (local_2c[0] != 0) goto LAB_41548ba6;
            local_2c[0] = FUN_4154a2e8(param_2,uVar14);
          }
          local_2c[0] = FUN_4154a2fc(param_2,2);
          if (local_2c[0] == 0) {
            puVar27 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar27 + 2;
            param_1[10] = CONCAT11(*puVar27,puVar27[1]);
            FUN_4154a32c(param_2);
            uVar10 = param_1[10];
            param_1[0xc] = 0;
            param_1[0xd] = 0;
            iVar34 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
            *(int *)(param_1 + 0xc) = iVar34;
            if (local_2c[0] == 0) {
              uVar13 = 0;
              while (uVar32 = uVar13 & 0xffff, uVar32 < uVar10) {
                local_2c[0] = FUN_4154a2fc(param_2,2);
                if (local_2c[0] != 0) goto LAB_41548b90;
                puVar27 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                uVar1 = *puVar27;
                uVar2 = puVar27[1];
                FUN_4154a32c(param_2);
                uVar14 = FUN_4154a2e4(param_2);
                local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26);
                if (local_2c[0] != 0) goto LAB_41548b90;
                local_2c[0] = FUN_41549be4(uVar13 * 0xc + iVar34,param_2);
                uVar13 = uVar13 + 1;
                if (local_2c[0] != 0) goto LAB_41548b90;
                local_2c[0] = FUN_4154a2e8(param_2,uVar14);
              }
              local_2c[0] = FUN_4154a2fc(param_2,2);
              if (local_2c[0] == 0) {
                puVar27 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                param_1[0xe] = CONCAT11(*puVar27,puVar27[1]);
                FUN_4154a32c(param_2);
                param_1[0x10] = 0;
                param_1[0x11] = 0;
                uVar10 = param_1[0xe];
                iVar35 = (uint)uVar10 << 2;
                iVar26 = FUN_415492c2(iVar35,local_2c);
                *(int *)(param_1 + 0x10) = iVar26;
                if (local_2c[0] == 0) {
                  local_2c[0] = FUN_4154a2fc(param_2,iVar35);
                  if (local_2c[0] == 0) {
                    for (uVar13 = 0; (uVar13 & 0xffff) < (uint)uVar10; uVar13 = uVar13 + 1) {
                      puVar27 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                      *(ushort *)(iVar26 + uVar13 * 4) = CONCAT11(*puVar27,puVar27[1]);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 4;
                      *(ushort *)(iVar26 + 2 + uVar13 * 4) = CONCAT11(puVar27[2],puVar27[3]);
                    }
                    goto LAB_41547fc6;
                  }
                  if (iVar26 != 0) {
                    FUN_415492fe(iVar26);
                  }
                }
              }
LAB_41548b90:
              for (uVar13 = 0; (uVar13 & 0xffff) < uVar32; uVar13 = uVar13 + 1) {
                FUN_41549d64(uVar13 * 0xc + iVar34);
              }
              if (iVar34 != 0) {
                FUN_415492fe(iVar34);
              }
            }
          }
LAB_41548ba6:
          for (; ((uint)local_8c & 0xffff) < uVar29; local_8c = (undefined4 *)((int)local_8c + 1)) {
            FUN_41549d64((int)local_8c * 0xc + iVar20);
          }
          if (iVar20 != 0) {
            FUN_415492fe(iVar20);
          }
        }
      }
LAB_41548bba:
      for (uVar13 = 0; (uVar13 & 0xffff) < uVar36; uVar13 = uVar13 + 1) {
        FUN_41549d64(uVar13 * 0xc + iVar17);
      }
      if (iVar17 == 0) {
        return local_2c[0];
      }
      goto LAB_41547f2c;
    }
    if (cVar7 == '\x01') {
      iVar26 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2fc(param_2,2);
      if (local_34 != 0) {
        return local_34;
      }
      puVar27 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
      uVar1 = *puVar27;
      uVar2 = puVar27[1];
      FUN_4154a32c(param_2);
      uVar14 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26 + -2);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_41549be4(param_1 + 2,param_2);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_4154a2e8(param_2,uVar14);
      local_34 = FUN_4154a2fc(param_2,2);
      if (local_34 == 0) {
        puVar27 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar27 + 2;
        uVar10 = CONCAT11(*puVar27,puVar27[1]);
        param_1[8] = uVar10;
        FUN_4154a32c(param_2);
        param_1[10] = 0;
        param_1[0xb] = 0;
        puVar16 = (ushort *)FUN_415492c2((uint)uVar10 << 3,&local_34);
        *(ushort **)(param_1 + 10) = puVar16;
        if (local_34 == 0) {
          local_74 = local_34;
          local_84 = puVar16;
          while( true ) {
            uVar13 = local_74 & 0xffff;
            if (uVar10 <= uVar13) {
              return 0;
            }
            local_34 = FUN_4154a2fc(param_2,2);
            uVar36 = 0;
            if (local_34 != 0) break;
            puVar27 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar27 + 2;
            uVar1 = *puVar27;
            uVar2 = puVar27[1];
            FUN_4154a32c(param_2);
            uVar14 = FUN_4154a2e4(param_2);
            local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar26 + -2);
            if (local_34 != 0) break;
            iVar17 = FUN_4154a2e4(param_2);
            local_30 = FUN_4154a2fc(param_2,2);
            uVar29 = local_30;
            if (local_30 == 0) {
              puVar27 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar27 + 2;
              uVar9 = CONCAT11(*puVar27,puVar27[1]);
              *local_84 = uVar9;
              FUN_4154a32c(param_2);
              local_84[2] = 0;
              local_84[3] = 0;
              piVar18 = (int *)FUN_415492c2((uint)uVar9 * 0x18,&local_30);
              uVar29 = local_30;
              *(int **)(local_84 + 2) = piVar18;
              if (local_30 == 0) {
                local_70 = local_30;
                piVar28 = piVar18;
                while( true ) {
                  if ((uint)uVar9 <= (local_70 & 0xffff)) break;
                  local_30 = FUN_4154a2fc(param_2,2);
                  if (local_30 != 0) {
LAB_415481d2:
                    for (uVar29 = 0; (uVar29 & 0xffff) < (local_70 & 0xffff); uVar29 = uVar29 + 1) {
                      FUN_41544266(piVar18 + uVar29 * 6);
                    }
                    if (piVar18 != (int *)0x0) {
                      FUN_415492fe(piVar18);
                    }
                    uVar29 = local_30;
                    break;
                  }
                  puVar27 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                  uVar1 = *puVar27;
                  uVar2 = puVar27[1];
                  FUN_4154a32c(param_2);
                  uVar19 = FUN_4154a2e4(param_2);
                  local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar17);
                  if (local_30 != 0) goto LAB_415481d2;
                  local_2c[0] = FUN_4154a2fc(param_2,2);
                  if (local_2c[0] == 0) {
                    puVar27 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                    *(ushort *)(piVar28 + 4) = CONCAT11(*puVar27,puVar27[1]);
                    FUN_4154a32c(param_2);
                    uVar6 = *(ushort *)(piVar28 + 4);
                    *piVar28 = 0;
                    iVar34 = (uint)uVar6 << 1;
                    iVar20 = FUN_415492c2(iVar34,local_2c);
                    *piVar28 = iVar20;
                    if (local_2c[0] != 0) goto LAB_41548280;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar34);
                    uVar32 = 0;
                    if (local_2c[0] != 0) {
LAB_41548272:
                      if (iVar20 != 0) {
                        FUN_415492fe(iVar20);
                      }
                      goto LAB_41548280;
                    }
                    for (; (uVar32 & 0xffff) < (uint)uVar6; uVar32 = uVar32 + 1) {
                      puVar27 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                      *(ushort *)(iVar20 + uVar32 * 2) = CONCAT11(*puVar27,puVar27[1]);
                    }
                    FUN_4154a32c(param_2);
                    local_2c[0] = FUN_4154a2fc(param_2,2);
                    if (local_2c[0] != 0) goto LAB_41548272;
                    puVar27 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                    *(ushort *)((int)piVar28 + 0x12) = CONCAT11(*puVar27,puVar27[1]);
                    FUN_4154a32c(param_2);
                    piVar28[1] = 0;
                    uVar32 = (uint)(ushort)(*(short *)((int)piVar28 + 0x12) - 1);
                    iVar35 = uVar32 << 1;
                    iVar34 = FUN_415492c2(iVar35,local_2c);
                    piVar28[1] = iVar34;
                    if (local_2c[0] != 0) goto LAB_41548272;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar35);
                    uVar21 = 0;
                    if (local_2c[0] != 0) {
LAB_41548308:
                      if (iVar34 != 0) {
                        FUN_415492fe(iVar34);
                      }
                      goto LAB_41548272;
                    }
                    for (; (uVar21 & 0xffff) < uVar32; uVar21 = uVar21 + 1) {
                      puVar27 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                      *(ushort *)(iVar34 + uVar21 * 2) = CONCAT11(*puVar27,puVar27[1]);
                    }
                    FUN_4154a32c(param_2);
                    local_2c[0] = FUN_4154a2fc(param_2,2);
                    if (local_2c[0] != 0) goto LAB_41548308;
                    puVar27 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                    *(ushort *)(piVar28 + 5) = CONCAT11(*puVar27,puVar27[1]);
                    FUN_4154a32c(param_2);
                    uVar6 = *(ushort *)(piVar28 + 5);
                    piVar28[2] = 0;
                    iVar35 = (uint)uVar6 * 2;
                    puVar22 = (undefined2 *)FUN_415492c2(iVar35,local_2c);
                    piVar28[2] = (int)puVar22;
                    if (local_2c[0] != 0) goto LAB_41548308;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar35);
                    if (local_2c[0] != 0) {
LAB_41548434:
                      if (puVar22 != (undefined2 *)0x0) {
                        FUN_415492fe(puVar22);
                      }
                      goto LAB_41548308;
                    }
                    for (puVar23 = puVar22; puVar22 + uVar6 != puVar23; puVar23 = puVar23 + 1) {
                      puVar27 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                      *puVar23 = CONCAT11(*puVar27,puVar27[1]);
                    }
                    FUN_4154a32c(param_2);
                    local_2c[0] = FUN_4154a2fc(param_2,2);
                    if (local_2c[0] != 0) goto LAB_41548434;
                    puVar27 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                    *(ushort *)((int)piVar28 + 0x16) = CONCAT11(*puVar27,puVar27[1]);
                    FUN_4154a32c(param_2);
                    piVar28[3] = 0;
                    uVar6 = *(ushort *)((int)piVar28 + 0x16);
                    iVar24 = (uint)uVar6 << 2;
                    iVar35 = FUN_415492c2(iVar24,local_2c);
                    piVar28[3] = iVar35;
                    if (local_2c[0] != 0) goto LAB_41548434;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar24);
                    if (local_2c[0] != 0) {
                      if (iVar35 != 0) {
                        FUN_415492fe(iVar35);
                      }
                      goto LAB_41548434;
                    }
                    for (uVar32 = 0; (uVar32 & 0xffff) < (uint)uVar6; uVar32 = uVar32 + 1) {
                      puVar27 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 2;
                      *(ushort *)(iVar35 + uVar32 * 4) = CONCAT11(*puVar27,puVar27[1]);
                      *(undefined1 **)(param_2 + 4) = puVar27 + 4;
                      *(ushort *)(iVar35 + 2 + uVar32 * 4) = CONCAT11(puVar27[2],puVar27[3]);
                    }
                    FUN_4154a32c(param_2);
                    local_30 = 0;
                  }
                  else {
LAB_41548280:
                    local_30 = local_2c[0];
                    if (local_2c[0] != 0) goto LAB_415481d2;
                  }
                  local_30 = FUN_4154a2e8(param_2,uVar19);
                  piVar28 = piVar28 + 6;
                  local_70 = local_70 + 1;
                }
              }
            }
            local_74 = local_74 + 1;
            local_84 = local_84 + 4;
            local_34 = uVar29;
            if (uVar29 != 0) break;
            local_34 = FUN_4154a2e8(param_2,uVar14);
          }
          for (; (uVar36 & 0xffff) < uVar13; uVar36 = uVar36 + 1) {
            FUN_4154429c(puVar16 + uVar36 * 4);
          }
          if (puVar16 != (ushort *)0x0) {
            FUN_415492fe(puVar16);
          }
        }
      }
      goto LAB_415484a6;
    }
  }
  uVar14 = 0x157f;
LAB_41547186:
  uVar13 = FUN_41549306(uVar14);
  return uVar13;
LAB_415489d8:
  for (; (uVar36 & 0xffff) < (local_88 & 0xffff); uVar36 = uVar36 + 1) {
    FUN_415442fc(puVar16 + uVar36 * 4);
  }
  if (puVar16 != (ushort *)0x0) {
    FUN_415492fe(puVar16);
  }
LAB_415489ec:
  FUN_4154a05e(param_1 + 0x1a);
LAB_415489f2:
  FUN_4154a05e(param_1 + 0x12);
LAB_415489f8:
  FUN_4154a05e(param_1 + 10);
LAB_415484a6:
  FUN_41549d64(param_1 + 2);
  return local_34;
}
