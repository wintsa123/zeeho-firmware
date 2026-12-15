// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、__errno_location、write、BIO_clear_flags、BIO_sock_should_retry，根据条件分支处理，返回处理结果。
// 名称：FUN_00080b9c
// 地址：0x80b9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ssize_t FUN_00080b9c(BIO *param_1,char *param_2)

{
  size_t __n;
  int *piVar1;
  ssize_t i;
  int iVar2;

  __n = strlen(param_2);
  piVar1 = __errno_location();
  *piVar1 = 0;
  i = write((int)param_1->ptr,param_2,__n);
  BIO_clear_flags(param_1,0xf);
  if ((i < 1) && (iVar2 = BIO_sock_should_retry(i), iVar2 != 0)) {
    BIO_set_flags(param_1,10);
  }
  return i;
}
