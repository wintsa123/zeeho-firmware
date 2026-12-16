// 功能：通过过程链接表转发对 android::String16::setTo 的调用。
// 名称：setTo
// 地址：0x1b11c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::String16::setTo(String16 *this,String16 *param_1)

{
  setTo(this,param_1);
  return;
}
