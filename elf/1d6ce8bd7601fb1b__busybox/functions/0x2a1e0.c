// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c54、FUN_00025fc0、FUN_000976be、FUN_000918f2、FUN_00091932，操作全局量 DAT_000d9a80、LAB_0002a3a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a1e0
// 地址：0x2a1e0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a1e0(uint param_1)

{
  uint *puVar1;
  undefined *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint local_3c [3];
  undefined4 local_30;

  local_3c[0] = 0x7f000000;
  uVar6 = param_1 | 0x7c380425;
  puVar9 = (uint *)0x0;
  uVar10 = param_1 | 0x7c3807f1;
  local_30 = 0;
  puVar7 = local_3c;
  do {
    puVar2 = (undefined *)FUN_00029c54(uVar6);
    puVar1 = DAT_000d9a80;
    if ((param_1 & (uint)puVar2) != 0) {
      return local_30;
    }
    if ((puVar9 == (uint *)0x0) || (*DAT_000d9a80 != 0x27031402)) {
      if (((uint)puVar2 & 0x3d0) == 0) {
        puVar3 = (uint *)FUN_00025fc0(*DAT_000d9a80);
        puVar7[3] = (uint)puVar3;
        puVar3[4] = (uint)puVar7;
        puVar1 = DAT_000d9a80;
        if (((uint)puVar2 & 0x7c380005) == 0) {
          uVar6 = 0x7c380425;
        }
        else {
          uVar6 = uVar10;
          if (puVar2 == (undefined *)0x40000000) {
LAB_0002a3a4:
            *puVar3 = 0x2700;
            uVar4 = FUN_000976be(0x18);
            puVar7 = DAT_000d9a80;
            puVar3[2] = uVar4;
            if ((int)puVar2 << 1 < 0) {
              FUN_000918f2((int)*(undefined8 *)(puVar7 + -0x22));
            }
            else {
              FUN_00091932(uVar4,puVar7[2]);
            }
          }
          else if (puVar2 < (undefined *)0x40000001) {
            if (puVar2 == (undefined *)0x20000000) goto LAB_0002a3a4;
            if (puVar2 < (undefined *)0x20000001) {
              if (puVar2 == (undefined *)0x10000000) {
                *puVar3 = 0x1900;
                uVar4 = FUN_00026208(puVar1[-0x10],puVar1[2]);
                puVar3[3] = uVar4;
                goto LAB_0002a3e2;
              }
              if (puVar2 < (undefined *)0x10000001) {
                if (puVar2 == (undefined *)0x8000000) {
LAB_0002a358:
                  *puVar3 = 0x2700;
                  uVar4 = puVar1[2];
                  iVar5 = FUN_000914f4(puVar1[-0x12],uVar4);
                  if (iVar5 == 0) {
                    uVar4 = FUN_00026208(puVar1[-0x13],uVar4);
                    puVar3[2] = uVar4;
                  }
                  else {
                    *puVar3 = 0x1800;
                    puVar3[2] = *(uint *)(iVar5 + 0x14);
                  }
                  if ((int)puVar2 << 4 < 0) {
                    *puVar3 = *puVar3 | 0xa0000;
                    uVar4 = FUN_0002a1e0(0x800);
                    puVar3[3] = uVar4;
                  }
                }
                else if (puVar2 < (undefined *)0x8000001) {
                  if (puVar2 == (undefined *)0x4000000) goto LAB_0002a358;
                  if (puVar2 < (undefined *)0x4000001) {
                    if (puVar2 == (undefined *)0x200000) {
                      uVar6 = param_1 | 0x7c3807e1;
                      puVar9 = puVar3;
                    }
                    else if (puVar2 < (undefined *)0x200001) {
                      if (puVar2 == (undefined *)0x100000) {
                        FUN_00029c54(0xe001);
                        FUN_00025ee0();
                        if ((int)(DAT_000d9a80[1] << 0x1f) < 0) {
LAB_0002a3e2:
                          uVar4 = FUN_00091952();
                          puVar3[2] = uVar4;
                        }
                      }
                      else if (puVar2 < (undefined *)0x100001) {
                        if (puVar2 == (undefined *)0x80000) goto LAB_0002a3e2;
                        if (puVar2 < &UNK_00080001) {
                          if (puVar2 == (undefined *)0x1) {
                            puVar3 = (uint *)FUN_0002a1e0(2);
                            puVar7[3] = (uint)puVar3;
                            if (puVar3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_00025f94(&LAB_000a80fe_1);
                            }
                            puVar3[4] = (uint)puVar7;
                          }
                          else if (puVar2 == (undefined *)0x4) {
                            uVar8 = DAT_000d9a80[2];
                            uVar4 = FUN_000976be(0x40);
                            puVar3[2] = uVar4;
                            *puVar3 = 0x2100;
                            puVar3[3] = uVar4 + 0x20;
                            FUN_0001aed8(uVar4,uVar8,1);
                            FUN_0001aed8(uVar4 + 0x20,uVar8,3);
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
      else {
        uVar6 = *DAT_000d9a80;
        while ((puVar11 = (uint *)puVar7[4], (*puVar11 & 0x7e000000) < (uVar6 & 0x7f000000) ||
               ((uVar6 == *puVar7 && ((uVar6 & 0xff00) == 0x1200))))) {
          puVar7 = puVar11;
        }
        if ((uVar6 & 0xff00) == 0x2500) {
          *DAT_000d9a80 = uVar6 + 0x6000000;
        }
        puVar3 = (uint *)FUN_00025fc0(*puVar1);
        uVar6 = puVar7[4];
        puVar11[3] = (uint)puVar3;
        puVar3[4] = uVar6;
        if (((uint)puVar2 & 0x3c0) == 0) {
          puVar3[3] = (uint)puVar7;
LAB_0002a2b6:
          uVar6 = param_1 | 0x7c3807e1;
        }
        else {
          puVar3[2] = (uint)puVar7;
          if ((*puVar1 & 0xff00) == 0x2000) {
            FUN_00029c54(0x200000);
            *puVar3 = *puVar3 & 0x80ffffff;
            goto LAB_0002a2b6;
          }
          uVar6 = 0x7c380425;
        }
        puVar7[4] = (uint)puVar3;
      }
    }
    else {
      puVar3 = (uint *)FUN_00025fc0(0x250f1500);
      puVar9[2] = (uint)puVar3;
      puVar3[4] = (uint)puVar9;
      uVar6 = 0x7c380421;
      puVar9 = (uint *)0x0;
    }
    puVar7 = puVar3;
  } while( true );
}
