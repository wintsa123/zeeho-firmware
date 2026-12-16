// 功能：析构 AEvent 对象。
// 名称：~AEvent
// 地址：0x3e3b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* AEvent::~AEvent() */

AEvent * __thiscall AEvent::~AEvent(AEvent *this)

{
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  return this;
}
