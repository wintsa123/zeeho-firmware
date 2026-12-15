// 功能：实现 BN_GF2m_mod_arr：处理相关业务逻辑；调用 BN_set_word、FUN_00090cb4、FUN_00090da4，操作全局量 LAB_0008e906，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_arr
// 地址：0x8e81c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_GF2m_mod_arr(BIGNUM *param_1,BIGNUM *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  uint uVar4;
  ulong *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  uint *puVar12;

  uVar7 = *param_3;
  if (uVar7 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  if (param_2 == param_1) {
    puVar11 = param_1->d;
    iVar1 = param_1->top;
  }
  else {
    iVar1 = FUN_00090cb4(param_1,param_2->top,param_3,uVar7,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = param_2->top;
    puVar11 = param_1->d;
    if (0 < iVar1) {
      puVar3 = puVar11 + -1;
      iVar8 = 0;
      puVar5 = param_2->d + -1;
      do {
        puVar5 = puVar5 + 1;
        iVar8 = iVar8 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar5;
        iVar1 = param_2->top;
      } while (iVar8 < iVar1);
    }
    param_1->top = iVar1;
    uVar7 = *param_3;
  }
  iVar1 = iVar1 + -1;
  uVar9 = uVar7 & ~((int)uVar7 >> 0x20);
  if ((int)uVar7 < 0) {
    uVar9 = uVar7 + 0x1f;
  }
  iVar8 = (int)uVar9 >> 5;
  do {
    while( true ) {
      if (iVar1 <= iVar8) {
        if (iVar8 == iVar1) {
          uVar9 = *param_3;
          uVar7 = puVar11[iVar8];
          while( true ) {
            uVar4 = uVar9 & 0x1f;
            if (-1 < (int)-uVar9) {
              uVar4 = -(-uVar9 & 0x1f);
            }
            uVar2 = uVar7 >> (uVar4 & 0xff);
            if (uVar2 == 0) break;
            uVar10 = 0;
            if ((uVar9 & 0x1f) != 0) {
              uVar10 = (uVar7 << (0x20 - uVar4 & 0xff)) >> (0x20 - uVar4 & 0xff);
            }
            puVar11[iVar8] = uVar10;
            puVar12 = param_3 + 1;
            *puVar11 = *puVar11 ^ uVar2;
            uVar7 = param_3[1];
            while (uVar7 != 0) {
              uVar9 = uVar7 & 0x1f;
              if (-1 < (int)-uVar7) {
                uVar9 = -(-uVar7 & 0x1f);
              }
              uVar4 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
              if (uVar7 != 0) {
                uVar4 = uVar7;
              }
              iVar1 = (int)uVar4 >> 5;
              puVar11[iVar1] = puVar11[iVar1] ^ uVar2 << (uVar9 & 0xff);
              if (((uVar7 & 0x1f) != 0) && (uVar7 = uVar2 >> (0x20 - uVar9 & 0xff), uVar7 != 0)) {
                puVar11[iVar1 + 1] = uVar7 ^ puVar11[iVar1 + 1];
              }
              puVar12 = puVar12 + 1;
              uVar7 = *puVar12;
            }
            uVar9 = *param_3;
            uVar7 = puVar11[iVar8];
          }
        }
        FUN_00090da4(param_1);
        return 1;
      }
      uVar7 = puVar11[iVar1];
      if (uVar7 != 0) break;
      iVar1 = iVar1 + -1;
    }
    puVar11[iVar1] = 0;
    puVar12 = param_3 + 1;
    uVar9 = param_3[1];
    while (uVar9 != 0) {
      while( true ) {
        uVar9 = *param_3 - uVar9;
        uVar4 = uVar9 & 0x1f;
        if (-1 < (int)-uVar9) {
          uVar4 = -(-uVar9 & 0x1f);
        }
        uVar2 = uVar9 + 0x1f & (int)uVar9 >> 0x20;
        if (uVar9 != 0) {
          uVar2 = uVar9;
        }
        iVar6 = iVar1 - ((int)uVar2 >> 5);
        puVar11[iVar6] = puVar11[iVar6] ^ uVar7 >> (uVar4 & 0xff);
        if ((uVar9 & 0x1f) == 0) break;
        puVar11[iVar6 + -1] = puVar11[iVar6 + -1] ^ uVar7 << (0x20 - uVar4 & 0xff);
        puVar12 = puVar12 + 1;
        uVar9 = *puVar12;
        if (uVar9 == 0) goto LAB_0008e906;
      }
      puVar12 = puVar12 + 1;
      uVar9 = *puVar12;
    }
LAB_0008e906:
    uVar4 = *param_3;
    iVar6 = iVar1 - iVar8;
    uVar9 = uVar4 & 0x1f;
    if (-1 < (int)-uVar4) {
      uVar9 = -(-uVar4 & 0x1f);
    }
    puVar11[iVar6] = puVar11[iVar6] ^ uVar7 >> (uVar9 & 0xff);
    if ((uVar4 & 0x1f) != 0) {
      puVar11[iVar6 + -1] = uVar7 << (0x20 - uVar9 & 0xff) ^ puVar11[iVar6 + -1];
    }
  } while( true );
}
