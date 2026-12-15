// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 operator_delete，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x3bc84
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, char*>,
   std::_Select1st<std::pair<unsigned int const, char*> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, char*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const, char*> >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
