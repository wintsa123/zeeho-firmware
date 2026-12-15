// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、memset、FUN_00149a30、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00149998
// 地址：0x149998
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00149998(undefined4 param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 *__s;
  undefined4 uVar2;
  size_t __n;
  undefined4 extraout_r3;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 *ptr;

  puVar1 = (undefined4 *)EVP_MD_CTX_md_data();
  uVar3 = puVar1[0x1a] + 1;
  ptr = puVar1 + 10;
  *(undefined1 *)((int)ptr + puVar1[0x1a]) = 0x80;
  uVar4 = extraout_r3;
  if (uVar3 < 0x39) {
    __n = 0x38 - uVar3;
    __s = (undefined4 *)((int)ptr + uVar3);
  }
  else {
    memset((void *)((int)ptr + uVar3),0,0x40 - uVar3);
    FUN_00149a30(puVar1,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar3 = puVar1[8];
  uVar2 = puVar1[9];
  *(char *)((int)puVar1 + 99) = (char)uVar2;
  *(char *)((int)puVar1 + 0x67) = (char)uVar3;
  *(char *)(puVar1 + 0x18) = (char)((uint)uVar2 >> 0x18);
  *(char *)((int)puVar1 + 0x61) = (char)((uint)uVar2 >> 0x10);
  *(char *)((int)puVar1 + 0x62) = (char)((uint)uVar2 >> 8);
  *(char *)(puVar1 + 0x19) = (char)(uVar3 >> 0x18);
  *(char *)((int)puVar1 + 0x65) = (char)(uVar3 >> 0x10);
  *(char *)((int)puVar1 + 0x66) = (char)(uVar3 >> 8);
  FUN_00149a30(puVar1,ptr,1,uVar3 >> 8,uVar4,unaff_r4);
  puVar1[0x1a] = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar4 = *puVar1;
  param_2[3] = (char)uVar4;
  *param_2 = (char)((uint)uVar4 >> 0x18);
  param_2[1] = (char)((uint)uVar4 >> 0x10);
  param_2[2] = (char)((uint)uVar4 >> 8);
  uVar4 = puVar1[1];
  param_2[7] = (char)uVar4;
  param_2[4] = (char)((uint)uVar4 >> 0x18);
  param_2[5] = (char)((uint)uVar4 >> 0x10);
  param_2[6] = (char)((uint)uVar4 >> 8);
  uVar4 = puVar1[2];
  param_2[0xb] = (char)uVar4;
  param_2[8] = (char)((uint)uVar4 >> 0x18);
  param_2[9] = (char)((uint)uVar4 >> 0x10);
  param_2[10] = (char)((uint)uVar4 >> 8);
  uVar4 = puVar1[3];
  param_2[0xf] = (char)uVar4;
  param_2[0xc] = (char)((uint)uVar4 >> 0x18);
  param_2[0xd] = (char)((uint)uVar4 >> 0x10);
  param_2[0xe] = (char)((uint)uVar4 >> 8);
  uVar4 = puVar1[4];
  param_2[0x13] = (char)uVar4;
  param_2[0x10] = (char)((uint)uVar4 >> 0x18);
  param_2[0x11] = (char)((uint)uVar4 >> 0x10);
  param_2[0x12] = (char)((uint)uVar4 >> 8);
  uVar4 = puVar1[5];
  param_2[0x17] = (char)uVar4;
  param_2[0x14] = (char)((uint)uVar4 >> 0x18);
  param_2[0x15] = (char)((uint)uVar4 >> 0x10);
  param_2[0x16] = (char)((uint)uVar4 >> 8);
  uVar4 = puVar1[6];
  param_2[0x18] = (char)((uint)uVar4 >> 0x18);
  param_2[0x19] = (char)((uint)uVar4 >> 0x10);
  param_2[0x1a] = (char)((uint)uVar4 >> 8);
  param_2[0x1b] = (char)uVar4;
  uVar4 = puVar1[7];
  param_2[0x1f] = (char)uVar4;
  param_2[0x1c] = (char)((uint)uVar4 >> 0x18);
  param_2[0x1d] = (char)((uint)uVar4 >> 0x10);
  param_2[0x1e] = (char)((uint)uVar4 >> 8);
  return 1;
}
