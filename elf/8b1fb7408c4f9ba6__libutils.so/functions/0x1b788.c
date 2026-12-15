// 功能：通过过程链接表转发对 android::ProcessCallStack::ThreadInfo::ThreadInfo 的调用。
// 名称：ThreadInfo
// 地址：0x1b788
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall
android::ProcessCallStack::ThreadInfo::ThreadInfo(ThreadInfo *this,ThreadInfo *param_1)

{
  ThreadInfo(this,param_1);
  return;
}
