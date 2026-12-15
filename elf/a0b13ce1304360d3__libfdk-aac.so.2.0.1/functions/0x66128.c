// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_0009d8b8、FUN_0009da78、FUN_0009db50、FUN_0009da10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066128
// 地址：0x66128
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00066128(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;

  if (*param_1 == 0) {
    iVar1 = thunk_FUN_000a8ab8(1,0x47c,0x2001);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 2;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x30) = 1;
      uVar7 = 0x40;
      *(undefined4 *)(iVar1 + 0x3c) = 1;
      *(undefined4 *)(iVar1 + 0x40) = 1;
      *(undefined4 *)(iVar1 + 0x48) = 1;
      *(undefined4 *)(iVar1 + 0x28) = 2;
      *(undefined4 *)(iVar1 + 0x2c) = 2;
      *(undefined4 *)(iVar1 + 0x4c) = 2;
      *(undefined4 *)(iVar1 + 0x20) = 0x40;
      *(undefined4 *)(iVar1 + 0x34) = 0x40;
      *(undefined4 *)(iVar1 + 0x24) = 0x47;
      *(undefined4 *)(iVar1 + 0x38) = 0x47;
      iVar2 = thunk_FUN_000a8ab8(0x1d,4);
      *(int *)(iVar1 + 0xe4) = iVar2;
      if (iVar2 != 0) {
        iVar2 = thunk_FUN_000a8ab8(1,4);
        *(int *)(iVar1 + 0x180) = iVar2;
        if (iVar2 != 0) {
          iVar2 = thunk_FUN_000a8ab8(9,4);
          *(int *)(iVar1 + 0x188) = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_0009d8b8(9,0x1c,1);
            *(int *)(iVar1 + 0x18c) = iVar2;
            if (iVar2 != 0) {
              iVar2 = FUN_0009da78(1,9,0x1c,1);
              *(int *)(iVar1 + 0x1b8) = iVar2;
              if (iVar2 != 0) {
                iVar2 = FUN_0009da78(1,9,0x1c,1);
                *(int *)(iVar1 + 0x1bc) = iVar2;
                if (iVar2 != 0) {
                  iVar2 = FUN_0009da78(1,9,0x1c,1);
                  *(int *)(iVar1 + 0x1d8) = iVar2;
                  if (iVar2 != 0) {
                    iVar2 = FUN_0009d8b8(1,0x1c,1);
                    *(int *)(iVar1 + 400) = iVar2;
                    if (iVar2 != 0) {
                      iVar2 = FUN_0009d8b8(1,0x1c,1);
                      *(int *)(iVar1 + 0x194) = iVar2;
                      if (iVar2 != 0) {
                        iVar2 = FUN_0009da78(1,9,0x1c,1);
                        *(int *)(iVar1 + 0x1ac) = iVar2;
                        if (iVar2 != 0) {
                          iVar2 = FUN_0009d8b8(1,0x1c,1);
                          *(int *)(iVar1 + 0x19c) = iVar2;
                          if (iVar2 != 0) {
                            iVar2 = FUN_0009d8b8(1,0x1c,1);
                            *(int *)(iVar1 + 0x198) = iVar2;
                            if (iVar2 != 0) {
                              iVar2 = FUN_0009d8b8(1,0x1c,1);
                              *(int *)(iVar1 + 0x1a4) = iVar2;
                              if (iVar2 != 0) {
                                iVar2 = FUN_0009d8b8(1,0x1c,1);
                                *(int *)(iVar1 + 0x1a8) = iVar2;
                                if (iVar2 != 0) {
                                  iVar2 = FUN_0009da78(1,9,0x1c,1);
                                  *(int *)(iVar1 + 0x1a0) = iVar2;
                                  if (iVar2 != 0) {
                                    iVar2 = FUN_0009da78(1,9,0x1c,1);
                                    *(int *)(iVar1 + 0x1c0) = iVar2;
                                    if (iVar2 != 0) {
                                      iVar2 = thunk_FUN_000a8ab8(1,4);
                                      *(int *)(iVar1 + 0x1c4) = iVar2;
                                      if (iVar2 != 0) {
                                        iVar2 = thunk_FUN_000a8ab8(1,4);
                                        *(int *)(iVar1 + 0x1c8) = iVar2;
                                        if (iVar2 != 0) {
                                          iVar2 = FUN_0009d8b8(1,0x1c,1);
                                          *(int *)(iVar1 + 0x1b4) = iVar2;
                                          if (iVar2 != 0) {
                                            iVar2 = FUN_0009d8b8(1,0x1c,1);
                                            *(int *)(iVar1 + 0x1b0) = iVar2;
                                            if (iVar2 != 0) {
                                              iVar2 = FUN_0009db50(2,2,0x1c,4,0x2001);
                                              *(int *)(iVar1 + 0x3a0) = iVar2;
                                              if (iVar2 != 0) {
                                                iVar2 = FUN_0009da78(2,2,0x1c,4);
                                                *(int *)(iVar1 + 0x3a4) = iVar2;
                                                if (iVar2 != 0) {
                                                  iVar2 = FUN_0009db50(2,2,0x1c,4,0x2001);
                                                  *(int *)(iVar1 + 0x3a8) = iVar2;
                                                  if (iVar2 != 0) {
                                                    iVar2 = FUN_0009da78(2,2,0x1c,4);
                                                    *(int *)(iVar1 + 0x3ac) = iVar2;
                                                    if (iVar2 != 0) {
                                                      iVar2 = FUN_0009da10(1,0x40,4,0x2001);
                                                      *(int *)(iVar1 + 0x3c0) = iVar2;
                                                      if (iVar2 != 0) {
                                                        iVar2 = FUN_0009da10(1,0x40,4,0x2001);
                                                        *(int *)(iVar1 + 0x3c4) = iVar2;
                                                        if (iVar2 != 0) {
                                                          iVar2 = FUN_0009d9a8(1,0x47,4,0x2001);
                                                          *(int *)(iVar1 + 0x3c8) = iVar2;
                                                          if (iVar2 != 0) {
                                                            iVar2 = FUN_0009d9a8(1,0x47,4,0x2001);
                                                            *(int *)(iVar1 + 0x3cc) = iVar2;
                                                            if (iVar2 != 0) {
                                                              iVar2 = thunk_FUN_000a8ab8(1,4);
                                                              *(int *)(iVar1 + 0x3e4) = iVar2;
                                                              if (iVar2 != 0) {
                                                                iVar2 = thunk_FUN_000a8ab8(1,4);
                                                                *(int *)(iVar1 + 1000) = iVar2;
                                                                if (iVar2 != 0) {
                                                                  iVar2 = thunk_FUN_000a8ab8(1,4);
                                                                  *(int *)(iVar1 + 0x3ec) = iVar2;
                                                                  if (iVar2 != 0) {
                                                                    iVar2 = thunk_FUN_000a8ab8(1,4);
                                                                    *(int *)(iVar1 + 0x3f0) = iVar2;
                                                                    if (iVar2 != 0) {
                                                                      piVar8 = *(int **)(iVar1 +
                                                  0x3e4);
                                                  if (param_1[1] == 1) {
                                                    uVar7 = 8;
                                                    uVar5 = 0xf;
                                                  }
                                                  else {
                                                    uVar5 = 0x47;
                                                  }
                                                  iVar2 = FUN_0009da10(1,uVar7,4,0x2000);
                                                  *piVar8 = iVar2;
                                                  if (iVar2 != 0) {
                                                    piVar8 = *(int **)(iVar1 + 1000);
                                                    iVar2 = FUN_0009da10(1,uVar7,4,0x2000);
                                                    *piVar8 = iVar2;
                                                    if (iVar2 != 0) {
                                                      piVar8 = *(int **)(iVar1 + 0x3ec);
                                                      iVar2 = thunk_FUN_000a8ab8(0x47,4);
                                                      *piVar8 = iVar2;
                                                      if (iVar2 != 0) {
                                                        piVar8 = *(int **)(iVar1 + 0x3f0);
                                                        iVar2 = thunk_FUN_000a8ab8(uVar5,4);
                                                        *piVar8 = iVar2;
                                                        if (iVar2 != 0) {
                                                          iVar2 = FUN_0009d9a8(2,0x47,4,0x2001);
                                                          *(int *)(iVar1 + 0x404) = iVar2;
                                                          if (iVar2 != 0) {
                                                            iVar2 = FUN_0009d9a8(2,0x47,4,0x2001);
                                                            *(int *)(iVar1 + 0x408) = iVar2;
                                                            if (iVar2 != 0) {
                                                              iVar2 = FUN_0009d9a8(2,0x47,4,0x2001);
                                                              *(int *)(iVar1 + 0x40c) = iVar2;
                                                              if (iVar2 != 0) {
                                                                iVar2 = FUN_0009d9a8(2,0x47,4,0x2001
                                                                                    );
                                                                *(int *)(iVar1 + 0x410) = iVar2;
                                                                if (iVar2 != 0) {
                                                                  iVar2 = FUN_0009d9a8(2,0x47,4,
                                                  0x2001);
                                                  *(int *)(iVar1 + 0x414) = iVar2;
                                                  if (iVar2 != 0) {
                                                    iVar2 = FUN_0009d9a8(2,0x47,4,0x2001);
                                                    *(int *)(iVar1 + 0x418) = iVar2;
                                                    if (iVar2 != 0) {
                                                      iVar2 = thunk_FUN_000a8ab8(2,0xc);
                                                      *(int *)(iVar1 + 0x428) = iVar2;
                                                      if (iVar2 != 0) {
                                                        iVar2 = thunk_FUN_000a8ab8(2,0xa8);
                                                        *(int *)(iVar1 + 0x424) = iVar2;
                                                        if (iVar2 != 0) {
                                                          iVar2 = FUN_0009d9a8(1,0x4e,4,0x2001);
                                                          *(int *)(iVar1 + 0x42c) = iVar2;
                                                          if (iVar2 != 0) {
                                                            puVar3 = (undefined4 *)
                                                                     FUN_0009d8b8(1,0x2dc,4);
                                                            *(undefined4 **)(iVar1 + 0x430) = puVar3
                                                            ;
                                                            if (puVar3 != (undefined4 *)0x0) {
                                                              FUN_0009c218(*(undefined4 *)
                                                                            (iVar1 + 0x424),
                                                                           **(undefined4 **)
                                                                             (iVar1 + 0x42c),0x138,
                                                                           *puVar3,0xb70);
                                                              if (param_1[1] == 1) {
                                                                iVar2 = 0x18c;
                                                              }
                                                              else {
                                                                iVar2 = 0x2dc;
                                                              }
                                                              iVar4 = FUN_0009d9a8(1,0x4e,4,0x2001);
                                                              *(int *)(iVar1 + 0x434) = iVar4;
                                                              if (iVar4 != 0) {
                                                                puVar3 = (undefined4 *)
                                                                         FUN_0009d8b8(1,iVar2,4);
                                                                *(undefined4 **)(iVar1 + 0x438) =
                                                                     puVar3;
                                                                if (puVar3 != (undefined4 *)0x0) {
                                                                  FUN_0009c218(*(int *)(iVar1 +
                                                  0x424) + 0xa8,**(undefined4 **)(iVar1 + 0x434),
                                                  0x138,*puVar3,iVar2 << 2);
                                                  iVar2 = thunk_FUN_000a8ab8(1,0x104);
                                                  *(int *)(iVar1 + 0x444) = iVar2;
                                                  if (iVar2 != 0) {
                                                    iVar2 = thunk_FUN_000a8ab8(1,0x134);
                                                    *(int *)(iVar1 + 0x448) = iVar2;
                                                    if (iVar2 != 0) {
                                                      iVar2 = thunk_FUN_000a8ab8(1,0x7b0);
                                                      *(int *)(iVar1 + 0x43c) = iVar2;
                                                      if (iVar2 != 0) {
                                                        puVar3 = (undefined4 *)
                                                                 FUN_0009d9a8(1,0x95c,4,0x2001);
                                                        *(undefined4 **)(iVar1 + 0x440) = puVar3;
                                                        if (((puVar3 != (undefined4 *)0x0) &&
                                                            (iVar2 = FUN_0009ac5c(*(undefined4 *)
                                                                                   (iVar1 + 0x43c),
                                                                                  *puVar3,0x95c),
                                                            iVar2 == 0)) &&
                                                           (iVar2 = FUN_0006b2ac(iVar1 + 0x450),
                                                           iVar2 == 0)) {
                                                          iVar6 = *param_1;
                                                          iVar2 = param_1[3];
                                                          *(int *)(iVar1 + 0x10) = param_1[1];
                                                          iVar4 = param_1[1];
                                                          *(int *)(iVar1 + 0xc) = iVar6;
                                                          *(int *)(iVar1 + 0x14) = iVar2;
                                                          *(uint *)(iVar1 + 0xc4) =
                                                               (uint)(iVar4 != 0);
                                                          FUN_00066e08(iVar1 + 0x45c,0xff);
                                                          return iVar1;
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
        }
      }
    }
    FUN_00065e38(iVar1);
  }
  return 0;
}
