// 功能：通过过程链接表转发对 std::map::emplace 的调用。
// 名称：emplace<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
// 地址：0x3017e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
     ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(pair *param_1)

{
  emplace<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(param_1);
  return;
}
