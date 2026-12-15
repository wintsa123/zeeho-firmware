// 功能：通过过程链接表转发对 android::String16::setTo 的调用。
// 名称：setTo
// 地址：0x1b0e4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void android::String16::setTo(String16 *param_1,uint param_2,uint param_3)

{
  setTo(param_1,param_2,param_3);
  return;
}
