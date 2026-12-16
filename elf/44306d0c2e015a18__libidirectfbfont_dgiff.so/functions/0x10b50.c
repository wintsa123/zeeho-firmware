// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010b50
// 地址：0x10b50
// 组件：libidirectfbfont_dgiff.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010b64) */

void FUN_00010b50(void)

{
  __gmon_start__();
  return;
}
