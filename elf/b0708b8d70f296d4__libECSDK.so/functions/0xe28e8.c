// 功能：通过过程链接表转发对 std::__cxx11::string::resize 的调用。
// 名称：resize
// 地址：0xe28e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::__cxx11::string::resize(uint param_1,char param_2)

{
  resize(param_1,param_2);
  return;
}
