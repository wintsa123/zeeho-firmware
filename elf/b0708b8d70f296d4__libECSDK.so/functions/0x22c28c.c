// 功能：实现 CRYPTO_cfb128_encrypt：转换、编码或序列化数据；操作全局量 LAB_0022c88a、LAB_0022c836，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cfb128_encrypt
// 地址：0x22c28c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_cfb128_encrypt
               (byte *param_1,byte *param_2,uint param_3,undefined4 param_4,byte *param_5,
               uint *param_6,int param_7,code *param_8)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  uint local_34;

  local_34 = *param_6;
  bVar17 = param_3 != 0 && local_34 != 0;
  if (param_7 == 0) {
    while (bVar17) {
      bVar1 = *param_1;
      param_3 = param_3 - 1;
      bVar17 = param_3 != 0 && (local_34 + 1 & 0xf) != 0;
      *param_2 = param_5[local_34] ^ bVar1;
      param_5[local_34] = bVar1;
      local_34 = local_34 + 1 & 0xf;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    if ((((uint)param_5 | (uint)param_2 | (uint)param_1) & 3) != 0) {
      if (param_3 != 0) {
        param_2 = param_2 + -1;
        pbVar11 = param_1 + -1;
        do {
          if (local_34 == 0) {
            (*param_8)(param_5,param_5,param_4);
            pbVar11 = pbVar11 + 1;
            bVar1 = *pbVar11;
            local_34 = 1;
            param_2 = param_2 + 1;
            *param_2 = *param_5 ^ bVar1;
            *param_5 = bVar1;
            if (param_1 + (param_3 - 1) == pbVar11) goto LAB_0022c88a;
          }
          pbVar11 = pbVar11 + 1;
          bVar1 = *pbVar11;
          param_2 = param_2 + 1;
          *param_2 = param_5[local_34] ^ bVar1;
          param_5[local_34] = bVar1;
          local_34 = local_34 + 1 & 0xf;
        } while (pbVar11 != param_1 + (param_3 - 1));
      }
      goto LAB_0022c836;
    }
    if (0xf < param_3) {
      iVar7 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
      pbVar8 = param_1 + iVar7;
      pbVar11 = param_2;
      do {
        (*param_8)(param_5,param_5,param_4);
        uVar6 = local_34 + 4;
        uVar3 = local_34 + 8;
        uVar12 = local_34 + 0xc;
        if (local_34 < 0x10) {
          uVar4 = *(uint *)(param_1 + local_34);
          *(uint *)(pbVar11 + local_34) = *(uint *)(param_5 + local_34) ^ uVar4;
          *(uint *)(param_5 + local_34) = uVar4;
          if (uVar6 < 0x10) {
            uVar4 = *(uint *)(param_1 + uVar6);
            *(uint *)(pbVar11 + uVar6) = *(uint *)(param_5 + uVar6) ^ uVar4;
            *(uint *)(param_5 + uVar6) = uVar4;
            if (uVar3 < 0x10) {
              uVar6 = *(uint *)(param_1 + uVar3);
              *(uint *)(pbVar11 + uVar3) = *(uint *)(param_5 + uVar3) ^ uVar6;
              *(uint *)(param_5 + uVar3) = uVar6;
              if (uVar12 < 0x10) {
                uVar3 = *(uint *)(param_1 + uVar12);
                *(uint *)(pbVar11 + uVar12) = *(uint *)(param_5 + uVar12) ^ uVar3;
                *(uint *)(param_5 + uVar12) = uVar3;
              }
            }
          }
        }
        param_1 = param_1 + 0x10;
        pbVar11 = pbVar11 + 0x10;
        local_34 = 0;
      } while (param_1 != pbVar8);
      param_3 = param_3 & 0xf;
      param_2 = param_2 + iVar7;
      local_34 = 0;
    }
    if (param_3 == 0) goto LAB_0022c7e2;
    (*param_8)(param_5,param_5,param_4);
    iVar7 = local_34 + 4;
    pbVar16 = param_1 + local_34;
    pbVar15 = param_1 + iVar7;
    pbVar11 = param_2 + iVar7;
    pbVar8 = param_5 + local_34;
    pbVar14 = param_2 + local_34;
    bVar18 = pbVar16 <= pbVar11;
    bVar17 = pbVar11 == pbVar16;
    if (bVar18 && !bVar17) {
      bVar18 = pbVar14 <= pbVar15;
      bVar17 = pbVar15 == pbVar14;
    }
    uVar3 = param_3 - 1;
    if ((param_3 < 8 || (bVar18 && !bVar17 || pbVar8 < pbVar15 && pbVar16 < param_5 + iVar7)) ||
        pbVar8 < pbVar11 && pbVar14 < param_5 + iVar7) {
      bVar1 = param_1[local_34];
      iVar10 = local_34 + 1;
      param_2[local_34] = param_5[local_34] ^ bVar1;
      param_5[local_34] = bVar1;
      if (uVar3 != 0) {
        bVar1 = param_1[iVar10];
        iVar5 = local_34 + 2;
        param_2[iVar10] = param_5[iVar10] ^ bVar1;
        param_5[iVar10] = bVar1;
        if (param_3 != 2) {
          bVar1 = param_1[iVar5];
          iVar10 = local_34 + 3;
          param_2[iVar5] = param_5[iVar5] ^ bVar1;
          param_5[iVar5] = bVar1;
          if (param_3 != 3) {
            bVar1 = param_1[iVar10];
            param_2[iVar10] = param_5[iVar10] ^ bVar1;
            param_5[iVar10] = bVar1;
            if (param_3 != 4) {
              bVar1 = param_1[iVar7];
              iVar10 = local_34 + 5;
              param_2[iVar7] = param_5[iVar7] ^ bVar1;
              param_5[iVar7] = bVar1;
              if (param_3 != 5) {
                bVar1 = param_1[iVar10];
                iVar7 = local_34 + 6;
                param_2[iVar10] = param_5[iVar10] ^ bVar1;
                param_5[iVar10] = bVar1;
                if (param_3 != 6) {
                  bVar1 = param_1[iVar7];
                  iVar10 = local_34 + 7;
                  param_2[iVar7] = param_5[iVar7] ^ bVar1;
                  param_5[iVar7] = bVar1;
                  if (param_3 != 7) {
                    bVar1 = param_1[iVar10];
                    iVar7 = local_34 + 8;
                    param_2[iVar10] = param_5[iVar10] ^ bVar1;
                    param_5[iVar10] = bVar1;
                    if (param_3 != 8) {
                      bVar1 = param_1[iVar7];
                      iVar10 = local_34 + 9;
                      param_2[iVar7] = param_5[iVar7] ^ bVar1;
                      param_5[iVar7] = bVar1;
                      if (param_3 != 9) {
                        bVar1 = param_1[iVar10];
                        iVar7 = local_34 + 10;
                        param_2[iVar10] = param_5[iVar10] ^ bVar1;
                        param_5[iVar10] = bVar1;
                        if (param_3 != 10) {
                          bVar1 = param_1[iVar7];
                          iVar10 = local_34 + 0xb;
                          param_2[iVar7] = param_5[iVar7] ^ bVar1;
                          param_5[iVar7] = bVar1;
                          if (param_3 != 0xb) {
                            bVar1 = param_1[iVar10];
                            iVar7 = local_34 + 0xc;
                            param_2[iVar10] = param_5[iVar10] ^ bVar1;
                            param_5[iVar10] = bVar1;
                            if (param_3 != 0xc) {
                              bVar1 = param_1[iVar7];
                              iVar10 = local_34 + 0xd;
                              param_2[iVar7] = param_5[iVar7] ^ bVar1;
                              param_5[iVar7] = bVar1;
                              if (param_3 != 0xd) {
                                bVar1 = param_1[iVar10];
                                iVar7 = local_34 + 0xe;
                                param_2[iVar10] = param_5[iVar10] ^ bVar1;
                                param_5[iVar10] = bVar1;
                                if (param_3 != 0xe) goto LAB_0022c7d0;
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
      uVar6 = -(int)pbVar8 & 3;
      if (uVar3 < uVar6 + 3) {
        uVar12 = local_34;
      }
      else {
        if (uVar6 == 0) {
          uVar12 = local_34;
        }
        else {
          bVar1 = *pbVar16;
          uVar12 = local_34 + 1;
          uVar3 = param_3 - 2;
          *pbVar14 = bVar1 ^ *pbVar8;
          *pbVar8 = bVar1;
          if (uVar6 != 1) {
            bVar1 = param_1[uVar12];
            uVar3 = param_3 - 3;
            param_2[uVar12] = param_5[uVar12] ^ bVar1;
            param_5[uVar12] = bVar1;
            uVar12 = local_34 + 2;
            if (uVar6 == 3) {
              bVar1 = param_1[uVar12];
              uVar3 = param_3 - 4;
              param_2[uVar12] = param_5[uVar12] ^ bVar1;
              param_5[uVar12] = bVar1;
              uVar12 = local_34 + 3;
            }
          }
        }
        iVar7 = local_34 + uVar6;
        uVar6 = param_3 - uVar6;
        puVar13 = (uint *)(param_1 + iVar7);
        uVar4 = *puVar13;
        *(uint *)(param_2 + iVar7) = uVar4 ^ *(uint *)(param_5 + iVar7);
        *(uint *)(param_5 + iVar7) = uVar4;
        if (uVar6 >> 2 != 1) {
          uVar4 = puVar13[1];
          *(uint *)(param_2 + iVar7 + 4) = uVar4 ^ *(uint *)(param_5 + iVar7 + 4);
          *(uint *)(param_5 + iVar7 + 4) = uVar4;
          if (uVar6 >> 2 == 3) {
            uVar4 = puVar13[2];
            *(uint *)(param_2 + iVar7 + 8) = uVar4 ^ *(uint *)(param_5 + iVar7 + 8);
            *(uint *)(param_5 + iVar7 + 8) = uVar4;
          }
        }
        uVar4 = uVar6 & 0xfffffffc;
        uVar3 = uVar3 - uVar4;
        uVar12 = uVar12 + uVar4;
        if (uVar6 == uVar4) goto LAB_0022c7dc;
      }
      bVar1 = param_1[uVar12];
      iVar7 = uVar12 + 1;
      param_2[uVar12] = param_5[uVar12] ^ bVar1;
      param_5[uVar12] = bVar1;
      if (uVar3 != 0) {
        bVar1 = param_1[iVar7];
        iVar10 = uVar12 + 2;
        param_2[iVar7] = bVar1 ^ param_5[iVar7];
        param_5[iVar7] = bVar1;
        if (uVar3 != 1) {
          bVar1 = param_1[iVar10];
          iVar7 = uVar12 + 3;
          param_2[iVar10] = bVar1 ^ param_5[iVar10];
          param_5[iVar10] = bVar1;
          if (uVar3 != 2) {
            bVar1 = param_1[iVar7];
            iVar10 = uVar12 + 4;
            param_2[iVar7] = bVar1 ^ param_5[iVar7];
            param_5[iVar7] = bVar1;
            if (uVar3 != 3) {
              bVar1 = param_1[iVar10];
              iVar7 = uVar12 + 5;
              param_2[iVar10] = param_5[iVar10] ^ bVar1;
              param_5[iVar10] = bVar1;
              if (uVar3 != 4) {
LAB_0022c7d0:
                bVar1 = param_1[iVar7];
                param_2[iVar7] = param_5[iVar7] ^ bVar1;
                param_5[iVar7] = bVar1;
              }
            }
          }
        }
      }
    }
    goto LAB_0022c7dc;
  }
  while (bVar17) {
    bVar1 = param_5[local_34];
    bVar2 = *param_1;
    param_3 = param_3 - 1;
    bVar17 = param_3 != 0 && (local_34 + 1 & 0xf) != 0;
    param_5[local_34] = bVar1 ^ bVar2;
    local_34 = local_34 + 1 & 0xf;
    *param_2 = bVar1 ^ bVar2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((((uint)param_2 | (uint)param_1 | (uint)param_5) & 3) != 0) {
    if (param_3 != 0) {
      param_2 = param_2 + -1;
      pbVar11 = param_1 + -1;
      do {
        if (local_34 == 0) {
          (*param_8)(param_5,param_5,param_4);
          pbVar11 = pbVar11 + 1;
          bVar2 = *pbVar11;
          local_34 = 1;
          bVar1 = *param_5;
          *param_5 = bVar1 ^ bVar2;
          param_2 = param_2 + 1;
          *param_2 = bVar1 ^ bVar2;
          if (param_1 + (param_3 - 1) == pbVar11) goto LAB_0022c88a;
        }
        pbVar11 = pbVar11 + 1;
        bVar2 = *pbVar11;
        bVar1 = param_5[local_34];
        param_5[local_34] = bVar1 ^ bVar2;
        local_34 = local_34 + 1 & 0xf;
        param_2 = param_2 + 1;
        *param_2 = bVar1 ^ bVar2;
      } while (param_1 + (param_3 - 1) != pbVar11);
    }
    goto LAB_0022c836;
  }
  if (0xf < param_3) {
    iVar7 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
    pbVar8 = param_1 + iVar7;
    pbVar11 = param_2;
    do {
      (*param_8)(param_5,param_5,param_4);
      uVar12 = local_34 + 4;
      uVar6 = local_34 + 8;
      uVar3 = local_34 + 0xc;
      if (local_34 < 0x10) {
        uVar9 = *(uint *)(param_1 + local_34);
        uVar4 = *(uint *)(param_5 + local_34);
        *(uint *)(param_5 + local_34) = uVar9 ^ uVar4;
        *(uint *)(pbVar11 + local_34) = uVar9 ^ uVar4;
        if (uVar12 < 0x10) {
          uVar9 = *(uint *)(param_1 + uVar12);
          uVar4 = *(uint *)(param_5 + uVar12);
          *(uint *)(param_5 + uVar12) = uVar9 ^ uVar4;
          *(uint *)(pbVar11 + uVar12) = uVar9 ^ uVar4;
          if (uVar6 < 0x10) {
            uVar12 = *(uint *)(param_1 + uVar6) ^ *(uint *)(param_5 + uVar6);
            *(uint *)(param_5 + uVar6) = uVar12;
            *(uint *)(pbVar11 + uVar6) = uVar12;
            if (uVar3 < 0x10) {
              uVar12 = *(uint *)(param_1 + uVar3) ^ *(uint *)(param_5 + uVar3);
            }
            if (uVar3 < 0x10) {
              *(uint *)(param_5 + uVar3) = uVar12;
              *(uint *)(pbVar11 + uVar3) = uVar12;
            }
          }
        }
      }
      param_1 = param_1 + 0x10;
      pbVar11 = pbVar11 + 0x10;
      local_34 = 0;
    } while (param_1 != pbVar8);
    param_3 = param_3 & 0xf;
    param_2 = param_2 + iVar7;
    local_34 = 0;
  }
  if (param_3 == 0) goto LAB_0022c7e2;
  (*param_8)(param_5,param_5,param_4);
  iVar7 = local_34 + 4;
  pbVar11 = param_5 + local_34;
  pbVar15 = param_1 + local_34;
  pbVar8 = param_2 + local_34;
  uVar3 = param_3 - 1;
  if ((param_3 < 8 ||
      (pbVar15 < param_5 + iVar7 && pbVar11 < param_1 + iVar7 ||
      pbVar8 < param_1 + iVar7 && pbVar15 < param_2 + iVar7)) ||
      pbVar8 < param_5 + iVar7 && pbVar11 < param_2 + iVar7) {
    bVar1 = param_1[local_34];
    iVar10 = local_34 + 1;
    bVar2 = param_5[local_34];
    param_5[local_34] = bVar2 ^ bVar1;
    param_2[local_34] = bVar2 ^ bVar1;
    if (uVar3 != 0) {
      bVar1 = param_1[iVar10];
      bVar2 = param_5[iVar10];
      iVar5 = local_34 + 2;
      param_5[iVar10] = bVar1 ^ bVar2;
      param_2[iVar10] = bVar1 ^ bVar2;
      if (param_3 != 2) {
        bVar1 = param_1[iVar5];
        iVar10 = local_34 + 3;
        bVar2 = param_5[iVar5];
        param_5[iVar5] = bVar1 ^ bVar2;
        param_2[iVar5] = bVar1 ^ bVar2;
        if (param_3 != 3) {
          bVar1 = param_1[iVar10];
          bVar2 = param_5[iVar10];
          param_5[iVar10] = bVar1 ^ bVar2;
          param_2[iVar10] = bVar1 ^ bVar2;
          if (param_3 != 4) {
            bVar1 = param_1[iVar7];
            bVar2 = param_5[iVar7];
            param_5[iVar7] = bVar1 ^ bVar2;
            iVar10 = local_34 + 5;
            param_2[iVar7] = bVar1 ^ bVar2;
            if (param_3 != 5) {
              bVar1 = param_1[iVar10];
              iVar7 = local_34 + 6;
              bVar2 = param_5[iVar10];
              param_5[iVar10] = bVar1 ^ bVar2;
              param_2[iVar10] = bVar1 ^ bVar2;
              if (param_3 != 6) {
                bVar1 = param_1[iVar7];
                bVar2 = param_5[iVar7];
                iVar10 = local_34 + 7;
                param_5[iVar7] = bVar1 ^ bVar2;
                param_2[iVar7] = bVar1 ^ bVar2;
                if (param_3 != 7) {
                  bVar1 = param_1[iVar10];
                  bVar2 = param_5[iVar10];
                  iVar7 = local_34 + 8;
                  param_5[iVar10] = bVar1 ^ bVar2;
                  param_2[iVar10] = bVar1 ^ bVar2;
                  if (param_3 != 8) {
                    bVar1 = param_1[iVar7];
                    bVar2 = param_5[iVar7];
                    iVar10 = local_34 + 9;
                    param_5[iVar7] = bVar1 ^ bVar2;
                    param_2[iVar7] = bVar1 ^ bVar2;
                    if (param_3 != 9) {
                      bVar1 = param_1[iVar10];
                      bVar2 = param_5[iVar10];
                      iVar7 = local_34 + 10;
                      param_5[iVar10] = bVar1 ^ bVar2;
                      param_2[iVar10] = bVar1 ^ bVar2;
                      if (param_3 != 10) {
                        bVar1 = param_1[iVar7];
                        bVar2 = param_5[iVar7];
                        iVar10 = local_34 + 0xb;
                        param_5[iVar7] = bVar1 ^ bVar2;
                        param_2[iVar7] = bVar1 ^ bVar2;
                        if (param_3 != 0xb) {
                          bVar1 = param_1[iVar10];
                          bVar2 = param_5[iVar10];
                          iVar7 = local_34 + 0xc;
                          param_5[iVar10] = bVar1 ^ bVar2;
                          param_2[iVar10] = bVar1 ^ bVar2;
                          if (param_3 != 0xc) {
                            bVar1 = param_1[iVar7];
                            bVar2 = param_5[iVar7];
                            iVar10 = local_34 + 0xd;
                            param_5[iVar7] = bVar1 ^ bVar2;
                            param_2[iVar7] = bVar1 ^ bVar2;
                            if (param_3 != 0xd) {
                              bVar1 = param_1[iVar10];
                              bVar2 = param_5[iVar10];
                              iVar7 = local_34 + 0xe;
                              param_5[iVar10] = bVar1 ^ bVar2;
                              param_2[iVar10] = bVar1 ^ bVar2;
                              if (param_3 != 0xe) goto LAB_0022c54c;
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
    uVar6 = -(int)pbVar11 & 3;
    if (uVar3 < uVar6 + 3) {
      uVar12 = local_34;
    }
    else {
      if (uVar6 == 0) {
        uVar12 = local_34;
      }
      else {
        bVar2 = *pbVar15;
        bVar1 = *pbVar11;
        uVar3 = param_3 - 2;
        *pbVar11 = bVar1 ^ bVar2;
        uVar12 = local_34 + 1;
        *pbVar8 = bVar1 ^ bVar2;
        if (uVar6 != 1) {
          bVar1 = param_1[uVar12];
          bVar2 = param_5[uVar12];
          uVar3 = param_3 - 3;
          param_5[uVar12] = bVar1 ^ bVar2;
          param_2[uVar12] = bVar1 ^ bVar2;
          uVar12 = local_34 + 2;
          if (uVar6 == 3) {
            bVar1 = param_1[uVar12];
            uVar3 = param_3 - 4;
            bVar2 = param_5[uVar12];
            param_5[uVar12] = bVar1 ^ bVar2;
            param_2[uVar12] = bVar1 ^ bVar2;
            uVar12 = local_34 + 3;
          }
        }
      }
      iVar7 = uVar6 + local_34;
      uVar6 = param_3 - uVar6;
      puVar13 = (uint *)(param_1 + iVar7);
      uVar4 = *(uint *)(param_5 + iVar7);
      uVar9 = *puVar13;
      *(uint *)(param_5 + iVar7) = uVar9 ^ uVar4;
      *(uint *)(param_2 + iVar7) = uVar9 ^ uVar4;
      if (uVar6 >> 2 != 1) {
        uVar9 = puVar13[1];
        uVar4 = *(uint *)(param_5 + iVar7 + 4);
        *(uint *)(param_5 + iVar7 + 4) = uVar9 ^ uVar4;
        *(uint *)(param_2 + iVar7 + 4) = uVar9 ^ uVar4;
        if (uVar6 >> 2 == 3) {
          uVar9 = puVar13[2];
          uVar4 = *(uint *)(param_5 + iVar7 + 8);
          *(uint *)(param_5 + iVar7 + 8) = uVar9 ^ uVar4;
          *(uint *)(param_2 + iVar7 + 8) = uVar9 ^ uVar4;
        }
      }
      uVar4 = uVar6 & 0xfffffffc;
      uVar3 = uVar3 - uVar4;
      uVar12 = uVar12 + uVar4;
      if (uVar4 == uVar6) goto LAB_0022c7dc;
    }
    bVar1 = param_1[uVar12];
    iVar7 = uVar12 + 1;
    bVar2 = param_5[uVar12];
    param_5[uVar12] = bVar1 ^ bVar2;
    param_2[uVar12] = bVar1 ^ bVar2;
    if (uVar3 != 0) {
      bVar1 = param_1[iVar7];
      bVar2 = param_5[iVar7];
      iVar10 = uVar12 + 2;
      param_5[iVar7] = bVar1 ^ bVar2;
      param_2[iVar7] = bVar1 ^ bVar2;
      if (uVar3 != 1) {
        bVar1 = param_1[iVar10];
        bVar2 = param_5[iVar10];
        iVar7 = uVar12 + 3;
        param_5[iVar10] = bVar1 ^ bVar2;
        param_2[iVar10] = bVar1 ^ bVar2;
        if (uVar3 != 2) {
          bVar1 = param_1[iVar7];
          bVar2 = param_5[iVar7];
          iVar10 = uVar12 + 4;
          param_5[iVar7] = bVar1 ^ bVar2;
          param_2[iVar7] = bVar1 ^ bVar2;
          if (uVar3 != 3) {
            bVar1 = param_1[iVar10];
            bVar2 = param_5[iVar10];
            iVar7 = uVar12 + 5;
            param_5[iVar10] = bVar1 ^ bVar2;
            param_2[iVar10] = bVar1 ^ bVar2;
            if (uVar3 != 4) {
LAB_0022c54c:
              bVar1 = param_1[iVar7];
              bVar2 = param_5[iVar7];
              param_5[iVar7] = bVar1 ^ bVar2;
              param_2[iVar7] = bVar1 ^ bVar2;
            }
          }
        }
      }
    }
  }
LAB_0022c7dc:
  local_34 = local_34 + param_3;
LAB_0022c7e2:
  *param_6 = local_34;
  return;
LAB_0022c88a:
  local_34 = 1;
LAB_0022c836:
  *param_6 = local_34;
  return;
}
