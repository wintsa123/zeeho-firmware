// 功能：通过过程链接表转发对 std::string::erase 的调用。
// 名称：erase
// 地址：0xe26b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::string::erase(uint param_1,uint param_2)

{
  erase(param_1,param_2);
  return;
}
