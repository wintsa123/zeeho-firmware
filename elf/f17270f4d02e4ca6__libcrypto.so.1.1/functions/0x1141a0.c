// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、strcmp、EVP_PKEY_CTX_str2ctrl、VectorShiftRight、CARRY4，使用字符串 "crypto/kdf/scrypt.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001141a0
// 地址：0x1141a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001141a0(int param_1,char *param_2,byte *param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  byte *local_40;
  byte *local_38;

  if (param_3 == (byte *)0x0) {
    ERR_put_error(0x34,0x68,0x66,"crypto/kdf/scrypt.c",0xb7);
    return 0;
  }
  iVar3 = strcmp(param_2,"pass");
  if (iVar3 == 0) {
    uVar5 = EVP_PKEY_CTX_str2ctrl(param_1,0x1008,param_3);
    return uVar5;
  }
  iVar3 = strcmp(param_2,"hexpass");
  if (iVar3 == 0) {
    uVar5 = 0x1008;
  }
  else {
    iVar3 = strcmp(param_2,"salt");
    if (iVar3 == 0) {
      uVar5 = EVP_PKEY_CTX_str2ctrl(param_1,0x1009,param_3);
      return uVar5;
    }
    iVar3 = strcmp(param_2,"hexsalt");
    if (iVar3 != 0) {
      cVar1 = *param_2;
      local_38 = param_3;
      if ((cVar1 == 'N') && (param_2[1] == '\0')) {
        uVar4 = (uint)*param_3;
        if (uVar4 == 0) {
          return 0;
        }
        uVar10 = 0;
        uVar11 = 0;
        while( true ) {
          lVar2 = CONCAT44(uVar11,uVar10);
          uVar4 = uVar4 - 0x30;
          uVar12 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
          uVar9 = (uint)((ulonglong)uVar12 >> 0x20);
          uVar8 = (uint)uVar12;
          if (9 < (uVar4 & 0xff)) break;
          uVar4 = uVar10 * 10;
          uVar7 = (uVar11 * 5 + (uint)CARRY4(uVar10,uVar10) * 2 +
                   (uint)CARRY4(uVar10 * 2,uVar10 * 2) + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 +
                  (uint)CARRY4(uVar10 * 5,uVar10 * 5);
          uVar10 = uVar4 + uVar8;
          uVar11 = uVar9 + uVar7 + (uint)CARRY4(uVar4,uVar8);
          if ((CARRY4(uVar9,uVar7) || CARRY4(uVar9 + uVar7,(uint)CARRY4(uVar4,uVar8))) ||
             (lVar13 = FUN_00171828(uVar4,uVar7,10,0), lVar13 != lVar2)) break;
          local_38 = local_38 + 1;
          uVar4 = (uint)*local_38;
          if (uVar4 == 0) {
            if (uVar11 == 0 && uVar10 < 2) {
              return 0;
            }
            if (((uVar11 - 1) + (uint)(uVar10 != 0) & uVar11) == 0 && (uVar10 - 1 & uVar10) == 0) {
              iVar3 = *(int *)(param_1 + 0x14);
              *(uint *)(iVar3 + 0x10) = uVar10;
              *(uint *)(iVar3 + 0x14) = uVar11;
              return 1;
            }
            return 0;
          }
        }
      }
      else if ((cVar1 == 'r') && (param_2[1] == '\0')) {
        uVar4 = (uint)*param_3;
        if (uVar4 == 0) {
          return 0;
        }
        uVar10 = 0;
        iVar3 = 0;
        while( true ) {
          lVar2 = CONCAT44(iVar3,uVar10);
          uVar4 = uVar4 - 0x30;
          uVar11 = (int)uVar4 >> 0x1f;
          if (9 < (uVar4 & 0xff)) break;
          uVar9 = uVar10 * 10;
          uVar8 = (iVar3 * 5 + (uint)CARRY4(uVar10,uVar10) * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2)
                  + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 + (uint)CARRY4(uVar10 * 5,uVar10 * 5);
          uVar10 = uVar9 + uVar4;
          iVar3 = uVar8 + uVar11 + CARRY4(uVar9,uVar4);
          if ((CARRY4(uVar8,uVar11) || CARRY4(uVar8 + uVar11,(uint)CARRY4(uVar9,uVar4))) ||
             (lVar13 = FUN_00171828(uVar9,uVar8,10,0), lVar13 != lVar2)) break;
          local_38 = local_38 + 1;
          uVar4 = (uint)*local_38;
          if (uVar4 == 0) {
            if (uVar10 == 0 && iVar3 == 0) {
              return 0;
            }
            iVar6 = *(int *)(param_1 + 0x14);
            *(uint *)(iVar6 + 0x18) = uVar10;
            *(int *)(iVar6 + 0x1c) = iVar3;
            return 1;
          }
        }
      }
      else if ((cVar1 == 'p') && (param_2[1] == '\0')) {
        uVar4 = (uint)*param_3;
        if (uVar4 == 0) {
          return 0;
        }
        uVar10 = 0;
        iVar3 = 0;
        while( true ) {
          lVar2 = CONCAT44(iVar3,uVar10);
          uVar4 = uVar4 - 0x30;
          uVar11 = (int)uVar4 >> 0x1f;
          if (9 < (uVar4 & 0xff)) break;
          uVar9 = uVar10 * 10;
          uVar8 = (iVar3 * 5 + (uint)CARRY4(uVar10,uVar10) * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2)
                  + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 + (uint)CARRY4(uVar10 * 5,uVar10 * 5);
          uVar10 = uVar9 + uVar4;
          iVar3 = uVar8 + uVar11 + CARRY4(uVar9,uVar4);
          if ((CARRY4(uVar8,uVar11) || CARRY4(uVar8 + uVar11,(uint)CARRY4(uVar9,uVar4))) ||
             (lVar13 = FUN_00171828(uVar9,uVar8,10,0), lVar13 != lVar2)) break;
          local_38 = local_38 + 1;
          uVar4 = (uint)*local_38;
          if (uVar4 == 0) {
            if (uVar10 == 0 && iVar3 == 0) {
              return 0;
            }
            iVar6 = *(int *)(param_1 + 0x14);
            *(uint *)(iVar6 + 0x20) = uVar10;
            *(int *)(iVar6 + 0x24) = iVar3;
            return 1;
          }
        }
      }
      else {
        iVar3 = strcmp(param_2,"maxmem_bytes");
        if (iVar3 != 0) {
          ERR_put_error(0x34,0x68,0x67,"crypto/kdf/scrypt.c",0xd4);
          return 0xfffffffe;
        }
        uVar4 = (uint)*param_3;
        if (uVar4 == 0) {
          return 0;
        }
        uVar10 = 0;
        iVar3 = 0;
        local_40 = param_3;
        while( true ) {
          lVar2 = CONCAT44(iVar3,uVar10);
          uVar4 = uVar4 - 0x30;
          uVar12 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
          uVar11 = (uint)((ulonglong)uVar12 >> 0x20);
          uVar9 = (uint)uVar12;
          if (9 < (uVar4 & 0xff)) break;
          uVar4 = uVar10 * 10;
          uVar8 = (iVar3 * 5 + (uint)CARRY4(uVar10,uVar10) * 2 + (uint)CARRY4(uVar10 * 2,uVar10 * 2)
                  + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 + (uint)CARRY4(uVar10 * 5,uVar10 * 5);
          uVar10 = uVar4 + uVar9;
          iVar3 = uVar11 + uVar8 + (uint)CARRY4(uVar4,uVar9);
          if ((CARRY4(uVar11,uVar8) || CARRY4(uVar11 + uVar8,(uint)CARRY4(uVar4,uVar9))) ||
             (lVar13 = FUN_00171828(uVar4,uVar8,10,0), lVar13 != lVar2)) break;
          local_40 = local_40 + 1;
          uVar4 = (uint)*local_40;
          if (uVar4 == 0) {
            if (uVar10 == 0 && iVar3 == 0) {
              return 0;
            }
            iVar6 = *(int *)(param_1 + 0x14);
            *(uint *)(iVar6 + 0x28) = uVar10;
            *(int *)(iVar6 + 0x2c) = iVar3;
            return 1;
          }
        }
      }
      ERR_put_error(0x34,0x69,0x6c,"crypto/kdf/scrypt.c",0xad);
      return 0;
    }
    uVar5 = 0x1009;
  }
  uVar5 = EVP_PKEY_CTX_hex2ctrl(param_1,uVar5,param_3);
  return uVar5;
}
