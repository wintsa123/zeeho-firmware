// 功能：析构 base64 对象。
// 名称：~base64
// 地址：0x33ad4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* base64::~base64() */

base64 * __thiscall base64::~base64(base64 *this)

{
  std::
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  ::_M_erase((_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
              *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
  std::
  _Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
