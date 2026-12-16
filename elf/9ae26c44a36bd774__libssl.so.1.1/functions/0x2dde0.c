// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d_X509_NAME、memcmp、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：FUN_0002dde0
// 地址：0x2dde0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002dde0(X509_NAME *param_1,X509_NAME *param_2)

{
  uchar *ptr;
  uint __n;
  uint uVar1;
  int iVar2;
  uchar *local_18;
  uchar *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (uchar *)0x0;
  __n = i2d_X509_NAME(param_1,&local_18);
  uVar1 = i2d_X509_NAME(param_2,&local_14);
  ptr = local_18;
  if ((int)(__n | uVar1) < 0) {
    iVar2 = -2;
  }
  else if (__n == uVar1) {
    iVar2 = memcmp(local_18,local_14,__n);
  }
  else {
    iVar2 = __n - uVar1;
  }
  CRYPTO_free(ptr);
  CRYPTO_free(local_14);
  return iVar2;
}
