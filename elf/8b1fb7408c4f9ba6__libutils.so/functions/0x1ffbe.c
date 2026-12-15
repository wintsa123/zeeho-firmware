// 功能：构造 ThreadInfo 对象。
// 名称：ThreadInfo
// 地址：0x1ffbe
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::ThreadInfo::ThreadInfo() */

ThreadInfo * __thiscall android::ProcessCallStack::ThreadInfo::ThreadInfo(ThreadInfo *this)

{
  CallStack::CallStack((CallStack *)this);
  String8::String8((String8 *)(this + 0x178));
  return this;
}
