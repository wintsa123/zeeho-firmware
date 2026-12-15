// 功能：析构 ThreadInfo 对象。
// 名称：~ThreadInfo
// 地址：0x1fff8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::ThreadInfo::~ThreadInfo() */

ThreadInfo * __thiscall android::ProcessCallStack::ThreadInfo::~ThreadInfo(ThreadInfo *this)

{
  String8::~String8((String8 *)(this + 0x178));
  CallStack::~CallStack((CallStack *)this);
  return this;
}
