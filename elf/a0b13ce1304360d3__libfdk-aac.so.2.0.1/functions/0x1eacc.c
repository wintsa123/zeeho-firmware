// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00099df8、FUN_0001df3c、FUN_0001499c、FUN_00014d00，操作全局量 LAB_0001eba0、LAB_0001ecec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001eacc
// 地址：0x1eacc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eacc(uint *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  sbyte sVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  uint *local_98;
  int local_94;
  uint local_90;
  int local_8c;
  int local_80;
  uint local_78;
  byte *local_74;
  uint local_70;
  short *local_64;
  byte *local_60;
  short *local_50;
  int local_4c;
  byte *local_48;

  local_50 = (short *)*param_3;
  if (*(int *)(param_2 + 0x52c) == 2) {
    local_50 = (short *)param_3[1];
  }
  iVar10 = *(int *)(param_2 + 0x50c);
  FUN_000a8b30(iVar10,0x1000);
  if ((param_4 & 4) == 0) {
    uVar16 = (uint)*(byte *)(param_2 + 0x530);
    bVar2 = *(byte *)(param_2 + 0x528);
    if (bVar2 != 0) {
      local_60 = (byte *)(*(int *)(param_2 + 0x540) + uVar16 + 0x1ff);
      iVar11 = *(int *)(param_2 + 0x534) * 4;
      local_4c = 0;
      local_48 = (byte *)(param_2 + 0x520);
      do {
        pbVar8 = local_48 + 1;
        uVar12 = (uint)*local_48;
        if (uVar16 != 0) {
          iVar13 = iVar11 * local_4c + iVar10;
          local_74 = local_60 + -uVar16;
          local_64 = local_50;
          local_94 = (int)*local_50;
          do {
            while( true ) {
              local_74 = local_74 + 1;
              local_90 = (uint)*local_74;
              local_64 = local_64 + 1;
              iVar7 = (int)*local_64;
              if (local_90 - 0x10 < 0x10) break;
              if (local_90 != 0 && 2 < local_90 - 0xd) goto LAB_0001eba0;
LAB_0001ecec:
              local_94 = iVar7;
              if (local_74 == local_60) goto LAB_0001ecf6;
            }
            *local_74 = 0xb;
            local_90 = 0xb;
LAB_0001eba0:
            iVar6 = local_90 * 8;
            iVar25 = *(int *)(&DAT_000e5060 + local_90 * 8);
            sVar3 = (&DAT_000e5065)[iVar6];
            bVar1 = (&DAT_000e5066)[iVar6];
            uVar9 = (uint)(byte)(&DAT_000e5064)[iVar6];
            uVar21 = (1 << sVar3) - 1;
            if (bVar1 == 0) {
              if (uVar12 != 0) {
                local_70 = 0;
                local_78 = iVar13;
                do {
                  if (local_94 < iVar7) {
                    local_98 = (uint *)(local_78 + local_94 * 4);
                    puVar22 = (uint *)(local_78 + (uVar9 + local_94) * 4);
                    local_8c = local_94;
                    do {
                      uVar23 = param_1[1];
                      uVar17 = 0;
                      uVar14 = *param_1;
                      do {
                        uVar15 = uVar14 << (2 - uVar23 & 0xff);
                        if ((int)(2 - uVar23) < 1) {
                          uVar15 = 0;
                          uVar24 = uVar23;
                        }
                        else {
                          uVar14 = FUN_00099df8(param_1 + 2);
                          uVar24 = param_1[1] + 0x20;
                          *param_1 = uVar14;
                        }
                        uVar23 = uVar24 - 2;
                        param_1[1] = uVar23;
                        uVar4 = *(ushort *)
                                 (iVar25 + uVar17 * 8 +
                                 ((uVar14 >> (uVar23 & 0xff) | uVar15) & 3) * 2);
                        uVar17 = (uint)(uVar4 >> 2);
                      } while ((uVar4 & 1) == 0);
                      bVar26 = (int)((uint)uVar4 << 0x1e) < 0;
                      if (bVar26) {
                        uVar24 = uVar24 - 1;
                      }
                      uVar14 = (uint)(uVar4 >> 2);
                      if (bVar26) {
                        param_1[1] = uVar24;
                      }
                      if (uVar9 != 0) {
                        puVar18 = local_98;
                        do {
                          uVar23 = uVar14 & uVar21;
                          if (uVar23 != 0) {
                            uVar17 = param_1[1] - 1;
                            if (param_1[1] == 0) {
                              uVar17 = FUN_00099df8(param_1 + 2);
                              *param_1 = uVar17;
                              param_1[1] = 0x1f;
                              uVar17 = uVar17 >> 0x1f;
                            }
                            else {
                              param_1[1] = uVar17;
                              uVar17 = *param_1 >> (uVar17 & 0xff) & 1;
                            }
                            if (uVar17 != 0) {
                              uVar23 = -uVar23;
                            }
                          }
                          puVar19 = puVar18 + 1;
                          *puVar18 = uVar23;
                          uVar14 = (int)uVar14 >> sVar3;
                          puVar18 = puVar19;
                        } while (puVar22 != puVar19);
                      }
                      if (local_90 == 0xb) {
                        uVar14 = FUN_0001df3c(param_1,*local_98);
                        *local_98 = uVar14;
                        uVar14 = FUN_0001df3c(param_1,local_98[1]);
                        local_98[1] = uVar14;
                      }
                      local_8c = local_8c + uVar9;
                      puVar22 = puVar22 + uVar9;
                      local_98 = local_98 + uVar9;
                    } while (local_8c < iVar7);
                  }
                  local_78 = local_78 + iVar11;
                  local_70 = local_70 + 1;
                } while (uVar12 != local_70);
              }
              goto LAB_0001ecec;
            }
            if (uVar12 == 0) goto LAB_0001ecec;
            local_78 = 0;
            local_80 = iVar13;
            do {
              if (local_94 < iVar7) {
                local_98 = (uint *)(local_80 + local_94 * 4);
                piVar20 = (int *)(local_80 + (uVar9 + local_94) * 4);
                local_8c = local_94;
                do {
                  uVar14 = *param_1;
                  uVar17 = 0;
                  uVar23 = param_1[1];
                  do {
                    uVar15 = uVar14 << (2 - uVar23 & 0xff);
                    if ((int)(2 - uVar23) < 1) {
                      uVar15 = 0;
                      uVar24 = uVar23;
                    }
                    else {
                      uVar14 = FUN_00099df8(param_1 + 2);
                      uVar24 = param_1[1] + 0x20;
                      *param_1 = uVar14;
                    }
                    uVar23 = uVar24 - 2;
                    param_1[1] = uVar23;
                    uVar4 = *(ushort *)
                             (iVar25 + uVar17 * 8 + ((uVar14 >> (uVar23 & 0xff) | uVar15) & 3) * 2);
                    uVar17 = (uint)(uVar4 >> 2);
                  } while ((uVar4 & 1) == 0);
                  uVar14 = (uint)uVar4 << 0x1e;
                  bVar26 = (int)uVar14 < 0;
                  if (bVar26) {
                    uVar14 = uVar24 - 1;
                  }
                  uVar23 = (uint)(uVar4 >> 2);
                  if (bVar26) {
                    param_1[1] = uVar14;
                  }
                  puVar22 = local_98;
                  if (uVar9 != 0) {
                    do {
                      uVar14 = uVar21 & uVar23;
                      uVar23 = (int)uVar23 >> sVar3;
                      piVar5 = (int *)(puVar22 + 1);
                      *puVar22 = uVar14 - bVar1;
                      puVar22 = (uint *)piVar5;
                    } while (piVar20 != piVar5);
                  }
                  if (local_90 == 0xb) {
                    iVar6 = FUN_0001df3c(param_1,*local_98);
                    *local_98 = iVar6;
                    iVar6 = FUN_0001df3c(param_1,local_98[1]);
                    local_98[1] = iVar6;
                  }
                  local_8c = local_8c + uVar9;
                  piVar20 = piVar20 + uVar9;
                  local_98 = local_98 + uVar9;
                } while (local_8c < iVar7);
              }
              local_80 = local_80 + iVar11;
              local_78 = local_78 + 1;
            } while (uVar12 != local_78);
            local_94 = iVar7;
          } while (local_74 != local_60);
        }
LAB_0001ecf6:
        local_4c = local_4c + uVar12;
        local_60 = local_60 + 0x10;
        local_48 = pbVar8;
      } while ((byte *)(param_2 + 0x520) + bVar2 != pbVar8);
    }
    goto LAB_0001ed0e;
  }
  if (*(short *)(*(int *)(param_2 + 0x540) + 0x872) == 0) goto LAB_0001ed0e;
  iVar13 = *(int *)(param_2 + 0x544) + 0x23b8;
  iVar11 = FUN_0001499c(iVar13,param_2,param_3,param_1);
  if (iVar11 != 0) {
    return 0x4004;
  }
  iVar11 = FUN_00014d00(iVar13,param_2,param_3,param_1);
  if (iVar11 != 0) {
    FUN_00015820(iVar13);
  }
  uVar16 = param_1[1];
  uVar12 = param_1[9];
  uVar9 = (uint)*(short *)(*(int *)(param_2 + 0x540) + 0x872);
  if (uVar9 < uVar16) {
    if (uVar12 == 0) {
      param_1[1] = uVar16 - uVar9;
      goto LAB_0001ed0e;
    }
LAB_0001ed88:
    if (uVar16 != 0) {
      FUN_00099f5c(param_1 + 2,*param_1,uVar16);
      uVar12 = param_1[9];
    }
  }
  else {
    if (uVar12 != 0) goto LAB_0001ed88;
    FUN_0009a184(param_1 + 2);
    uVar12 = param_1[9];
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0009a1a4(param_1 + 2,uVar9,uVar12 & 0xff);
LAB_0001ed0e:
  if ((*(int *)(param_2 + 0x52c) == 2) || ((param_4 & 0x18) != 0)) {
    return 0;
  }
  FUN_00022db0(*(int *)(param_2 + 0x540) + 0x566,*param_3,iVar10);
  return 0;
}
