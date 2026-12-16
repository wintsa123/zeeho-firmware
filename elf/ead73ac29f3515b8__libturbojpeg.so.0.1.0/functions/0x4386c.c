// 功能：实现 tjTransform：转换、编码或序列化数据；调用 builtin_strncpy、putenv、_setjmp、FUN_0004a358、malloc，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjTransform
// 地址：0x4386c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjTransform(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
           undefined4 *param_7,uint param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  size_t __size;
  undefined4 uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int iVar13;
  void *pvVar14;
  undefined4 local_cc [4];
  int local_bc;
  int local_b8;
  undefined4 *local_b4;
  int local_b0;
  void *local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 *local_8c;
  int local_88;
  undefined4 *local_84;
  undefined4 local_80;
  int local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  undefined4 *local_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  local_ac = (void *)0x0;
  local_a8 = 0;
  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  local_a4 = param_1 + 0x178;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  local_b0 = param_1;
  local_a0 = param_2;
  iStack_9c = param_3;
  local_98 = param_4;
  local_94 = param_1;
  if ((*(uint *)(param_1 + 0x560) & 3) == 3) {
    if (param_3 != 0 && param_2 != 0) {
      iVar7 = 0;
      if (param_5 != 0) {
        iVar7 = param_4;
      }
      if (((param_5 != 0 && param_4 != 0) && -1 < iVar7) &&
         ((param_6 != 0 && param_7 != (undefined4 *)0x0) && -1 < (int)param_8)) {
        if ((int)(param_8 << 0x1c) < 0) {
          putenv("JSIMD_FORCEMMX=1");
        }
        else if ((int)(param_8 << 0x1b) < 0) {
          putenv("JSIMD_FORCESSE=1");
        }
        else if ((int)(param_8 << 0x1a) < 0) {
          putenv("JSIMD_FORCESSE2=1");
        }
        iVar7 = _setjmp((__jmp_buf_tag *)(local_b0 + 0x3d0));
        if (iVar7 == 0) {
          FUN_0004a358(local_a4,local_a0,iStack_9c);
          __size = local_98 * 0x58;
          local_ac = malloc(__size);
          if (local_ac == (void *)0x0) {
            local_a8 = 0xffffffff;
            builtin_strncpy(s_No_error_000621c8,"tjTransfo",9);
            s_No_error_000621c8_9._0_1_ = 'r';
            s_No_error_000621c8_9._1_1_ = 'm';
            s_No_error_000621c8_9._2_1_ = '(';
            DAT_000621d4._0_1_ = ')';
            DAT_000621d4._1_1_ = ':';
            DAT_000621d4._2_1_ = ' ';
            DAT_000621d4._3_1_ = 'M';
            DAT_000621d8._0_1_ = 'e';
            DAT_000621d8._1_1_ = 'm';
            DAT_000621d8._2_1_ = 'o';
            DAT_000621d8._3_1_ = 'r';
            DAT_000621dc._0_1_ = 'y';
            DAT_000621dc._1_1_ = ' ';
            DAT_000621dc._2_1_ = 'a';
            DAT_000621dc._3_1_ = 'l';
            DAT_000621e0._0_1_ = 'l';
            DAT_000621e0._1_1_ = 'o';
            DAT_000621e0._2_1_ = 'c';
            DAT_000621e0._3_1_ = 'a';
            DAT_000621e4._0_1_ = 't';
            DAT_000621e4._1_1_ = 'i';
            DAT_000621e4._2_1_ = 'o';
            DAT_000621e4._3_1_ = 'n';
            DAT_000621e8._0_1_ = ' ';
            DAT_000621e8._1_1_ = 'f';
            DAT_000621e8._2_1_ = 'a';
            DAT_000621e8._3_1_ = 'i';
            DAT_000621ec._0_1_ = 'l';
            DAT_000621ec._1_1_ = 'u';
            DAT_000621ec._2_1_ = 'r';
            DAT_000621ec._3_1_ = 'e';
            DAT_000621f0._0_1_ = 0;
          }
          else {
            memset(local_ac,0,__size);
            iVar7 = local_a4;
            if (0 < local_98) {
              puVar3 = param_7;
              iVar4 = 0;
              do {
                iVar8 = puVar3[4];
                puVar3 = puVar3 + 8;
                *(undefined4 *)((int)local_ac + iVar4) = *(undefined4 *)(&DAT_000519c8 + iVar8 * 4);
                *(uint *)((int)local_ac + iVar4 + 0x14) = (uint)(iVar8 == 1 && local_98 != 1);
                iVar4 = iVar4 + 0x58;
              } while (param_7 + local_98 * 8 != puVar3);
              iVar4 = 0;
              puVar3 = param_7;
              do {
                uVar9 = puVar3[5];
                local_58 = uVar9 & 1;
                iStack_4c = -((int)(uVar9 << 0x1d) >> 0x1f);
                uStack_54 = (uVar9 & 3) >> 1;
                local_50 = (uVar9 & 0xf) >> 3;
                *(ulonglong *)((int)local_ac + iVar4 + 4) =
                     CONCAT44(uStack_54,uVar9) & 0xffffffff00000001;
                *(ulonglong *)((int)local_ac + iVar4 + 0xc) = CONCAT44(iStack_4c,local_50);
                if (iStack_4c != 0) {
                  uVar10 = *puVar3;
                  iVar8 = puVar3[2];
                  *(undefined4 *)((int)local_ac + iVar4 + 0x2c) = 1;
                  *(undefined4 *)((int)local_ac + iVar4 + 0x28) = uVar10;
                  uVar10 = puVar3[1];
                  *(undefined4 *)((int)local_ac + iVar4 + 0x34) = 1;
                  *(int *)((int)local_ac + iVar4 + 0x18) = iVar8;
                  *(undefined4 *)((int)local_ac + iVar4 + 0x30) = uVar10;
                  if (iVar8 != 0) {
                    *(undefined4 *)((int)local_ac + iVar4 + 0x1c) = 1;
                  }
                  iVar8 = puVar3[3];
                  *(int *)((int)local_ac + iVar4 + 0x20) = iVar8;
                  if (iVar8 != 0) {
                    *(undefined4 *)((int)local_ac + iVar4 + 0x24) = 1;
                  }
                }
                puVar3 = puVar3 + 8;
                iVar4 = iVar4 + 0x58;
              } while (param_7 + local_98 * 8 != puVar3);
            }
            FUN_0004a03c(local_a4,2);
            FUN_00022330(iVar7,1);
            local_70 = FUN_0003efa0(iVar7);
            iVar4 = local_98;
            iVar7 = local_a4;
            pvVar11 = local_ac;
            if (local_70 < 0) {
              local_a8 = 0xffffffff;
              memcpy(s_No_error_000621c8,
                     "tjTransform(): Could not determine subsampling type for JPEG image",0x43);
            }
            else {
              iVar8 = 0;
              if (0 < local_98) {
                iVar8 = 0;
                puVar3 = param_7;
                local_6c = 0;
                do {
                  pvVar14 = (void *)(iVar8 * 0x58 + (int)pvVar11);
                  iVar8 = iVar8 + 1;
                  iVar5 = FUN_00049b34(iVar7,pvVar14);
                  if (iVar5 == 0) {
                    local_a8 = 0xffffffff;
                    builtin_strncpy(s_No_error_000621c8,"tjTransfo",9);
                    s_No_error_000621c8_9._0_1_ = 'r';
                    s_No_error_000621c8_9._1_1_ = 'm';
                    s_No_error_000621c8_9._2_1_ = '(';
                    DAT_000621d4._0_1_ = ')';
                    DAT_000621d4._1_1_ = ':';
                    DAT_000621d4._2_1_ = ' ';
                    DAT_000621d4._3_1_ = 'T';
                    DAT_000621d8._0_1_ = 'r';
                    DAT_000621d8._1_1_ = 'a';
                    DAT_000621d8._2_1_ = 'n';
                    DAT_000621d8._3_1_ = 's';
                    DAT_000621dc._0_1_ = 'f';
                    DAT_000621dc._1_1_ = 'o';
                    DAT_000621dc._2_1_ = 'r';
                    DAT_000621dc._3_1_ = 'm';
                    DAT_000621e0._0_1_ = ' ';
                    DAT_000621e0._1_1_ = 'i';
                    DAT_000621e0._2_1_ = 's';
                    DAT_000621e0._3_1_ = ' ';
                    DAT_000621e4._0_1_ = 'n';
                    DAT_000621e4._1_1_ = 'o';
                    DAT_000621e4._2_1_ = 't';
                    DAT_000621e4._3_1_ = ' ';
                    DAT_000621e8._0_1_ = 'p';
                    DAT_000621e8._1_1_ = 'e';
                    DAT_000621e8._2_1_ = 'r';
                    DAT_000621e8._3_1_ = 'f';
                    DAT_000621ec._0_1_ = 'e';
                    DAT_000621ec._1_1_ = 'c';
                    DAT_000621ec._2_1_ = 't';
                    DAT_000621ec._3_1_ = '\0';
                    goto LAB_0004390a;
                  }
                  if (*(int *)((int)pvVar14 + 0x10) != 0) {
                    iVar5 = *(int *)((int)pvVar14 + 0x50);
                    FUN_0004e994(*puVar3,iVar5);
                    if (extraout_r1 == 0) {
                      iVar13 = *(int *)((int)pvVar14 + 0x54);
                      FUN_0004e994(puVar3[1],iVar13);
                      if (extraout_r1_00 == 0) goto LAB_00043ab0;
                    }
                    else {
                      iVar13 = *(int *)((int)pvVar14 + 0x54);
                    }
                    local_a8 = 0xffffffff;
                    snprintf(s_No_error_000621c8,200,
                             "To crop this JPEG image, x must be a multiple of %d\nand y must be a multiple of %d.\n"
                             ,iVar5,iVar13);
                    goto LAB_0004390a;
                  }
LAB_00043ab0:
                  puVar3 = puVar3 + 8;
                } while (iVar4 != iVar8);
                iVar8 = local_6c;
              }
              local_80 = FUN_00030468(local_a4);
              if (0 < local_98) {
                local_68 = param_8 & 0x400;
                local_5c = local_cc;
                local_60 = (uint)(local_68 == 0);
                local_84 = param_7;
                local_74 = iVar8;
                do {
                  pvVar11 = (void *)(iVar8 * 0x58 + (int)local_ac);
                  if (*(int *)((int)pvVar11 + 0x10) == 0) {
                    uVar10 = *(undefined4 *)(local_a4 + 0x1c);
                    uVar6 = *(undefined4 *)(local_a4 + 0x20);
                  }
                  else {
                    uVar10 = *(undefined4 *)((int)pvVar11 + 0x18);
                    uVar6 = *(undefined4 *)((int)pvVar11 + 0x20);
                  }
                  if (local_68 != 0) {
                    uVar10 = tjBufSize(uVar10,uVar6,local_70);
                    *(undefined4 *)(param_6 + iVar8 * 4) = uVar10;
                  }
                  puVar3 = local_84;
                  if (-1 < (int)(local_84[5] << 0x1b)) {
                    FUN_0004a188(local_94,iVar8 * 4 + param_5,param_6 + iVar8 * 4,local_60);
                  }
                  iVar4 = local_94;
                  iVar7 = local_a4;
                  FUN_00021f20(local_a4,local_94);
                  local_7c = FUN_00043f2c(iVar7,iVar4,local_80,pvVar11);
                  iVar7 = local_94;
                  if ((int)(puVar3[5] << 0x1b) < 0) {
                    FUN_0001eca8(local_94,1);
                  }
                  else {
                    FUN_00021dfc(local_94,local_7c);
                    FUN_0004a06c(local_a4,iVar7,2);
                  }
                  FUN_000441fc(local_a4,local_94,local_80,pvVar11);
                  if ((puVar3[7] != 0) && (0 < *(int *)(local_94 + 0x3c))) {
                    local_90 = local_74;
                    local_88 = iVar8;
                    do {
                      puVar1 = local_5c;
                      local_48 = 0;
                      local_3c = 8;
                      local_38 = 0;
                      iVar7 = local_90 * 0x54 + *(int *)(local_94 + 0x44);
                      local_34 = 0;
                      local_64 = local_90;
                      local_40 = *(int *)(iVar7 + 0x1c) << 3;
                      local_2c = *(int *)(iVar7 + 0x20) << 3;
                      local_30 = local_40;
                      if (*(int *)(iVar7 + 0x20) != 0) {
                        iVar8 = *(int *)(iVar7 + 0xc);
                        local_78 = 0;
                        iVar4 = local_74;
                        do {
                          iVar5 = (**(code **)(*(int *)(local_a4 + 4) + 0x20))
                                            (local_a4,*(undefined4 *)(local_7c + local_64 * 4),
                                             local_78,iVar8,1);
                          iVar8 = *(int *)(iVar7 + 0xc);
                          if (0 < iVar8) {
                            local_8c = &local_48;
                            puVar12 = (undefined4 *)(iVar5 + -4);
                            iVar5 = local_74;
                            iVar13 = iVar4;
                            do {
                              iVar2 = local_2c;
                              iVar8 = local_30;
                              uVar10 = local_34;
                              iVar5 = iVar5 + 1;
                              puVar12 = puVar12 + 1;
                              uVar6 = *puVar12;
                              local_b8 = local_88;
                              iVar4 = iVar13 + 8;
                              local_b4 = puVar3;
                              local_bc = local_90;
                              local_44 = iVar13;
                              *puVar1 = local_38;
                              puVar1[1] = uVar10;
                              puVar1[2] = iVar8;
                              puVar1[3] = iVar2;
                              iVar8 = (*(code *)puVar3[7])
                                                (uVar6,*local_8c,local_8c[1],local_8c[2],local_3c);
                              if (iVar8 == -1) {
                                builtin_strncpy(s_No_error_000621c8,"tjTransfo",9);
                                s_No_error_000621c8_9._0_1_ = 'r';
                                s_No_error_000621c8_9._1_1_ = 'm';
                                s_No_error_000621c8_9._2_1_ = '(';
                                DAT_000621d4._0_1_ = ')';
                                DAT_000621d4._1_1_ = ':';
                                DAT_000621d4._2_1_ = ' ';
                                DAT_000621d4._3_1_ = 'E';
                                DAT_000621d8._0_1_ = 'r';
                                DAT_000621d8._1_1_ = 'r';
                                DAT_000621d8._2_1_ = 'o';
                                DAT_000621d8._3_1_ = 'r';
                                DAT_000621dc._0_1_ = ' ';
                                DAT_000621dc._1_1_ = 'i';
                                DAT_000621dc._2_1_ = 'n';
                                DAT_000621dc._3_1_ = ' ';
                                DAT_000621e0._0_1_ = 'c';
                                DAT_000621e0._1_1_ = 'u';
                                DAT_000621e0._2_1_ = 's';
                                DAT_000621e0._3_1_ = 't';
                                DAT_000621e4._0_1_ = 'o';
                                DAT_000621e4._1_1_ = 'm';
                                DAT_000621e4._2_1_ = ' ';
                                DAT_000621e4._3_1_ = 'f';
                                DAT_000621e8._0_1_ = 'i';
                                DAT_000621e8._1_1_ = 'l';
                                DAT_000621e8._2_1_ = 't';
                                DAT_000621e8._3_1_ = 'e';
                                DAT_000621ec = CONCAT22(DAT_000621ec._2_2_,0x72);
                                local_a8 = 0xffffffff;
                                goto LAB_0004390a;
                              }
                              iVar8 = *(int *)(iVar7 + 0xc);
                              iVar13 = iVar4;
                            } while (iVar5 < iVar8);
                          }
                          local_78 = local_78 + iVar8;
                        } while (local_78 < *(uint *)(iVar7 + 0x20));
                      }
                      local_90 = local_90 + 1;
                    } while (local_90 < *(int *)(local_94 + 0x3c));
                    iVar8 = local_88;
                  }
                  if (-1 < (int)(puVar3[5] << 0x1b)) {
                    FUN_0001186c(local_94);
                  }
                  iVar8 = iVar8 + 1;
                  local_84 = local_84 + 8;
                } while (local_98 != iVar8);
              }
              FUN_000223bc(local_a4);
            }
          }
        }
        else {
          local_a8 = 0xffffffff;
        }
        goto LAB_0004390a;
      }
    }
    local_a8 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjTransfo",9);
    s_No_error_000621c8_9._0_1_ = 'r';
    s_No_error_000621c8_9._1_1_ = 'm';
    s_No_error_000621c8_9._2_1_ = '(';
    DAT_000621d4._0_1_ = ')';
    DAT_000621d4._1_1_ = ':';
    DAT_000621d4._2_1_ = ' ';
    DAT_000621d4._3_1_ = 'I';
    DAT_000621d8._0_1_ = 'n';
    DAT_000621d8._1_1_ = 'v';
    DAT_000621d8._2_1_ = 'a';
    DAT_000621d8._3_1_ = 'l';
    DAT_000621dc._0_1_ = 'i';
    DAT_000621dc._1_1_ = 'd';
    DAT_000621dc._2_1_ = ' ';
    DAT_000621dc._3_1_ = 'a';
    DAT_000621e0._0_1_ = 'r';
    DAT_000621e0._1_1_ = 'g';
    DAT_000621e0._2_1_ = 'u';
    DAT_000621e0._3_1_ = 'm';
    DAT_000621e4._0_1_ = 'e';
    DAT_000621e4._1_1_ = 'n';
    DAT_000621e4._2_1_ = 't';
    DAT_000621e4._3_1_ = '\0';
    iVar7 = *(int *)(param_1 + 0x14);
  }
  else {
    local_a8 = 0xffffffff;
    memcpy(s_No_error_000621c8,"tjTransform(): Instance has not been initialized for transformation"
           ,0x44);
LAB_0004390a:
    iVar7 = *(int *)(local_b0 + 0x14);
  }
  if (iVar7 < 0x65) {
    iVar7 = *(int *)(local_a4 + 0x14);
  }
  else {
    thunk_FUN_0001eee0(local_b0);
    iVar7 = *(int *)(local_a4 + 0x14);
  }
  if (200 < iVar7) {
    thunk_FUN_0001eee0(local_a4);
  }
  if (local_ac != (void *)0x0) {
    free(local_ac);
  }
  if (*(int *)(local_b0 + 0x55c) == 0) {
    return local_a8;
  }
  return 0xffffffff;
}
