// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x15c280
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::vector(vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
         *this,vector *param_1)

{
  vector(this,param_1);
  return;
}
