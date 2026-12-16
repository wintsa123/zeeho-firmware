// 功能：通过过程链接表转发对 std::__basic_file::xsputn 的调用。
// 名称：xsputn
// 地址：0xe2da8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::__basic_file<char>::xsputn(char *param_1,int param_2)

{
  xsputn(param_1,param_2);
  return;
}
