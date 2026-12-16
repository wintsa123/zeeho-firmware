// 功能：通过过程链接表转发对 __ctype_get_mb_cur_max 的调用。
// 名称：__ctype_get_mb_cur_max
// 地址：0x1579c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  size_t sVar1;

  sVar1 = __ctype_get_mb_cur_max();
  return sVar1;
}
