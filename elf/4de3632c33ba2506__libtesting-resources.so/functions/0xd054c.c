// 功能：insert_iterator：执行赋值操作。
// 名称：operator=
// 地址：0xd054c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string > >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) */

insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
* __thiscall
std::
insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
::operator=(insert_iterator<std::unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>>
            *this,string *param_1)

{
  type *ptVar1;
  undefined4 uVar2;
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *puVar3;
  undefined4 local_14;

  puVar3 = *(unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             **)this;
  __detail::_Node_const_iterator<std::__cxx11::string,true,true>::_Node_const_iterator
            ((_Node_const_iterator<std::__cxx11::string,true,true> *)&local_14,this + 4);
  ptVar1 = move<std::__cxx11::string&>(param_1);
  uVar2 = unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          ::insert(puVar3,local_14,ptVar1);
  *(undefined4 *)(this + 4) = uVar2;
  __detail::_Node_iterator<std::__cxx11::string,true,true>::operator++
            ((_Node_iterator<std::__cxx11::string,true,true> *)(this + 4));
  return this;
}
