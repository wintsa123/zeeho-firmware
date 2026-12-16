// 功能：通过过程链接表转发对 __strdup 的调用。
// 名称：__strdup
// 地址：0xe9078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __strdup(void)

{
  __strdup();
  return;
}
