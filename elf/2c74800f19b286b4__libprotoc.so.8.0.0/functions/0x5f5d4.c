// 功能：析构 MessageFieldGenerator 对象。
// 名称：~MessageFieldGenerator
// 地址：0x5f5d4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageFieldGenerator::~MessageFieldGenerator() */

MessageFieldGenerator * __thiscall
google::protobuf::compiler::java::MessageFieldGenerator::~MessageFieldGenerator
          (MessageFieldGenerator *this)

{
  *(undefined ***)this = &PTR__MessageFieldGenerator_000a0c80;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 8),*(_Rb_tree_node **)(this + 0x10));
  FieldGenerator::~FieldGenerator((FieldGenerator *)this);
  return this;
}
