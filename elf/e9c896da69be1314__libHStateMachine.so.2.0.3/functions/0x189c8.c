// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x189c8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000189dc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
