// 功能：实现 CRYPTO_gcm128_encrypt：转换、编码或序列化数据；调用 CARRY4、FUN_0022d1ac、FUN_0022d314，操作全局量 LAB_0022de70、LAB_0022e1fc，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_encrypt
// 地址：0x22dde0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_gcm128_encrypt(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  uint local_44;
  uint *local_40;
  uint *local_3c;
  uint local_38;
  uint local_34;

  uVar2 = *(uint *)(param_1 + 0x38) + param_4;
  uVar5 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(*(uint *)(param_1 + 0x38),param_4);
  pcVar10 = *(code **)(param_1 + 0x170);
  bVar13 = uVar5 < 0x10;
  uVar11 = *(undefined4 *)(param_1 + 0x174);
  if (uVar5 == 0xf) {
    bVar13 = uVar2 < 0xffffffe1;
  }
  if (!bVar13) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar2;
  *(uint *)(param_1 + 0x3c) = uVar5;
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 0x168);
  local_38 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18;
  local_44 = param_4;
  local_40 = param_2;
  local_3c = param_3;
  if (uVar2 != 0) {
    if (param_4 == 0) {
LAB_0022de70:
      *(uint *)(param_1 + 0x168) = uVar2;
      return 0;
    }
    do {
      iVar1 = param_1 + uVar2;
      local_40 = (uint *)((int)param_2 + 1);
      uVar2 = uVar2 + 1 & 0xf;
      bVar4 = (byte)*param_2 ^ *(byte *)(iVar1 + 0x10);
      param_4 = param_4 - 1;
      local_3c = (uint *)((int)param_3 + 1);
      *(byte *)param_3 = bVar4;
      *(byte *)(iVar1 + 0x40) = bVar4 ^ *(byte *)(iVar1 + 0x40);
      param_2 = local_40;
      param_3 = local_3c;
    } while (param_4 != 0 && uVar2 != 0);
    if (uVar2 != 0) goto LAB_0022de70;
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
    local_44 = param_4;
  }
  if ((((uint)local_40 | (uint)local_3c) & 3) == 0) {
    if (0xbff < local_44) {
      do {
        puVar8 = local_3c + 4;
        uVar2 = local_38;
        puVar6 = local_40;
        do {
          uVar2 = uVar2 + 1;
          (*pcVar10)(param_1,param_1 + 0x10,uVar11);
          *(char *)(param_1 + 0xf) = (char)uVar2;
          *(char *)(param_1 + 0xd) = (char)(uVar2 >> 0x10);
          puVar7 = puVar8 + 4;
          *(char *)(param_1 + 0xc) = (char)(uVar2 >> 0x18);
          *(char *)(param_1 + 0xe) = (char)(uVar2 >> 8);
          puVar8[-4] = *puVar6 ^ *(uint *)(param_1 + 0x10);
          puVar8[-3] = puVar6[1] ^ *(uint *)(param_1 + 0x14);
          puVar8[-2] = puVar6[2] ^ *(uint *)(param_1 + 0x18);
          puVar8[-1] = puVar6[3] ^ *(uint *)(param_1 + 0x1c);
          puVar8 = puVar7;
          puVar6 = puVar6 + 4;
        } while (puVar7 != local_3c + 0x304);
        local_38 = local_38 + 0xc0;
        puVar6 = local_3c + 0x300;
        local_44 = local_44 - 0xc00;
        local_40 = local_40 + 0x300;
        FUN_0022d314(param_1 + 0x40,param_1 + 0x60,local_3c);
        local_3c = puVar6;
      } while (0xbff < local_44);
    }
    uVar2 = local_44 & 0xfffffff0;
    if (uVar2 != 0) {
      uVar12 = local_44 - 0x10 >> 4;
      puVar8 = local_3c + 4;
      uVar5 = local_38;
      puVar6 = local_40;
      do {
        uVar5 = uVar5 + 1;
        (*pcVar10)(param_1,param_1 + 0x10,uVar11);
        *(char *)(param_1 + 0xf) = (char)uVar5;
        *(char *)(param_1 + 0xd) = (char)(uVar5 >> 0x10);
        puVar7 = puVar8 + 4;
        *(char *)(param_1 + 0xc) = (char)(uVar5 >> 0x18);
        *(char *)(param_1 + 0xe) = (char)(uVar5 >> 8);
        puVar8[-4] = *puVar6 ^ *(uint *)(param_1 + 0x10);
        puVar8[-3] = puVar6[1] ^ *(uint *)(param_1 + 0x14);
        puVar8[-2] = puVar6[2] ^ *(uint *)(param_1 + 0x18);
        puVar8[-1] = puVar6[3] ^ *(uint *)(param_1 + 0x1c);
        puVar8 = puVar7;
        puVar6 = puVar6 + 4;
      } while (puVar7 != local_3c + uVar12 * 4 + 8);
      local_38 = local_38 + 1 + uVar12;
      local_40 = local_40 + (uVar12 + 1) * 4;
      local_3c = local_3c + (uVar12 + 1) * 4;
      local_44 = local_44 & 0xf;
      FUN_0022d314(param_1 + 0x40,param_1 + 0x60,(int)local_3c - uVar2);
    }
    if (local_44 != 0) {
      (*pcVar10)(param_1,(uint *)(param_1 + 0x10),uVar11);
      iVar1 = local_38 + 1;
      *(char *)(param_1 + 0xf) = (char)iVar1;
      *(char *)(param_1 + 0xc) = (char)((uint)iVar1 >> 0x18);
      *(char *)(param_1 + 0xd) = (char)((uint)iVar1 >> 0x10);
      uVar2 = local_44 - 1;
      *(char *)(param_1 + 0xe) = (char)((uint)iVar1 >> 8);
      if ((local_44 < 5 ||
          ((uint *)(param_1 + 0x10) < local_3c + 1 && local_3c < (uint *)(param_1 + 0x44) ||
          (uint *)(param_1 + 0x40) < local_40 + 1 && local_40 < (uint *)(param_1 + 0x44))) ||
          local_3c < local_40 + 1 && local_40 < local_3c + 1) {
        bVar4 = *(byte *)(param_1 + 0x10) ^ (byte)*local_40;
        *(byte *)local_3c = bVar4;
        *(byte *)(param_1 + 0x40) = bVar4 ^ *(byte *)(param_1 + 0x40);
        if (uVar2 == 0) {
          local_44 = 1;
        }
        else {
          bVar4 = *(byte *)(param_1 + 0x11) ^ *(byte *)((int)local_40 + 1);
          *(byte *)((int)local_3c + 1) = bVar4;
          *(byte *)(param_1 + 0x41) = bVar4 ^ *(byte *)(param_1 + 0x41);
          if (local_44 != 2) {
            bVar4 = *(byte *)(param_1 + 0x12) ^ *(byte *)((int)local_40 + 2);
            *(byte *)((int)local_3c + 2) = bVar4;
            *(byte *)(param_1 + 0x42) = bVar4 ^ *(byte *)(param_1 + 0x42);
            if (local_44 != 3) {
              bVar4 = *(byte *)((int)local_40 + 3) ^ *(byte *)(param_1 + 0x13);
              *(byte *)((int)local_3c + 3) = bVar4;
              *(byte *)(param_1 + 0x43) = bVar4 ^ *(byte *)(param_1 + 0x43);
              if (local_44 != 4) {
                bVar4 = (byte)local_40[1] ^ *(byte *)(param_1 + 0x14);
                *(byte *)(local_3c + 1) = bVar4;
                *(byte *)(param_1 + 0x44) = bVar4 ^ *(byte *)(param_1 + 0x44);
                if (local_44 != 5) {
                  bVar4 = *(byte *)(param_1 + 0x15) ^ *(byte *)((int)local_40 + 5);
                  *(byte *)((int)local_3c + 5) = bVar4;
                  *(byte *)(param_1 + 0x45) = bVar4 ^ *(byte *)(param_1 + 0x45);
                  if (local_44 != 6) {
                    bVar4 = *(byte *)((int)local_40 + 6) ^ *(byte *)(param_1 + 0x16);
                    *(byte *)((int)local_3c + 6) = bVar4;
                    *(byte *)(param_1 + 0x46) = bVar4 ^ *(byte *)(param_1 + 0x46);
                    if (local_44 != 7) {
                      bVar4 = *(byte *)((int)local_40 + 7) ^ *(byte *)(param_1 + 0x17);
                      *(byte *)((int)local_3c + 7) = bVar4;
                      *(byte *)(param_1 + 0x47) = bVar4 ^ *(byte *)(param_1 + 0x47);
                      if (local_44 != 8) {
                        bVar4 = (byte)local_40[2] ^ *(byte *)(param_1 + 0x18);
                        *(byte *)(local_3c + 2) = bVar4;
                        *(byte *)(param_1 + 0x48) = bVar4 ^ *(byte *)(param_1 + 0x48);
                        if (local_44 != 9) {
                          bVar4 = *(byte *)((int)local_40 + 9) ^ *(byte *)(param_1 + 0x19);
                          *(byte *)((int)local_3c + 9) = bVar4;
                          *(byte *)(param_1 + 0x49) = bVar4 ^ *(byte *)(param_1 + 0x49);
                          if (local_44 != 10) {
                            bVar4 = *(byte *)((int)local_40 + 10) ^ *(byte *)(param_1 + 0x1a);
                            *(byte *)((int)local_3c + 10) = bVar4;
                            *(byte *)(param_1 + 0x4a) = bVar4 ^ *(byte *)(param_1 + 0x4a);
                            if (local_44 != 0xb) {
                              bVar4 = *(byte *)((int)local_40 + 0xb) ^ *(byte *)(param_1 + 0x1b);
                              *(byte *)((int)local_3c + 0xb) = bVar4;
                              *(byte *)(param_1 + 0x4b) = bVar4 ^ *(byte *)(param_1 + 0x4b);
                              if (local_44 != 0xc) {
                                bVar4 = (byte)local_40[3] ^ *(byte *)(param_1 + 0x1c);
                                *(byte *)(local_3c + 3) = bVar4;
                                *(byte *)(param_1 + 0x4c) = bVar4 ^ *(byte *)(param_1 + 0x4c);
                                if (local_44 != 0xd) {
                                  bVar4 = *(byte *)((int)local_40 + 0xd) ^ *(byte *)(param_1 + 0x1d)
                                  ;
                                  *(byte *)((int)local_3c + 0xd) = bVar4;
                                  *(byte *)(param_1 + 0x4d) = bVar4 ^ *(byte *)(param_1 + 0x4d);
                                  if (local_44 != 0xe) {
                                    bVar4 = *(byte *)(param_1 + 0x1e) ^
                                            *(byte *)((int)local_40 + 0xe);
                                    *(byte *)((int)local_3c + 0xe) = bVar4;
                                    *(byte *)(param_1 + 0x4e) = bVar4 ^ *(byte *)(param_1 + 0x4e);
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
      else {
        local_34 = 0;
        if (2 < uVar2) {
          uVar5 = *local_40 ^ *(uint *)(param_1 + 0x10);
          *local_3c = uVar5;
          *(uint *)(param_1 + 0x40) = uVar5 ^ *(uint *)(param_1 + 0x40);
          if (local_44 >> 2 != 1) {
            uVar5 = local_40[1] ^ *(uint *)(param_1 + 0x14);
            local_3c[1] = uVar5;
            *(uint *)(param_1 + 0x44) = uVar5 ^ *(uint *)(param_1 + 0x44);
            if (local_44 >> 2 == 3) {
              uVar5 = local_40[2] ^ *(uint *)(param_1 + 0x18);
              local_3c[2] = uVar5;
              *(uint *)(param_1 + 0x48) = uVar5 ^ *(uint *)(param_1 + 0x48);
            }
          }
          local_34 = local_44 & 0xfffffffc;
          uVar2 = uVar2 - local_34;
          if (local_44 == local_34) goto LAB_0022e1fc;
        }
        iVar3 = param_1 + local_34;
        iVar1 = local_34 + 1;
        bVar4 = *(byte *)((int)local_40 + local_34) ^ *(byte *)(iVar3 + 0x10);
        *(byte *)((int)local_3c + local_34) = bVar4;
        *(byte *)(iVar3 + 0x40) = bVar4 ^ *(byte *)(iVar3 + 0x40);
        if (uVar2 != 0) {
          iVar9 = param_1 + iVar1;
          iVar3 = local_34 + 2;
          bVar4 = *(byte *)((int)local_40 + iVar1) ^ *(byte *)(iVar9 + 0x10);
          *(byte *)((int)local_3c + iVar1) = bVar4;
          *(byte *)(iVar9 + 0x40) = bVar4 ^ *(byte *)(iVar9 + 0x40);
          if (uVar2 != 1) {
            iVar1 = param_1 + iVar3;
            bVar4 = *(byte *)((int)local_40 + iVar3) ^ *(byte *)(iVar1 + 0x10);
            *(byte *)((int)local_3c + iVar3) = bVar4;
            *(byte *)(iVar1 + 0x40) = bVar4 ^ *(byte *)(iVar1 + 0x40);
          }
        }
      }
    }
  }
  else if (local_44 != 0) {
    puVar6 = (uint *)(local_44 + (int)local_40);
    uVar2 = 0;
    do {
      local_44 = uVar2 + 1 & 0xf;
      if (uVar2 == 0) {
        local_38 = local_38 + 1;
        (*pcVar10)(param_1,param_1 + 0x10,uVar11);
        *(uint *)(param_1 + 0xc) =
             local_38 >> 0x18 | (local_38 >> 0x10 & 0xff) << 8 | (local_38 >> 8 & 0xff) << 0x10 |
             local_38 * 0x1000000;
        bVar4 = *(byte *)(param_1 + 0x10) ^ (byte)*local_40;
        *(byte *)local_3c = bVar4;
        *(byte *)(param_1 + 0x40) = bVar4 ^ *(byte *)(param_1 + 0x40);
      }
      else {
        iVar1 = uVar2 + param_1;
        bVar4 = (byte)*local_40 ^ *(byte *)(iVar1 + 0x10);
        *(byte *)local_3c = bVar4;
        *(byte *)(iVar1 + 0x40) = bVar4 ^ *(byte *)(iVar1 + 0x40);
        if (local_44 == 0) {
          FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
        }
      }
      local_40 = (uint *)((int)local_40 + 1);
      local_3c = (uint *)((int)local_3c + 1);
      uVar2 = local_44;
    } while (local_40 != puVar6);
  }
LAB_0022e1fc:
  *(uint *)(param_1 + 0x168) = local_44;
  return 0;
}
