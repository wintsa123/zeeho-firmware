// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x3128c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x003128dc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
