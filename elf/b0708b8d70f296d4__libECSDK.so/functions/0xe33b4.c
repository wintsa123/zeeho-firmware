// 功能：通过过程链接表转发对 std::wostream::sentry::sentry 的调用。
// 名称：sentry
// 地址：0xe33b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wostream::sentry::sentry(sentry *this,wostream *param_1)

{
  sentry(this,param_1);
  return;
}
