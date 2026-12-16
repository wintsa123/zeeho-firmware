// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_make_d_derived_tbl，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a0a8
// 地址：0x2a0a8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0002a0a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;

  iVar7 = param_1[0x6f];
  if ((((param_1[100] != 0) || (param_1[0x65] != 0x3f)) || (param_1[0x66] != 0)) ||
     (param_1[0x67] != 0)) {
    iVar5 = *param_1;
    *(undefined4 *)(iVar5 + 0x14) = 0x7a;
    pcVar6 = *(code **)(iVar5 + 4);
    (*pcVar6)(param_1,0xffffffff,0x7a,pcVar6,param_4);
  }
  if (0 < param_1[0x52]) {
    iVar5 = 0;
    puVar10 = (undefined4 *)(iVar7 + 0x14);
    piVar11 = param_1 + 0x53;
    do {
      iVar5 = iVar5 + 1;
      iVar1 = *(int *)(*piVar11 + 0x14);
      iVar9 = *(int *)(*piVar11 + 0x18);
      jpeg_make_d_derived_tbl(param_1,1,iVar1,iVar7 + 0x28 + iVar1 * 4);
      jpeg_make_d_derived_tbl(param_1,0,iVar9,iVar7 + 0x38 + iVar9 * 4);
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar5 < param_1[0x52]);
  }
  iVar5 = param_1[0x59];
  if (0 < iVar5) {
    iVar2 = param_1[param_1[0x5a] + 0x53];
    iVar1 = *(int *)(iVar2 + 0x18);
    iVar9 = *(int *)(iVar2 + 0x30);
    *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar7 + (*(int *)(iVar2 + 0x14) + 10) * 4);
    *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
    bVar12 = iVar9 != 0;
    if (bVar12) {
      uVar4 = (uint)(1 < *(int *)(iVar2 + 0x24));
    }
    else {
      uVar4 = 0;
    }
    *(uint *)(iVar7 + 0xc0) = uVar4;
    *(uint *)(iVar7 + 0x98) = (uint)bVar12;
    if (iVar5 != 1) {
      iVar9 = param_1[param_1[0x5b] + 0x53];
      iVar1 = *(int *)(iVar9 + 0x18);
      iVar2 = *(int *)(iVar9 + 0x30);
      *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(iVar7 + (*(int *)(iVar9 + 0x14) + 10) * 4);
      *(undefined4 *)(iVar7 + 0x74) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
      if (iVar2 == 0) {
        uVar3 = 0;
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
        if (*(int *)(iVar9 + 0x24) < 2) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      *(undefined4 *)(iVar7 + 0xc4) = uVar3;
      *(undefined4 *)(iVar7 + 0x9c) = uVar8;
      if (iVar5 != 2) {
        iVar9 = param_1[param_1[0x5c] + 0x53];
        iVar1 = *(int *)(iVar9 + 0x18);
        iVar2 = *(int *)(iVar9 + 0x30);
        *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar7 + (*(int *)(iVar9 + 0x14) + 10) * 4);
        *(undefined4 *)(iVar7 + 0x78) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
        if (iVar2 == 0) {
          uVar3 = 0;
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
          if (*(int *)(iVar9 + 0x24) < 2) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
          }
        }
        *(undefined4 *)(iVar7 + 200) = uVar3;
        *(undefined4 *)(iVar7 + 0xa0) = uVar8;
        if (iVar5 != 3) {
          iVar9 = param_1[param_1[0x5d] + 0x53];
          iVar1 = *(int *)(iVar9 + 0x18);
          iVar2 = *(int *)(iVar9 + 0x30);
          *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar7 + (*(int *)(iVar9 + 0x14) + 10) * 4)
          ;
          *(undefined4 *)(iVar7 + 0x7c) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
          if (iVar2 == 0) {
            uVar3 = 0;
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
            if (*(int *)(iVar9 + 0x24) < 2) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
          }
          *(undefined4 *)(iVar7 + 0xcc) = uVar3;
          *(undefined4 *)(iVar7 + 0xa4) = uVar8;
          if (iVar5 != 4) {
            iVar9 = param_1[param_1[0x5e] + 0x53];
            iVar1 = *(int *)(iVar9 + 0x18);
            iVar2 = *(int *)(iVar9 + 0x30);
            *(undefined4 *)(iVar7 + 0x58) =
                 *(undefined4 *)(iVar7 + (*(int *)(iVar9 + 0x14) + 10) * 4);
            *(undefined4 *)(iVar7 + 0x80) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
            if (iVar2 == 0) {
              uVar3 = 0;
              uVar8 = 0;
            }
            else {
              uVar8 = 1;
              if (*(int *)(iVar9 + 0x24) < 2) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
            }
            *(undefined4 *)(iVar7 + 0xd0) = uVar3;
            *(undefined4 *)(iVar7 + 0xa8) = uVar8;
            if (iVar5 != 5) {
              iVar2 = param_1[param_1[0x5f] + 0x53];
              iVar1 = *(int *)(iVar2 + 0x18);
              iVar9 = *(int *)(iVar2 + 0x30);
              *(undefined4 *)(iVar7 + 0x5c) =
                   *(undefined4 *)(iVar7 + (*(int *)(iVar2 + 0x14) + 10) * 4);
              *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
              if (iVar9 == 0) {
                uVar3 = 0;
                uVar8 = 0;
              }
              else {
                uVar3 = 1;
                if (*(int *)(iVar2 + 0x24) < 2) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = 1;
                }
              }
              *(undefined4 *)(iVar7 + 0xd4) = uVar8;
              *(undefined4 *)(iVar7 + 0xac) = uVar3;
              if (iVar5 != 6) {
                iVar2 = param_1[param_1[0x60] + 0x53];
                iVar1 = *(int *)(iVar2 + 0x18);
                iVar9 = *(int *)(iVar2 + 0x30);
                *(undefined4 *)(iVar7 + 0x60) =
                     *(undefined4 *)(iVar7 + (*(int *)(iVar2 + 0x14) + 10) * 4);
                *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
                if (iVar9 == 0) {
                  uVar3 = 0;
                  uVar8 = 0;
                }
                else {
                  uVar3 = 1;
                  if (*(int *)(iVar2 + 0x24) < 2) {
                    uVar8 = 0;
                  }
                  else {
                    uVar8 = 1;
                  }
                }
                *(undefined4 *)(iVar7 + 0xd8) = uVar8;
                *(undefined4 *)(iVar7 + 0xb0) = uVar3;
                if (iVar5 != 7) {
                  iVar9 = param_1[param_1[0x61] + 0x53];
                  iVar1 = *(int *)(iVar9 + 0x18);
                  iVar2 = *(int *)(iVar9 + 0x30);
                  *(undefined4 *)(iVar7 + 100) =
                       *(undefined4 *)(iVar7 + (*(int *)(iVar9 + 0x14) + 10) * 4);
                  *(undefined4 *)(iVar7 + 0x8c) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
                  bVar12 = iVar2 != 0;
                  if (bVar12) {
                    uVar4 = (uint)(1 < *(int *)(iVar9 + 0x24));
                  }
                  else {
                    uVar4 = 0;
                  }
                  *(uint *)(iVar7 + 0xdc) = uVar4;
                  *(uint *)(iVar7 + 0xb4) = (uint)bVar12;
                  if (iVar5 != 8) {
                    iVar2 = param_1[param_1[0x62] + 0x53];
                    iVar1 = *(int *)(iVar2 + 0x18);
                    iVar9 = *(int *)(iVar2 + 0x30);
                    *(undefined4 *)(iVar7 + 0x68) =
                         *(undefined4 *)(iVar7 + (*(int *)(iVar2 + 0x14) + 10) * 4);
                    *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(iVar7 + (iVar1 + 0xe) * 4);
                    if (iVar9 == 0) {
                      uVar3 = 0;
                      uVar8 = 0;
                    }
                    else {
                      uVar3 = 1;
                      if (*(int *)(iVar2 + 0x24) < 2) {
                        uVar8 = 0;
                      }
                      else {
                        uVar8 = 1;
                      }
                    }
                    *(undefined4 *)(iVar7 + 0xe0) = uVar8;
                    *(undefined4 *)(iVar7 + 0xb8) = uVar3;
                    if (iVar5 != 9) {
                      iVar9 = param_1[param_1[99] + 0x53];
                      iVar5 = *(int *)(iVar9 + 0x18);
                      iVar1 = *(int *)(iVar9 + 0x30);
                      *(undefined4 *)(iVar7 + 0x6c) =
                           *(undefined4 *)(iVar7 + (*(int *)(iVar9 + 0x14) + 10) * 4);
                      *(undefined4 *)(iVar7 + 0x94) = *(undefined4 *)(iVar7 + (iVar5 + 0xe) * 4);
                      if (iVar1 == 0) {
                        uVar3 = 0;
                        uVar8 = 0;
                      }
                      else {
                        uVar3 = 1;
                        if (*(int *)(iVar9 + 0x24) < 2) {
                          uVar8 = 0;
                        }
                        else {
                          uVar8 = 1;
                        }
                      }
                      *(undefined4 *)(iVar7 + 0xe4) = uVar8;
                      *(undefined4 *)(iVar7 + 0xbc) = uVar3;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = param_1[0x45];
  *(undefined4 *)(iVar7 + 0xc) = 0;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(undefined4 *)(iVar7 + 8) = 0;
  *(int *)(iVar7 + 0x24) = iVar5;
  return;
}
