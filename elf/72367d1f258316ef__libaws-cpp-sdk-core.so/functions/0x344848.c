// 功能：_Rb_tree 的 _M_erase_aux(iterator)：调用 _Rb_tree_rebalance_for_erase 解除并重平衡节点，再 drop 该节点。
// 名称：_M_erase_aux
// 地址：0x344848
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_erase_aux(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, Aws::FileSystem::DirectoryEntry> >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::_M_erase_aux(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
               *this,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
  *local_1c;
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
  a_Stack_18 [4];
  undefined4 local_14;
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
  a_Stack_10 [4];
  undefined4 local_c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  local_14 = begin(this);
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
  _Rb_tree_const_iterator(a_Stack_18,(_Rb_tree_iterator *)&local_14);
  iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_20,a_Stack_18);
  if (iVar2 != 0) {
    local_c = end(local_1c);
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
    _Rb_tree_const_iterator(a_Stack_10,(_Rb_tree_iterator *)&local_c);
    iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_24,a_Stack_10);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_003448b8;
    }
  }
  bVar1 = false;
LAB_003448b8:
  if (bVar1) {
    clear(local_1c);
  }
  else {
    while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_20,
                                   (_Rb_tree_const_iterator *)&local_24), iVar2 != 0) {
      uVar3 = _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
              ::operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                            *)&local_20,0);
      _M_erase_aux(local_1c,uVar3);
    }
  }
  return;
}
