// 功能：析构 AutoTrace 对象。
// 名称：~AutoTrace
// 地址：0x24988
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::AutoTrace::~AutoTrace() */

AutoTrace * __thiscall accessory::AutoTrace::~AutoTrace(AutoTrace *this)

{
  if (this[8] != (AutoTrace)0x0) {
    __android_log_print(3,0,"[%s][%s] [--OUT--]",*(undefined4 *)this,*(undefined4 *)(this + 4));
  }
  android::String8::~String8((String8 *)(this + 4));
  android::String8::~String8((String8 *)this);
  return this;
}
