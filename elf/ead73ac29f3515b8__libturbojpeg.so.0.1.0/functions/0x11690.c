// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x11690
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000116a4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
