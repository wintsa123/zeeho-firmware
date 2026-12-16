// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00099d40，操作全局量 LAB_00107a28、LAB_00107a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_001079bc
// 地址：0x1079bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001079bc(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;

  iVar16 = *(int *)(param_1 + 0x60);
  uVar7 = *(uint *)(iVar16 + 0x70);
  if (uVar7 != 0) {
    if (param_4 != 0 && uVar7 < 0x40) {
      pbVar12 = (byte *)(uVar7 + 0x30 + iVar16);
      puVar11 = param_3;
      puVar13 = param_2;
      do {
        param_4 = param_4 - 1;
        uVar7 = uVar7 + 1;
        param_3 = (uint *)((int)puVar11 + 1);
        param_2 = (uint *)((int)puVar13 + 1);
        *(byte *)puVar13 = *pbVar12 ^ (byte)*puVar11;
        pbVar12 = pbVar12 + 1;
        puVar11 = param_3;
        puVar13 = param_2;
      } while (uVar7 < 0x40 && param_4 != 0);
    }
    *(uint *)(iVar16 + 0x70) = uVar7;
    if (param_4 == 0) {
      return 1;
    }
    if (uVar7 == 0x40) {
      *(undefined4 *)(iVar16 + 0x70) = 0;
      uVar7 = *(int *)(iVar16 + 0x20) + 1;
      *(uint *)(iVar16 + 0x20) = uVar7;
      if (uVar7 == 0) {
        *(int *)(iVar16 + 0x24) = *(int *)(iVar16 + 0x24) + 1;
      }
      goto LAB_00107a28;
    }
  }
  uVar7 = *(uint *)(iVar16 + 0x20);
LAB_00107a28:
  uVar15 = param_4 & 0xffffffc0;
  uVar10 = param_4 & 0x3f;
  if (0x3f < uVar15) {
    puVar11 = param_3;
    puVar13 = param_2;
    do {
      while( true ) {
        uVar9 = uVar15 >> 6;
        if (CARRY4(uVar9,uVar7)) break;
        uVar15 = uVar15 + uVar9 * -0x40;
        FUN_00099d40(puVar13,puVar11,uVar9 * 0x40,iVar16,iVar16 + 0x20);
        param_3 = puVar11 + uVar9 * 0x10;
        param_2 = puVar13 + uVar9 * 0x10;
        *(uint *)(iVar16 + 0x20) = uVar9 + uVar7;
        puVar11 = param_3;
        puVar13 = param_2;
        uVar7 = uVar9 + uVar7;
        if (uVar15 < 0x40) goto LAB_00107a70;
      }
      uVar15 = uVar15 + uVar7 * 0x40;
      param_3 = puVar11 + uVar7 * -0x10;
      param_2 = puVar13 + uVar7 * -0x10;
      FUN_00099d40(puVar13,puVar11,uVar7 * -0x40,iVar16,iVar16 + 0x20);
      uVar7 = 0;
      *(undefined4 *)(iVar16 + 0x20) = 0;
      *(int *)(iVar16 + 0x24) = *(int *)(iVar16 + 0x24) + 1;
      puVar11 = param_3;
      puVar13 = param_2;
    } while (0x3f < uVar15);
  }
