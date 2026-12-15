// 功能：通过过程链接表转发对 UTF8_putc 的调用。
// 名称：UTF8_putc
// 地址：0xe11e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UTF8_putc(uchar *str,int len,ulong value)

{
  int iVar1;

  iVar1 = UTF8_putc(str,len,value);
  return iVar1;
}
