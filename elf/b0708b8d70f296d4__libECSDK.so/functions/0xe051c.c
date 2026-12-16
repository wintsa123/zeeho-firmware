// 功能：通过过程链接表转发对 std::invalid_argument::invalid_argument 的调用。
// 名称：invalid_argument
// 地址：0xe051c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::invalid_argument::invalid_argument(invalid_argument *this,char *param_1)

{
  invalid_argument(this,param_1);
  return;
}
