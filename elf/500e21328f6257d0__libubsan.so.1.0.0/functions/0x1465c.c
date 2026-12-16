// 功能：通过过程链接表转发对 confstr 的调用。
// 名称：confstr
// 地址：0x1465c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t confstr(int __name,char *__buf,size_t __len)

{
  size_t sVar1;

  sVar1 = confstr(__name,__buf,__len);
  return sVar1;
}
