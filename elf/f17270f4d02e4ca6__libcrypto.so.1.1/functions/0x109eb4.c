// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、memcpy、MD5_Update、MD5_Init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00109eb4
// 地址：0x109eb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109eb4(undefined4 param_1,int param_2,size_t param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  MD5_CTX *pMVar9;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;

  iVar6 = EVP_CIPHER_CTX_get_cipher_data();
  if (param_2 == 0x16) {
    if (param_3 == 0xd) {
      uVar8 = (*(ushort *)((int)param_4 + 0xb) & 0xff) << 8 |
              (uint)(*(ushort *)((int)param_4 + 0xb) >> 8);
      iVar7 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar7 == 0) {
        if (uVar8 < 0x10) {
          return 0xffffffff;
        }
        uVar8 = uVar8 - 0x10;
        *(char *)((int)param_4 + 0xc) = (char)uVar8;
        *(char *)((int)param_4 + 0xb) = (char)(uVar8 >> 8);
      }
      *(uint *)(iVar6 + 0x218) = uVar8;
      pMVar9 = memcpy((void *)(iVar6 + 0x1bc),(void *)(iVar6 + 0x104),0x5c);
      MD5_Update(pMVar9,param_4,0xd);
      return 0x10;
    }
  }
  else if (param_2 == 0x17) {
    uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_44 = uStack_54;
    uStack_3c = uStack_54;
    uStack_34 = uStack_54;
    uStack_2c = uStack_54;
    uStack_24 = uStack_54;
    uStack_1c = uStack_54;
    if ((int)param_3 < 0x41) {
      memcpy(&local_58,param_4,param_3);
    }
    else {
      pMVar9 = (MD5_CTX *)(iVar6 + 0x104);
      MD5_Init(pMVar9);
      MD5_Update(pMVar9,param_4,param_3);
      MD5_Final((uchar *)&local_58,pMVar9);
    }
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x3636363636363636;
    auVar1 = auVar1 << 0x40 | auVar1;
    uVar8 = *(uint *)auVar1;
    uVar3 = *(uint *)(auVar1 + (undefined1  [16])0x4);
    uVar4 = *(uint *)(auVar1 + (undefined1  [16])0x8);
    uVar5 = *(uint *)(auVar1 + (undefined1  [16])0xc);
    local_58 = local_58 ^ uVar8;
    uStack_54 = uStack_54 ^ uVar3;
    uStack_50 = uStack_50 ^ uVar4;
    uStack_4c = uStack_4c ^ uVar5;
    local_48 = local_48 ^ uVar8;
    uStack_44 = uStack_44 ^ uVar3;
    local_40 = local_40 ^ uVar4;
    uStack_3c = uStack_3c ^ uVar5;
    local_38 = local_38 ^ uVar8;
    uStack_34 = uStack_34 ^ uVar3;
    local_30 = local_30 ^ uVar4;
    uStack_2c = uStack_2c ^ uVar5;
    local_28 = local_28 ^ uVar8;
    uStack_24 = uStack_24 ^ uVar3;
    local_20 = local_20 ^ uVar4;
    uStack_1c = uStack_1c ^ uVar5;
    MD5_Init((MD5_CTX *)(iVar6 + 0x104));
    MD5_Update((MD5_CTX *)(iVar6 + 0x104),&local_58,0x40);
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x6a6a6a6a6a6a6a6a;
    auVar2 = auVar2 << 0x40 | auVar2;
    uVar8 = *(uint *)auVar2;
    uVar3 = *(uint *)(auVar2 + (undefined1  [16])0x4);
    uVar4 = *(uint *)(auVar2 + (undefined1  [16])0x8);
    uVar5 = *(uint *)(auVar2 + (undefined1  [16])0xc);
    local_58 = local_58 ^ uVar8;
    uStack_54 = uStack_54 ^ uVar3;
    uStack_50 = uStack_50 ^ uVar4;
    uStack_4c = uStack_4c ^ uVar5;
    local_48 = local_48 ^ uVar8;
    uStack_44 = uStack_44 ^ uVar3;
    local_40 = local_40 ^ uVar4;
    uStack_3c = uStack_3c ^ uVar5;
    local_38 = local_38 ^ uVar8;
    uStack_34 = uStack_34 ^ uVar3;
    local_30 = local_30 ^ uVar4;
    uStack_2c = uStack_2c ^ uVar5;
    local_28 = local_28 ^ uVar8;
    uStack_24 = uStack_24 ^ uVar3;
    local_20 = local_20 ^ uVar4;
    uStack_1c = uStack_1c ^ uVar5;
    MD5_Init((MD5_CTX *)(iVar6 + 0x160));
    MD5_Update((MD5_CTX *)(iVar6 + 0x160),&local_58,0x40);
    OPENSSL_cleanse(&local_58,0x40);
    return 1;
  }
  return 0xffffffff;
}
