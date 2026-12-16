// 功能：通过过程链接表转发对 std::unordered_map::end 的调用。
// 名称：end
// 地址：0x3025c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     unordered_map<std::__cxx11::string,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>>
     ::end(void)

{
  end();
  return;
}
