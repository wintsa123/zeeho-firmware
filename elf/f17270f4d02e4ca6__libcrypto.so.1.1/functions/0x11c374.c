// 功能：实现 CRYPTO_gcm128_decrypt：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_0011c444、LAB_0011c4ee，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_decrypt
// 地址：0x11c374
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_gcm128_decrypt(int param_1,ulonglong *param_2,ulonglong *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  ulonglong *puVar6;
  uint uVar7;
  ulonglong *puVar8;
  code *pcVar9;
  ulonglong *puVar10;
  byte *pbVar11;
  ulonglong *puVar12;
  undefined4 uVar13;
  code *pcVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  ulonglong uVar18;
  byte *local_44;
  ulonglong *local_40;
  byte *local_3c;
  uint local_38;
  int local_30;
  int local_2c;

  uVar4 = *(uint *)(param_1 + 0x38) + param_4;
  uVar7 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(*(uint *)(param_1 + 0x38),param_4);
  bVar17 = uVar7 < 0x10;
  pcVar9 = *(code **)(param_1 + 0x164);
  if (uVar7 == 0xf) {
    bVar17 = uVar4 < 0xffffffe1;
  }
  pcVar14 = *(code **)(param_1 + 0x170);
  uVar13 = *(undefined4 *)(param_1 + 0x174);
  if (!bVar17) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar4;
  *(uint *)(param_1 + 0x3c) = uVar7;
  local_44 = (byte *)param_4;
  local_40 = param_2;
  if (*(int *)(param_1 + 0x16c) == 0) {
    pbVar3 = *(byte **)(param_1 + 0x168);
    uVar4 = *(uint *)(param_1 + 0xc);
    local_38 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
    if (((uint)pbVar3 & 0xf) == 0) {
      local_3c = pbVar3;
      if ((((uint)param_2 | (uint)param_3) & 3) != 0) {
LAB_0011c444:
        if (local_44 == (byte *)0x0) goto LAB_0011c4ee;
        goto LAB_0011c44c;
      }
      goto LAB_0011c546;
    }
    if (param_4 == 0) goto LAB_0011c4ee;
    pbVar11 = pbVar3 + (1 - (int)param_3);
    pbVar15 = pbVar3 + param_1 + 0x178;
    puVar6 = param_3;
    uVar4 = (uint)pbVar3 & 0xf;
    do {
      local_40 = (ulonglong *)((int)param_2 + 1);
      uVar18 = *param_2;
      uVar7 = uVar4 + 1 & 0xf;
      pbVar3 = (byte *)((int)puVar6 + (int)pbVar11);
      param_4 = param_4 - 1;
      *pbVar15 = (byte)uVar18;
      param_3 = (ulonglong *)((int)puVar6 + 1);
      *(byte *)puVar6 = (byte)uVar18 ^ *(byte *)(param_1 + uVar4 + 0x10);
      pbVar15 = pbVar15 + 1;
      puVar6 = param_3;
      uVar4 = uVar7;
      param_2 = local_40;
    } while (param_4 != 0 && uVar7 != 0);
    if (uVar7 != 0) goto LAB_0011c4ee;
    (*pcVar9)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x178);
    local_3c = (byte *)(((uint)local_40 | (uint)param_3) & 3);
    pbVar3 = (byte *)0x0;
    local_44 = (byte *)param_4;
    if (local_3c != (byte *)0x0) goto LAB_0011c444;
LAB_0011c798:
    if (0xbff < local_44) {
LAB_0011c576:
      local_2c = param_1 + 0x60;
      local_30 = param_1 + 0x40;
      puVar6 = param_3 + 0x182;
      do {
        (*pcVar9)(local_30,local_2c,local_40,0xc00);
        puVar10 = puVar6 + -0x180;
        uVar4 = local_38;
        puVar12 = local_40;
        do {
          uVar4 = uVar4 + 1;
          (*pcVar14)(param_1,param_1 + 0x10,uVar13);
          *(uint *)(param_1 + 0xc) =
               uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
          puVar8 = puVar10 + 2;
          *(uint *)(puVar10 + -2) = (uint)*puVar12 ^ *(uint *)(param_1 + 0x10);
          *(uint *)((int)puVar10 + -0xc) = *(uint *)((int)puVar12 + 4) ^ *(uint *)(param_1 + 0x14);
          *(uint *)(puVar10 + -1) = (uint)puVar12[1] ^ *(uint *)(param_1 + 0x18);
          *(uint *)((int)puVar10 + -4) = *(uint *)(param_1 + 0x1c) ^ *(uint *)((int)puVar12 + 0xc);
          puVar10 = puVar8;
          puVar12 = puVar12 + 2;
        } while (puVar8 != puVar6);
        param_3 = puVar6 + -2;
        puVar6 = puVar6 + 0x180;
        local_44 = (byte *)((int)local_44 - 0xc00);
        local_38 = local_38 + 0xc0;
        local_40 = local_40 + 0x180;
      } while (0xbff < local_44);
    }
    param_4 = (uint)local_44 & 0xfffffff0;
    if (param_4 != 0) goto LAB_0011c7d0;
  }
  else {
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x16c) = 0;
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 0xc);
    local_3c = (byte *)((uint)param_2 | (uint)param_3);
    local_38 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    bVar17 = ((uint)local_3c & 3) == 0;
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x44);
    if (bVar17) {
      local_3c = (byte *)0x10;
    }
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    if (!bVar17) {
      pbVar3 = (byte *)0x10;
LAB_0011c44c:
      iVar5 = (int)local_44 - 1;
      uVar4 = 0;
      pbVar15 = (byte *)((int)local_40 + -1);
      local_44 = (byte *)((int)param_3 + -1);
      do {
        if (uVar4 == 0) {
          local_38 = local_38 + 1;
          (*pcVar14)(param_1,param_1 + 0x10,uVar13);
          *(uint *)(param_1 + 0xc) =
               local_38 * 0x1000000 | (local_38 >> 8 & 0xff) << 0x10 |
               (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
        }
        pbVar15 = pbVar15 + 1;
        bVar1 = *pbVar15;
        iVar2 = param_1 + uVar4;
        bVar17 = pbVar3 == (byte *)0x2f;
        pbVar3[param_1 + 0x178] = bVar1;
        uVar4 = uVar4 + 1 & 0xf;
        pbVar3 = pbVar3 + 1;
        local_44 = local_44 + 1;
        *local_44 = bVar1 ^ *(byte *)(iVar2 + 0x10);
        if (bVar17) {
          (*pcVar9)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x178,0x30);
          pbVar3 = (byte *)0x0;
        }
      } while ((byte *)((int)local_40 + iVar5) != pbVar15);
LAB_0011c4ee:
      *(byte **)(param_1 + 0x168) = pbVar3;
      return 0;
    }
