// 功能：析构 AutoTrace 对象。
// 名称：~AutoTrace
// 地址：0x20e5c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::AutoTrace::~AutoTrace() */

AutoTrace * __thiscall resourcemanager::AutoTrace::~AutoTrace(AutoTrace *this)

{
  if (this[8] != (AutoTrace)0x0) {
    RMTLogVerbose(*(char **)this,"[%s] [--OUT--]",*(undefined4 *)(this + 4));
  }
  android::String8::~String8((String8 *)(this + 4));
  android::String8::~String8((String8 *)this);
  return this;
}
