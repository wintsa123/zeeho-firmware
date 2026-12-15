// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00130d2c、EVP_CipherUpdate、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00131da0
// 地址：0x131da0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00131da0(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uchar *out;
  uint uVar3;
  int local_34;
  int local_2c [2];

  if (param_4 == 0 || param_5 == 0) {
    param_5 = 0;
    local_34 = param_4;
  }
  else {
    iVar2 = FUN_00130d2c(param_1,param_4,param_5,0,0,0,0);
    if (iVar2 == 0) {
      return false;
    }
    if ((*(ushort *)(param_1 + 0x14) & 1) == 0) {
      param_5 = 1;
      param_4 = 0;
    }
    local_34 = param_4;
  }
  uVar3 = param_3 & 0xf;
  param_2 = param_2 + param_3;
  do {
    out = (uchar *)(param_2 - param_3);
    local_2c[0] = 0x10;
    cVar1 = *(char *)(param_1 + 0x9b) + '\x01';
    *(char *)(param_1 + 0x9b) = cVar1;
    if (((((cVar1 == '\0') &&
          (cVar1 = *(char *)(param_1 + 0x9a) + '\x01', *(char *)(param_1 + 0x9a) = cVar1,
          cVar1 == '\0')) &&
         (cVar1 = *(char *)(param_1 + 0x99) + '\x01', *(char *)(param_1 + 0x99) = cVar1,
         cVar1 == '\0')) &&
        (((cVar1 = *(char *)(param_1 + 0x98) + '\x01', *(char *)(param_1 + 0x98) = cVar1,
          cVar1 == '\0' &&
          (cVar1 = *(char *)(param_1 + 0x97) + '\x01', *(char *)(param_1 + 0x97) = cVar1,
          cVar1 == '\0')) &&
         ((cVar1 = *(char *)(param_1 + 0x96) + '\x01', *(char *)(param_1 + 0x96) = cVar1,
          cVar1 == '\0' &&
          ((cVar1 = *(char *)(param_1 + 0x95) + '\x01', *(char *)(param_1 + 0x95) = cVar1,
           cVar1 == '\0' &&
           (cVar1 = *(char *)(param_1 + 0x94) + '\x01', *(char *)(param_1 + 0x94) = cVar1,
           cVar1 == '\0')))))))) &&
       ((cVar1 = *(char *)(param_1 + 0x93) + '\x01', *(char *)(param_1 + 0x93) = cVar1,
        cVar1 == '\0' &&
        (((((cVar1 = *(char *)(param_1 + 0x92) + '\x01', *(char *)(param_1 + 0x92) = cVar1,
            cVar1 == '\0' &&
            (cVar1 = *(char *)(param_1 + 0x91) + '\x01', *(char *)(param_1 + 0x91) = cVar1,
            cVar1 == '\0')) &&
           (cVar1 = *(char *)(param_1 + 0x90) + '\x01', *(char *)(param_1 + 0x90) = cVar1,
           cVar1 == '\0')) &&
          ((cVar1 = *(char *)(param_1 + 0x8f) + '\x01', *(char *)(param_1 + 0x8f) = cVar1,
           cVar1 == '\0' &&
           (cVar1 = *(char *)(param_1 + 0x8e) + '\x01', *(char *)(param_1 + 0x8e) = cVar1,
           cVar1 == '\0')))) &&
         (cVar1 = *(char *)(param_1 + 0x8d) + '\x01', *(char *)(param_1 + 0x8d) = cVar1,
         cVar1 == '\0')))))) {
      *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + '\x01';
    }
    if (param_3 == uVar3) {
      iVar2 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),(uchar *)(param_1 + 0x6c),
                               local_2c,(uchar *)(param_1 + 0x8c),0x10);
      if (iVar2 == 0) {
        return false;
      }
      if (local_2c[0] != 0x10) {
        return false;
      }
      memcpy(out,(uchar *)(param_1 + 0x6c),param_3);
      break;
    }
    iVar2 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x5c),out,local_2c,
                             (uchar *)(param_1 + 0x8c),0x10);
    if (iVar2 == 0) {
      return false;
    }
    if (local_2c[0] != 0x10) {
      return false;
    }
    param_3 = param_3 - 0x10;
  } while (param_3 != 0);
  iVar2 = FUN_00130d2c(param_1,local_34,param_5,0,0,0,0);
  return iVar2 != 0;
}
