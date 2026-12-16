// 功能：通过过程链接表转发对 UTF8_getc 的调用。
// 名称：UTF8_getc
// 地址：0xdf548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UTF8_getc(uchar *str,int len,ulong *val)

{
  int iVar1;

  iVar1 = UTF8_getc(str,len,val);
  return iVar1;
}
