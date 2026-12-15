// 功能：在 map<string,unsigned int> 中取已存在值，不存在时以当前 size 作为新值插入并返回。
// 名称：FUN_000a8808
// 地址：0xa8808
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000a8808(map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
             *param_1,string *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = std::
             map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
             ::find(param_1,param_2);
  local_10 = std::
             map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
             ::end(param_1);
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_14,(_Rb_tree_iterator *)&local_10);
  if (iVar1 == 0) {
    local_c = std::
              map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
              ::size(param_1);
    puVar2 = (undefined4 *)
             std::
             map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
             ::operator[](param_1,param_2);
    *puVar2 = local_c;
    uVar3 = *puVar2;
  }
  else {
    iVar1 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::operator->
                      ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *)
                       &local_14);
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
  }
  return uVar3;
}
