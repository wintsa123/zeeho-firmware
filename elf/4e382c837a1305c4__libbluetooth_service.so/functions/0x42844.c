// 功能：实现 erase[abi:cxx11]：清理、释放相关资源或注销对象；调用 erase_abi_cxx11_、std::_Rb_tree_increment、std::_Rb_tree_rebalance_for_erase、_Vector_base、operator_delete，读写参数对象字段。
// 名称：erase[abi:cxx11]
// 地址：0x42844
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::erase[abi:cxx11](std::_Rb_tree_iterator<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> > const, unsigned int> >) */

undefined4 __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::erase_abi_cxx11_(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                   *this,_Rb_tree_node_base *param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = std::_Rb_tree_increment(param_2);
  pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)((int)pvVar2 + 0x10));
  operator_delete(pvVar2);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return uVar1;
}
