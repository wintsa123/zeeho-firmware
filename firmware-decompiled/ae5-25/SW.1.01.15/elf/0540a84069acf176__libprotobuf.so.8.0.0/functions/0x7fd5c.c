// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x7fd5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::pair<std::__cxx11::string, int>, std::pair<std::pair<std::__cxx11::string,
   int> const, std::pair<void const*, int> >,
   std::_Select1st<std::pair<std::pair<std::__cxx11::string, int> const, std::pair<void const*, int>
   > >, std::less<std::pair<std::__cxx11::string, int> >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, int> const, std::pair<void const*, int>
   > > >::_M_erase(std::_Rb_tree_node<std::pair<std::pair<std::__cxx11::string, int> const,
   std::pair<void const*, int> > >*) */

void __thiscall
std::
_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>
::_M_erase(_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    if (*(_Rb_tree_node **)(param_1 + 0x10) != param_1 + 0x18) {
      operator_delete(*(_Rb_tree_node **)(param_1 + 0x10));
    }
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
