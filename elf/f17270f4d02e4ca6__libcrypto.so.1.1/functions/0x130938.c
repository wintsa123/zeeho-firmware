// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN_0013061c、EVP_CipherUpdate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00130938
// 地址：0x130938
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00130938(int param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int local_2c [2];

  iVar3 = *(int *)(param_1 + 0x50);
  if ((iVar3 != 0) && (__n = 0x10 - iVar3, __n <= param_3)) {
    memcpy((void *)(param_1 + 0x40 + iVar3),param_2,__n);
    iVar2 = FUN_0013061c(param_1,param_1 + 0x40);
    if (iVar2 == 0) {
      return 0;
    }
    param_2 = param_2 + __n;
    param_3 = (param_3 - 0x10) + iVar3;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (0xf < param_3) {
    pbVar1 = param_2;
    do {
      param_2 = pbVar1 + 0x10;
      *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) ^ *pbVar1;
      local_2c[0] = 0x10;
      *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) ^ pbVar1[1];
      *(byte *)(param_1 + 0x56) = *(byte *)(param_1 + 0x56) ^ pbVar1[2];
      *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) ^ pbVar1[3];
      *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) ^ pbVar1[4];
      *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) ^ pbVar1[5];
      *(byte *)(param_1 + 0x5a) = *(byte *)(param_1 + 0x5a) ^ pbVar1[6];
      *(byte *)(param_1 + 0x5b) = *(byte *)(param_1 + 0x5b) ^ pbVar1[7];
      *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) ^ pbVar1[8];
      *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) ^ pbVar1[9];
      *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) ^ pbVar1[10];
      *(byte *)(param_1 + 0x5f) = *(byte *)(param_1 + 0x5f) ^ pbVar1[0xb];
      *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) ^ pbVar1[0xc];
      *(byte *)(param_1 + 0x61) = *(byte *)(param_1 + 0x61) ^ pbVar1[0xd];
      *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) ^ pbVar1[0xe];
      *(byte *)(param_1 + 99) = *(byte *)(param_1 + 99) ^ pbVar1[0xf];
      iVar3 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),(uchar *)(param_1 + 0x54),local_2c,
                               (uchar *)(param_1 + 0x54),0x10);
      if ((iVar3 == 0) || (local_2c[0] != 0x10)) {
        return 0;
      }
      *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) ^ *pbVar1;
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) ^ pbVar1[1];
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) ^ pbVar1[2];
      *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) ^ pbVar1[3];
      *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) ^ pbVar1[4];
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) ^ pbVar1[5];
      *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) ^ pbVar1[6];
      *(byte *)(param_1 + 0x6b) = *(byte *)(param_1 + 0x6b) ^ pbVar1[7];
      *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) ^ pbVar1[8];
      *(byte *)(param_1 + 0x6d) = *(byte *)(param_1 + 0x6d) ^ pbVar1[9];
      *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) ^ pbVar1[10];
      *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) ^ pbVar1[0xb];
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) ^ pbVar1[0xc];
      *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) ^ pbVar1[0xd];
      *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) ^ pbVar1[0xe];
      *(byte *)(param_1 + 0x73) = *(byte *)(param_1 + 0x73) ^ pbVar1[0xf];
      iVar3 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),(uchar *)(param_1 + 100),local_2c,
                               (uchar *)(param_1 + 100),0x10);
      if (iVar3 == 0) {
        return 0;
      }
      if (local_2c[0] != 0x10) {
        return 0;
      }
      if (*(int *)(param_1 + 0xc) != 0x10) {
        *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) ^ *pbVar1;
        *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) ^ pbVar1[1];
        *(byte *)(param_1 + 0x76) = *(byte *)(param_1 + 0x76) ^ pbVar1[2];
        *(byte *)(param_1 + 0x77) = *(byte *)(param_1 + 0x77) ^ pbVar1[3];
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) ^ pbVar1[4];
        *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) ^ pbVar1[5];
        *(byte *)(param_1 + 0x7a) = *(byte *)(param_1 + 0x7a) ^ pbVar1[6];
        *(byte *)(param_1 + 0x7b) = *(byte *)(param_1 + 0x7b) ^ pbVar1[7];
        *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) ^ pbVar1[8];
        *(byte *)(param_1 + 0x7d) = *(byte *)(param_1 + 0x7d) ^ pbVar1[9];
        *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) ^ pbVar1[10];
        *(byte *)(param_1 + 0x7f) = *(byte *)(param_1 + 0x7f) ^ pbVar1[0xb];
        *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) ^ pbVar1[0xc];
        *(byte *)(param_1 + 0x81) = *(byte *)(param_1 + 0x81) ^ pbVar1[0xd];
        *(byte *)(param_1 + 0x82) = *(byte *)(param_1 + 0x82) ^ pbVar1[0xe];
        *(byte *)(param_1 + 0x83) = *(byte *)(param_1 + 0x83) ^ pbVar1[0xf];
        iVar3 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),(uchar *)(param_1 + 0x74),
                                 local_2c,(uchar *)(param_1 + 0x74),0x10);
        if (iVar3 == 0) {
          return 0;
        }
        if (local_2c[0] != 0x10) {
          return 0;
        }
      }
      param_3 = param_3 - 0x10;
      pbVar1 = param_2;
    } while (0xf < param_3);
  }
  if (param_3 == 0) {
    return 1;
  }
  memcpy((void *)(param_1 + 0x40 + *(int *)(param_1 + 0x50)),param_2,param_3);
  *(uint *)(param_1 + 0x50) = param_3 + *(int *)(param_1 + 0x50);
  return 1;
}