LAB_0011c546:
    if (local_3c == (byte *)0x0 || param_4 < 0x10) goto LAB_0011c798;
    (*pcVar9)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x178);
    if (0xbff < param_4) {
      local_3c = (byte *)0x0;
      goto LAB_0011c576;
    }
    param_4 = param_4 & 0xfffffff0;
    local_3c = (byte *)0x0;
LAB_0011c7d0:
    local_2c = param_1 + 0x60;
    local_30 = param_1 + 0x40;
    (*pcVar9)(local_30,local_2c,local_40,param_4);
    uVar16 = local_38 + 1;
    uVar7 = (int)local_44 - 0x10U >> 4;
    uVar4 = uVar16;
    puVar6 = local_40;
    puVar10 = param_3;
    do {
      local_38 = uVar4;
      (*pcVar14)(param_1,param_1 + 0x10,uVar13);
      *(uint *)(param_1 + 0xc) =
           local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
           local_38 >> 0x18;
      *(uint *)puVar10 = (uint)*puVar6 ^ *(uint *)(param_1 + 0x10);
      *(uint *)((int)puVar10 + 4) = *(uint *)((int)puVar6 + 4) ^ *(uint *)(param_1 + 0x14);
      *(uint *)(puVar10 + 1) = (uint)puVar6[1] ^ *(uint *)(param_1 + 0x18);
      *(uint *)((int)puVar10 + 0xc) = *(uint *)(param_1 + 0x1c) ^ *(uint *)((int)puVar6 + 0xc);
      uVar4 = local_38 + 1;
      puVar6 = puVar6 + 2;
      puVar10 = puVar10 + 2;
    } while (uVar16 + uVar7 != local_38);
    iVar5 = uVar7 + 1;
    local_44 = (byte *)((uint)local_44 & 0xf);
    param_3 = param_3 + iVar5 * 2;
    local_40 = local_40 + iVar5 * 2;
  }
  if (local_44 == (byte *)0x0) goto LAB_0011c788;
  puVar10 = (ulonglong *)(param_1 + 0x10);
  (*pcVar14)(param_1,puVar10,uVar13);
  puVar6 = (ulonglong *)(local_3c + param_1 + 0x178);
  puVar12 = (ulonglong *)(local_3c + param_1 + 0x180);
  local_38 = local_38 + 1;
  *(uint *)(param_1 + 0xc) =
       local_38 * 0x1000000 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
       local_38 >> 0x18;
  if ((param_3 < puVar12 && puVar6 < param_3 + 1 ||
      (((byte *)((int)local_40 + (7 - (int)param_3)) < (byte *)0xf ||
       ((int)local_44 - 1U < 7 || puVar10 < param_3 + 1 && param_3 < (ulonglong *)(param_1 + 0x18)))
      || local_40 < puVar12 && puVar6 < local_40 + 1)) ||
      puVar10 < puVar12 && puVar6 < (ulonglong *)(param_1 + 0x18)) {
    uVar18 = *local_40;
    local_3c[param_1 + 0x178] = (byte)uVar18;
    *(byte *)param_3 = (byte)uVar18 ^ *(byte *)(param_1 + 0x10);
    if (local_44 != (byte *)0x1) {
      bVar1 = *(byte *)((int)local_40 + 1);
      local_3c[param_1 + 0x179] = bVar1;
      *(byte *)((int)param_3 + 1) = bVar1 ^ *(byte *)(param_1 + 0x11);
      if (local_44 != (byte *)0x2) {
        bVar1 = *(byte *)((int)local_40 + 2);
        local_3c[param_1 + 0x17a] = bVar1;
        *(byte *)((int)param_3 + 2) = bVar1 ^ *(byte *)(param_1 + 0x12);
        if (local_44 != (byte *)0x3) {
          bVar1 = *(byte *)((int)local_40 + 3);
          local_3c[param_1 + 0x17b] = bVar1;
          *(byte *)((int)param_3 + 3) = bVar1 ^ *(byte *)(param_1 + 0x13);
          if (local_44 != (byte *)0x4) {
            bVar1 = *(byte *)((int)local_40 + 4);
            local_3c[param_1 + 0x17c] = bVar1;
            *(byte *)((int)param_3 + 4) = bVar1 ^ *(byte *)(param_1 + 0x14);
            if (local_44 != (byte *)0x5) {
              bVar1 = *(byte *)((int)local_40 + 5);
              local_3c[param_1 + 0x17d] = bVar1;
              *(byte *)((int)param_3 + 5) = bVar1 ^ *(byte *)(param_1 + 0x15);
              if (local_44 != (byte *)0x6) {
                bVar1 = *(byte *)((int)local_40 + 6);
                local_3c[param_1 + 0x17e] = bVar1;
                *(byte *)((int)param_3 + 6) = bVar1 ^ *(byte *)(param_1 + 0x16);
                if (local_44 != (byte *)0x7) {
                  bVar1 = *(byte *)((int)local_40 + 7);
                  local_3c[param_1 + 0x17f] = bVar1;
                  *(byte *)((int)param_3 + 7) = bVar1 ^ *(byte *)(param_1 + 0x17);
                  if (local_44 != (byte *)0x8) {
                    uVar18 = local_40[1];
                    local_3c[param_1 + 0x180] = (byte)uVar18;
                    *(byte *)(param_3 + 1) = (byte)uVar18 ^ *(byte *)(param_1 + 0x18);
                    if (local_44 != (byte *)0x9) {
                      bVar1 = *(byte *)((int)local_40 + 9);
                      local_3c[param_1 + 0x181] = bVar1;
                      *(byte *)((int)param_3 + 9) = bVar1 ^ *(byte *)(param_1 + 0x19);
                      if (local_44 != (byte *)0xa) {
                        bVar1 = *(byte *)((int)local_40 + 10);
                        local_3c[param_1 + 0x182] = bVar1;
                        *(byte *)((int)param_3 + 10) = bVar1 ^ *(byte *)(param_1 + 0x1a);
                        if (local_44 != (byte *)0xb) {
                          bVar1 = *(byte *)((int)local_40 + 0xb);
                          local_3c[param_1 + 0x183] = bVar1;
                          *(byte *)((int)param_3 + 0xb) = bVar1 ^ *(byte *)(param_1 + 0x1b);
                          if (local_44 != (byte *)0xc) {
                            bVar1 = *(byte *)((int)local_40 + 0xc);
                            local_3c[param_1 + 0x184] = bVar1;
                            *(byte *)((int)param_3 + 0xc) = bVar1 ^ *(byte *)(param_1 + 0x1c);
                            if (local_44 != (byte *)0xd) {
                              bVar1 = *(byte *)((int)local_40 + 0xd);
                              local_3c[param_1 + 0x185] = bVar1;
                              *(byte *)((int)param_3 + 0xd) = bVar1 ^ *(byte *)(param_1 + 0x1d);
                              goto joined_r0x0011c9d8;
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
  else {
    uVar18 = *local_40;
    *puVar6 = uVar18;
    *param_3 = uVar18 ^ *(ulonglong *)(param_1 + 0x10);
    if (local_44 != (byte *)0x8) {
      uVar18 = local_40[1];
      local_3c[param_1 + 0x180] = (byte)uVar18;
      *(byte *)(param_3 + 1) = (byte)uVar18 ^ *(byte *)(param_1 + 0x18);
      if (local_44 != (byte *)0x9) {
        bVar1 = *(byte *)((int)local_40 + 9);
        local_3c[param_1 + 0x181] = bVar1;
        *(byte *)((int)param_3 + 9) = bVar1 ^ *(byte *)(param_1 + 0x19);
        if (local_44 != (byte *)0xa) {
          bVar1 = *(byte *)((int)local_40 + 10);
          local_3c[param_1 + 0x182] = bVar1;
          *(byte *)((int)param_3 + 10) = bVar1 ^ *(byte *)(param_1 + 0x1a);
          if (local_44 != (byte *)0xb) {
            bVar1 = *(byte *)((int)local_40 + 0xb);
            local_3c[param_1 + 0x183] = bVar1;
            *(byte *)((int)param_3 + 0xb) = bVar1 ^ *(byte *)(param_1 + 0x1b);
            if (local_44 != (byte *)0xc) {
              bVar1 = *(byte *)((int)local_40 + 0xc);
              local_3c[param_1 + 0x184] = bVar1;
              *(byte *)((int)param_3 + 0xc) = bVar1 ^ *(byte *)(param_1 + 0x1c);
              if (local_44 != (byte *)0xd) {
                bVar1 = *(byte *)((int)local_40 + 0xd);
                local_3c[param_1 + 0x185] = bVar1;
                *(byte *)((int)param_3 + 0xd) = bVar1 ^ *(byte *)(param_1 + 0x1d);
joined_r0x0011c9d8:
                if (local_44 != (byte *)0xe) {
                  bVar1 = *(byte *)((int)local_40 + 0xe);
                  local_3c[param_1 + 0x186] = bVar1;
                  *(byte *)((int)param_3 + 0xe) = bVar1 ^ *(byte *)(param_1 + 0x1e);
                }
              }
            }
          }
        }
      }
    }
  }
  local_3c = local_3c + (int)local_44;
LAB_0011c788:
  *(byte **)(param_1 + 0x168) = local_3c;
  return 0;
}
