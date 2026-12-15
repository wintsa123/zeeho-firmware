// 功能：通过过程链接表转发对 std::overflow_error::overflow_error 的调用。
// 名称：overflow_error
// 地址：0xe1d8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::overflow_error::overflow_error(overflow_error *this,char *param_1)

{
  overflow_error(this,param_1);
  return;
}
