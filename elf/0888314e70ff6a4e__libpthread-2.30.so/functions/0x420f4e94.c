// 功能：返回表达式 _strlen + DAT_42114334 + 0x4000 的值。
// 名称：__pthread_get_minstack
// 地址：0x420f4e94
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __pthread_get_minstack(void)

{
  return _strlen + DAT_42114334 + 0x4000;
}
