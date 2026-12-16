// 功能：list：在末尾添加元素。
// 名称：push_back
// 地址：0x2aaf6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<char*, std::allocator<char*> >::push_back(char* const&) */

void __thiscall
std::__cxx11::list<char*,std::allocator<char*>>::push_back
          (list<char*,std::allocator<char*>> *this,char **param_1)

{
  _List_node_base *p_Var1;

  p_Var1 = operator_new(0xc);
  *(char **)(p_Var1 + 8) = *param_1;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}
