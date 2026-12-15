// 功能：实现 BIO_int_ctrl：处理相关业务逻辑；调用 BIO_ctrl，返回处理结果。
// 名称：BIO_int_ctrl
// 地址：0x7d700
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long BIO_int_ctrl(BIO *bp,int cmd,long larg,int iarg)

{
  long lVar1;
  int local_c;

  local_c = iarg;
  lVar1 = BIO_ctrl(bp,cmd,larg,&local_c);
  return lVar1;
}
