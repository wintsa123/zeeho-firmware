// 功能：通过过程链接表转发对 android::String8::append 的调用。
// 名称：append
// 地址：0x1af0c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void android::String8::append(char *param_1)

{
  append(param_1);
  return;
}
