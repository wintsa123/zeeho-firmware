// 功能：list：执行赋值操作。
// 名称：operator=
// 地址：0x1e4eb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::list<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

list<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,list *param_1)

{
  bool bVar1;
  char cVar2;
  list *plVar3;
  int iVar4;
  allocator *paVar5;
  allocator *paVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  plVar3 = __addressof<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>const>
                     (param_1);
  if (this != (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)plVar3) {
    iVar4 = __gnu_cxx::
            __alloc_traits<std::allocator<std::_List_node<std::__cxx11::string>>,std::_List_node<std::__cxx11::string>>
            ::_S_propagate_on_copy_assign();
    if (iVar4 != 0) {
      paVar5 = (allocator *)
               _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
               _M_get_Node_allocator
                         ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          this);
      paVar6 = (allocator *)
               _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
               _M_get_Node_allocator
                         ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          param_1);
      cVar2 = __gnu_cxx::
              __alloc_traits<std::allocator<std::_List_node<std::__cxx11::string>>,std::_List_node<std::__cxx11::string>>
              ::_S_always_equal();
      if ((cVar2 == '\x01') || (iVar4 = std::operator!=(paVar5,paVar6), iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        clear(this);
      }
      __alloc_on_copy<std::allocator<std::_List_node<std::__cxx11::string>>>(paVar5,paVar6);
    }
    uVar7 = begin((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
    uVar8 = end((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
    _M_assign_dispatch<std::_List_const_iterator<std::__cxx11::string>>(this,uVar7,uVar8);
  }
  return this;
}
