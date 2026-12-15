// 功能：构造 AutoTrace 对象。
// 名称：AutoTrace
// 地址：0x24928
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::AutoTrace::AutoTrace(char const*, char const*, bool) */

AutoTrace * __thiscall
accessory::AutoTrace::AutoTrace(AutoTrace *this,char *param_1,char *param_2,bool param_3)

{
  android::String8::String8((String8 *)this);
  android::String8::String8((String8 *)(this + 4));
  android::String8::setTo((char *)this);
  android::String8::setTo((char *)(this + 4));
  this[8] = (AutoTrace)param_3;
  if (param_3) {
    __android_log_print(3,0,"[%s][%s] [--IN--]",*(undefined4 *)this,*(undefined4 *)(this + 4),
                        param_1);
  }
  return this;
}
