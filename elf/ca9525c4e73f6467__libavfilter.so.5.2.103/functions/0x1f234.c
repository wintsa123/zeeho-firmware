// 功能：通过过程链接表转发对 strcspn 的调用。
// 名称：strcspn
// 地址：0x1f234
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
  size_t sVar1;

  sVar1 = strcspn(__s,__reject);
  return sVar1;
}
