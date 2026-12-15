// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00019d5c
// 地址：0x19d5c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019d70) */

void FUN_00019d5c(void)

{
  __gmon_start__();
  return;
}
