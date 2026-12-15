// 功能：list：插入元素。
// 名称：insert<std::_List_const_iterator<std::__cxx11::string>,void>
// 地址：0x1e541e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_iterator<std::__cxx11::string > std::__cxx11::list<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >::insert<std::_List_const_iterator<std::__cxx11::string >,
   void>(std::_List_const_iterator<std::__cxx11::string >,
   std::_List_const_iterator<std::__cxx11::string >, std::_List_const_iterator<std::__cxx11::string
   >) */

undefined4 __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
insert<std::_List_const_iterator<std::__cxx11::string>,void>
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,undefined4 param_2,
          undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_30;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_2c;
  undefined4 local_24;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> alStack_20 [12];
  allocator<std::__cxx11::string> aaStack_14 [8];

  local_30 = param_2;
  local_2c = this;
  get_allocator();
  list<std::_List_const_iterator<std::__cxx11::string>,void>(alStack_20,param_3,param_4,aaStack_14);
  allocator<std::__cxx11::string>::~allocator(aaStack_14);
  cVar1 = empty(alStack_20);
  if (cVar1 == '\x01') {
    uVar2 = _List_const_iterator<std::__cxx11::string>::_M_const_cast
                      ((_List_const_iterator<std::__cxx11::string> *)&local_30);
  }
  else {
    local_24 = begin(alStack_20);
    splice(local_2c,local_30,alStack_20);
    uVar2 = local_24;
  }
  ~list(alStack_20);
  return uVar2;
}
