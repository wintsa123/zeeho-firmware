// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
// 地址：0x30dcbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

map * Aws::
      New<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
                (char *param_1)

{
  map *pmVar1;

  pmVar1 = New<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
                     (param_1);
  return pmVar1;
}
