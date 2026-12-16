// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_s_mem、BIO_new、X509_NAME_print_ex、BIO_ctrl、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00052de4
// 地址：0x52de4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00052de4(X509_NAME *param_1,void *param_2)

{
  BIO_METHOD *type;
  BIO *out;
  int iVar1;
  size_t __n;
  uint *local_1c [2];

  type = BIO_s_mem();
  out = BIO_new(type);
  if (out == (BIO *)0x0) {
    return true;
  }
  iVar1 = X509_NAME_print_ex(out,param_1,0,0x30000);
  BIO_ctrl(out,0x73,0,local_1c);
  __n = *local_1c[0];
  if (0x7fe < __n) {
    __n = 0x7ff;
  }
  memcpy(param_2,(void *)local_1c[0][1],__n);
  *(undefined1 *)((int)param_2 + __n) = 0;
  BIO_free(out);
  return iVar1 == 0;
}
