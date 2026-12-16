// 功能：通过过程链接表转发对 std::_Select1st::operator() 的调用。
// 名称：operator()
// 地址：0x1c66a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
::operator()(_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
             *this,pair *param_1)

{
  operator()(this,param_1);
  return;
}
