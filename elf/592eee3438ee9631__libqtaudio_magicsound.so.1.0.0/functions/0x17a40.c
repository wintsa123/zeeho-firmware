// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x17a40
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017a54) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
