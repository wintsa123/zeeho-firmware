// 功能：实现 BIO_snprintf：处理相关业务逻辑；调用 BIO_vsnprintf，返回处理结果。
// 名称：BIO_snprintf
// 地址：0x7b26c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_snprintf(char *buf,size_t n,char *format,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  iVar1 = BIO_vsnprintf(buf,n,format,&uStack_4);
  return iVar1;
}
