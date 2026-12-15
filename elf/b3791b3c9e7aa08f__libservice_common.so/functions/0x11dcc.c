// 功能：析构 _Rb_tree 对象。
// 名称：~_Rb_tree
// 地址：0x11dcc
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>, std::allocator<int> >::~_Rb_tree()
    */

_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> * __thiscall
std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
          (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  return this;
}
