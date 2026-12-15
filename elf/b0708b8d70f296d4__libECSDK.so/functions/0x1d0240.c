// 功能：实现 BIO_printf：处理相关业务逻辑；调用 BIO_vprintf，返回处理结果。
// 名称：BIO_printf
// 地址：0x1d0240
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_printf(BIO *bio,char *format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = BIO_vprintf(bio,format,&uStack_8);
  return iVar1;
}
