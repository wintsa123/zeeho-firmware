// 功能：通过过程链接表转发对 std::set::erase 的调用。
// 名称：erase
// 地址：0x1ba58c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
     ::erase(string *param_1)

{
  erase(param_1);
  return;
}
