// 功能：析构 ServiceGenerator 对象。
// 名称：~ServiceGenerator
// 地址：0x4ff1c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::~ServiceGenerator() */

ServiceGenerator * __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::~ServiceGenerator(ServiceGenerator *this)

{
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  return this;
}
