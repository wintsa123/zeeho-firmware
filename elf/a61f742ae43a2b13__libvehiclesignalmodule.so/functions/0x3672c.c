// 功能：构造 _Rb_tree 对象。
// 名称：_Rb_tree
// 地址：0x3672c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_Rb_tree(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Rb_tree(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  _Rb_tree *local_14;

  local_14 = param_1;
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  if (*(_Rb_tree_node **)(param_1 + 8) != (_Rb_tree_node *)0x0) {
    local_14 = (_Rb_tree *)this;
    p_Var1 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_Alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 8),(_Rb_tree_node_base *)(this + 4),
                        (_Alloc_node *)&local_14);
    p_Var2 = p_Var1;
    do {
      p_Var3 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var3 + 8);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    *(_Rb_tree_node **)(this + 0xc) = p_Var3;
    p_Var2 = p_Var1;
    do {
      p_Var3 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var3 + 0xc);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(_Rb_tree_node **)(this + 0x10) = p_Var3;
    *(_Rb_tree_node **)(this + 8) = p_Var1;
    *(undefined4 *)(this + 0x14) = uVar4;
  }
  return this;
}
