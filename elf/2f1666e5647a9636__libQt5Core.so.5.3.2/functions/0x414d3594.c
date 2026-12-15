// 功能：通过过程链接表转发对 ftok 的调用。
// 名称：ftok
// 地址：0x414d3594
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

key_t ftok(char *__pathname,int __proj_id)

{
  key_t kVar1;

  kVar1 = ftok(__pathname,__proj_id);
  return kVar1;
}