LAB_00107a70:
  if (uVar10 == 0) {
    return 1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = (uint *)(iVar16 + 0x30);
  *puVar11 = 0;
  *(undefined4 *)(iVar16 + 0x34) = uVar1;
  *(undefined4 *)(iVar16 + 0x38) = uVar2;
  *(undefined4 *)(iVar16 + 0x3c) = uVar3;
  *(undefined4 *)(iVar16 + 0x40) = 0;
  *(undefined4 *)(iVar16 + 0x44) = uVar1;
  *(undefined4 *)(iVar16 + 0x48) = uVar2;
  *(undefined4 *)(iVar16 + 0x4c) = uVar3;
  *(undefined4 *)(iVar16 + 0x50) = 0;
  *(undefined4 *)(iVar16 + 0x54) = uVar1;
  *(undefined4 *)(iVar16 + 0x58) = uVar2;
  *(undefined4 *)(iVar16 + 0x5c) = uVar3;
  *(undefined4 *)(iVar16 + 0x60) = 0;
  *(undefined4 *)(iVar16 + 100) = uVar1;
  *(undefined4 *)(iVar16 + 0x68) = uVar2;
  *(undefined4 *)(iVar16 + 0x6c) = uVar3;
  FUN_00099d40(puVar11,puVar11,0x40,iVar16,iVar16 + 0x20);
  if ((byte *)((int)param_3 + (0xf - (int)param_2)) < (byte *)0x1f ||
      (uVar10 - 1 < 0xf || param_2 < (uint *)(iVar16 + 0x40) && puVar11 < param_2 + 4)) {
    pbVar14 = (byte *)((int)param_2 + -1);
    pbVar12 = (byte *)((int)param_3 + -1);
    pbVar8 = (byte *)(iVar16 + 0x2f);
    do {
      pbVar12 = pbVar12 + 1;
      pbVar8 = pbVar8 + 1;
      pbVar14 = pbVar14 + 1;
      *pbVar14 = *pbVar8 ^ *pbVar12;
    } while (pbVar12 != (byte *)((uVar10 - 1) + (int)param_3));
  }
  else {
    uVar7 = param_3[1];
    uVar15 = param_3[2];
    uVar9 = param_3[3];
    uVar4 = *(uint *)(iVar16 + 0x34);
    uVar5 = *(uint *)(iVar16 + 0x38);
    uVar6 = *(uint *)(iVar16 + 0x3c);
    *param_2 = *param_3 ^ *(uint *)(iVar16 + 0x30);
    param_2[1] = uVar7 ^ uVar4;
    param_2[2] = uVar15 ^ uVar5;
    param_2[3] = uVar9 ^ uVar6;
    if (uVar10 >> 4 != 1) {
      uVar4 = *(uint *)(iVar16 + 0x44);
      uVar5 = *(uint *)(iVar16 + 0x48);
      uVar6 = *(uint *)(iVar16 + 0x4c);
      uVar7 = param_3[5];
      uVar15 = param_3[6];
      uVar9 = param_3[7];
      param_2[4] = param_3[4] ^ *(uint *)(iVar16 + 0x40);
      param_2[5] = uVar7 ^ uVar4;
      param_2[6] = uVar15 ^ uVar5;
      param_2[7] = uVar9 ^ uVar6;
      if (uVar10 >> 4 == 3) {
        uVar4 = *(uint *)(iVar16 + 0x54);
        uVar5 = *(uint *)(iVar16 + 0x58);
        uVar6 = *(uint *)(iVar16 + 0x5c);
        uVar7 = param_3[9];
        uVar15 = param_3[10];
        uVar9 = param_3[0xb];
        param_2[8] = param_3[8] ^ *(uint *)(iVar16 + 0x50);
        param_2[9] = uVar7 ^ uVar4;
        param_2[10] = uVar15 ^ uVar5;
        param_2[0xb] = uVar9 ^ uVar6;
      }
    }
    param_4 = param_4 & 0x30;
    if (uVar10 != param_4) {
      uVar7 = param_4 + 1;
      *(byte *)((int)param_2 + param_4) =
           *(byte *)((int)param_3 + param_4) ^ *(byte *)(iVar16 + param_4 + 0x30);
      if (uVar7 < uVar10) {
        uVar15 = param_4 + 2;
        *(byte *)((int)param_2 + uVar7) =
             *(byte *)((int)param_3 + uVar7) ^ *(byte *)(iVar16 + uVar7 + 0x30);
        if (uVar15 < uVar10) {
          uVar7 = param_4 + 3;
          *(byte *)((int)param_2 + uVar15) =
               *(byte *)((int)param_3 + uVar15) ^ *(byte *)(iVar16 + uVar15 + 0x30);
          if (uVar7 < uVar10) {
            uVar15 = param_4 + 4;
            *(byte *)((int)param_2 + uVar7) =
                 *(byte *)((int)param_3 + uVar7) ^ *(byte *)(iVar16 + uVar7 + 0x30);
            if (uVar15 < uVar10) {
              uVar7 = param_4 + 5;
              *(byte *)((int)param_2 + uVar15) =
                   *(byte *)((int)param_3 + uVar15) ^ *(byte *)(iVar16 + uVar15 + 0x30);
              if (uVar7 < uVar10) {
                uVar15 = param_4 + 6;
                *(byte *)((int)param_2 + uVar7) =
                     *(byte *)((int)param_3 + uVar7) ^ *(byte *)(iVar16 + uVar7 + 0x30);
                if (uVar15 < uVar10) {
                  uVar7 = param_4 + 7;
                  *(byte *)((int)param_2 + uVar15) =
                       *(byte *)((int)param_3 + uVar15) ^ *(byte *)(iVar16 + uVar15 + 0x30);
                  if (uVar7 < uVar10) {
                    uVar15 = param_4 + 8;
                    *(byte *)((int)param_2 + uVar7) =
                         *(byte *)((int)param_3 + uVar7) ^ *(byte *)(iVar16 + uVar7 + 0x30);
                    if (uVar15 < uVar10) {
                      uVar7 = param_4 + 9;
                      *(byte *)((int)param_2 + uVar15) =
                           *(byte *)((int)param_3 + uVar15) ^ *(byte *)(iVar16 + uVar15 + 0x30);
                      if (uVar7 < uVar10) {
                        uVar15 = param_4 + 10;
                        *(byte *)((int)param_2 + uVar7) =
                             *(byte *)((int)param_3 + uVar7) ^ *(byte *)(iVar16 + uVar7 + 0x30);
                        if (uVar15 < uVar10) {
                          uVar7 = param_4 + 0xb;
                          *(byte *)((int)param_2 + uVar15) =
                               *(byte *)((int)param_3 + uVar15) ^ *(byte *)(iVar16 + uVar15 + 0x30);
                          if (uVar7 < uVar10) {
                            uVar15 = param_4 + 0xc;
                            *(byte *)((int)param_2 + uVar7) =
                                 *(byte *)((int)param_3 + uVar7) ^ *(byte *)(iVar16 + uVar7 + 0x30);
                            if (uVar15 < uVar10) {
                              uVar7 = param_4 + 0xd;
                              *(byte *)((int)param_2 + uVar15) =
                                   *(byte *)((int)param_3 + uVar15) ^
                                   *(byte *)(iVar16 + uVar15 + 0x30);
                              if (uVar7 < uVar10) {
                                param_4 = param_4 + 0xe;
                                *(byte *)((int)param_2 + uVar7) =
                                     *(byte *)((int)param_3 + uVar7) ^
                                     *(byte *)(iVar16 + uVar7 + 0x30);
                                if (param_4 < uVar10) {
                                  *(byte *)((int)param_2 + param_4) =
                                       *(byte *)((int)param_3 + param_4) ^
                                       *(byte *)(iVar16 + param_4 + 0x30);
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
  *(uint *)(iVar16 + 0x70) = uVar10;
  return 1;
}
