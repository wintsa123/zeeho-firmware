// 功能：实现 jpeg_gen_optimal_table：处理相关业务逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_gen_optimal_table
// 地址：0x1da30
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_gen_optimal_table(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  int local_868;
  undefined4 local_854;
  undefined4 uStack_850;
  undefined4 local_84c;
  undefined4 local_848;
  undefined4 local_844;
  int iStack_840;
  undefined4 local_83c;
  undefined4 uStack_838;
  int local_834;
  int local_830 [257];
  int aiStack_42c [258];

  uStack_850 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_84c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_848 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_854 = 0;
  local_844 = 0;
  local_83c = 0;
  uStack_838 = uStack_850 << 8;
  local_834._0_1_ = (undefined1)((uint)uStack_850 >> 0x18);
  iStack_840 = uStack_850;
  memset(local_830,0,0x404);
  memset(aiStack_42c,0xff,0x404);
  local_868 = 1000000000;
  *(undefined4 *)(param_3 + 0x400) = 1;
  while( true ) {
    iVar8 = 0;
    iVar5 = -1;
    piVar11 = (int *)(param_3 + -4);
    iVar9 = local_868;
    do {
      piVar11 = piVar11 + 1;
      iVar4 = *piVar11;
      if (iVar4 == 0 || iVar9 < iVar4) {
        iVar4 = iVar9;
      }
      else {
        iVar5 = iVar8;
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar4;
    } while (iVar8 != 0x101);
    iVar9 = 0;
    iVar8 = -1;
    iVar4 = local_868;
    piVar11 = (int *)(param_3 + -4);
    do {
      piVar11 = piVar11 + 1;
      iVar12 = *piVar11;
      if (iVar12 == 0 || (iVar4 < iVar12 || iVar5 == iVar9)) {
        iVar12 = iVar4;
      }
      else {
        iVar8 = iVar9;
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar12;
    } while (iVar9 != 0x101);
    if (iVar8 < 0) break;
    iVar9 = aiStack_42c[iVar5];
    *(int *)(param_3 + iVar5 * 4) = *(int *)(param_3 + iVar8 * 4) + *(int *)(param_3 + iVar5 * 4);
    iVar4 = local_830[iVar5];
    *(undefined4 *)(param_3 + iVar8 * 4) = 0;
    local_830[iVar5] = iVar4 + 1;
    while (iVar4 = iVar9, -1 < iVar4) {
      local_830[iVar4] = local_830[iVar4] + 1;
      iVar5 = iVar4;
      iVar9 = aiStack_42c[iVar4];
    }
    aiStack_42c[iVar5] = iVar8;
    iVar5 = aiStack_42c[iVar8];
    local_830[iVar8] = local_830[iVar8] + 1;
    for (; -1 < iVar5; iVar5 = aiStack_42c[iVar5]) {
      local_830[iVar5] = local_830[iVar5] + 1;
    }
  }
  piVar11 = &local_834;
  do {
    piVar11 = piVar11 + 1;
    iVar5 = *piVar11;
    if (iVar5 != 0) {
      if (0x20 < iVar5) {
        puVar10 = (undefined4 *)*param_1;
        puVar10[5] = 0x27;
        (*(code *)*puVar10)(param_1);
      }
      *(char *)((int)local_830 + iVar5 + -0x24) = *(char *)((int)local_830 + iVar5 + -0x24) + '\x01'
      ;
    }
  } while (piVar11 != local_830 + 0x100);
  pcVar13 = (char *)((int)&uStack_838 + 2);
  iVar5 = 0x1f;
  do {
    iVar9 = iVar5 + -1;
    cVar6 = pcVar13[2];
    uVar1 = local_854;
    iVar8 = uStack_850;
    uVar2 = local_84c;
    uVar3 = local_848;
    while (local_854 = uVar1, uStack_850 = iVar8, local_84c = uVar2, local_848 = uVar3,
          cVar6 != '\0') {
      if (*pcVar13 == '\0') {
        pcVar7 = pcVar13;
        iVar12 = iVar9;
        do {
          pcVar7 = pcVar7 + -1;
          iVar8 = iVar12;
          iVar4 = iVar12 + -1;
          iVar12 = iVar12 + -1;
        } while (*pcVar7 == '\0');
      }
      else {
        iVar8 = iVar5;
        iVar4 = iVar9;
      }
      pcVar13[2] = cVar6 + -2;
      pcVar13[1] = pcVar13[1] + '\x01';
      *(char *)((int)local_830 + iVar8 + -0x24) = *(char *)((int)local_830 + iVar8 + -0x24) + '\x02'
      ;
      *(char *)((int)local_830 + iVar4 + -0x24) = *(char *)((int)local_830 + iVar4 + -0x24) + -1;
      uVar1 = local_854;
      iVar8 = uStack_850;
      uVar2 = local_84c;
      uVar3 = local_848;
      cVar6 = pcVar13[2];
    }
    pcVar13 = pcVar13 + -1;
    iVar5 = iVar9;
  } while (iVar9 != 0xf);
  if ((char)local_844 == '\0') {
    local_848._3_1_ = (char)((uint)uVar3 >> 0x18);
    iVar5 = 0xf;
    if (local_848._3_1_ == '\0') {
      local_848._2_1_ = (char)((uint)uVar3 >> 0x10);
      if (local_848._2_1_ == '\0') {
        local_848._1_1_ = (char)((uint)uVar3 >> 8);
        if (local_848._1_1_ == '\0') {
          local_848._0_1_ = (char)uVar3;
          if ((char)local_848 == '\0') {
            local_84c._3_1_ = (char)((uint)uVar2 >> 0x18);
            if (local_84c._3_1_ == '\0') {
              local_84c._2_1_ = (char)((uint)uVar2 >> 0x10);
              if (local_84c._2_1_ == '\0') {
                local_84c._1_1_ = (char)((uint)uVar2 >> 8);
                if (local_84c._1_1_ == '\0') {
                  local_84c._0_1_ = (char)uVar2;
                  if ((char)local_84c == '\0') {
                    uStack_850._3_1_ = (char)((uint)iVar8 >> 0x18);
                    if (uStack_850._3_1_ == '\0') {
                      uStack_850._2_1_ = (char)((uint)iVar8 >> 0x10);
                      if (uStack_850._2_1_ == '\0') {
                        uStack_850._1_1_ = (char)((uint)iVar8 >> 8);
                        if (uStack_850._1_1_ == '\0') {
                          uStack_850._0_1_ = (char)iVar8;
                          if ((char)uStack_850 == '\0') {
                            local_854._3_1_ = (char)((uint)uVar1 >> 0x18);
                            if (local_854._3_1_ == '\0') {
                              local_854._2_1_ = (char)((uint)uVar1 >> 0x10);
                              if (local_854._2_1_ == '\0') {
                                local_854._1_1_ = (char)((uint)uVar1 >> 8);
                                if (local_854._1_1_ == '\0') {
                                  local_854._0_1_ = (char)uVar1;
                                  iVar5 = 0;
                                  local_848._3_1_ = (char)local_854;
                                }
                                else {
                                  iVar5 = 1;
                                  local_848._3_1_ = local_854._1_1_;
                                }
                              }
                              else {
                                iVar5 = 2;
                                local_848._3_1_ = local_854._2_1_;
                              }
                            }
                            else {
                              iVar5 = 3;
                              local_848._3_1_ = local_854._3_1_;
                            }
                          }
                          else {
                            iVar5 = 4;
                            local_848._3_1_ = (char)uStack_850;
                          }
                        }
                        else {
                          iVar5 = 5;
                          local_848._3_1_ = uStack_850._1_1_;
                        }
                      }
                      else {
                        iVar5 = 6;
                        local_848._3_1_ = uStack_850._2_1_;
                      }
                    }
                    else {
                      iVar5 = 7;
                      local_848._3_1_ = uStack_850._3_1_;
                    }
                  }
                  else {
                    iVar5 = 8;
                    local_848._3_1_ = (char)local_84c;
                  }
                }
                else {
                  iVar5 = 9;
                  local_848._3_1_ = local_84c._1_1_;
                }
              }
              else {
                iVar5 = 10;
                local_848._3_1_ = local_84c._2_1_;
              }
            }
            else {
              iVar5 = 0xb;
              local_848._3_1_ = local_84c._3_1_;
            }
          }
          else {
            iVar5 = 0xc;
            local_848._3_1_ = (char)local_848;
          }
        }
        else {
          iVar5 = 0xd;
          local_848._3_1_ = local_848._1_1_;
        }
      }
      else {
        iVar5 = 0xe;
        local_848._3_1_ = local_848._2_1_;
      }
    }
  }
  else {
    iVar5 = 0x10;
    local_848._3_1_ = (char)local_844;
  }
  cVar6 = local_848._3_1_ + -1;
  *(char *)((int)local_830 + iVar5 + -0x24) = cVar6;
  iVar5 = 1;
  iVar8 = 0;
  *param_2 = local_854;
  param_2[1] = uStack_850;
  *(char *)(param_2 + 4) = (char)local_844;
  param_2[2] = local_84c;
  param_2[3] = local_848;
  do {
    cVar6 = '\0';
    piVar11 = &local_834;
    do {
      piVar11 = piVar11 + 1;
      iVar9 = *piVar11;
      bVar14 = iVar9 == iVar5;
      if (bVar14) {
        iVar9 = (int)param_2 + iVar8;
        iVar8 = iVar8 + 1;
      }
      if (bVar14) {
        *(char *)(iVar9 + 0x11) = cVar6;
      }
      cVar6 = cVar6 + '\x01';
    } while (piVar11 != local_830 + 0xff);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x21);
  param_2[0x45] = 0;
  return;
}
