// 功能：通过过程链接表转发对 BIO_int_ctrl 的调用。
// 名称：BIO_int_ctrl
// 地址：0xe8928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long BIO_int_ctrl(BIO *bp,int cmd,long larg,int iarg)

{
  long lVar1;

  lVar1 = BIO_int_ctrl(bp,cmd,larg,iarg);
  return lVar1;
}
