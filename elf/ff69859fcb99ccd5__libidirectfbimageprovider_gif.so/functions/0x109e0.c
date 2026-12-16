// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000109e0
// 地址：0x109e0
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000109f4) */

void FUN_000109e0(void)

{
  __gmon_start__();
  return;
}
