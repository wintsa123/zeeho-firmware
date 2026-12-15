// 功能：实现 splice：处理相关业务逻辑；调用 empty、_M_check_equal_allocators、_M_const_cast、begin、end，根据条件分支处理。
// 名称：splice
// 地址：0x1e57d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::splice(std::_List_const_iterator<std::__cxx11::string >,
   std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >&&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::splice
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,undefined4 param_2,
          list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_3)

{
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this_00;
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_18;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  local_18 = param_2;
  local_14 = this;
  cVar1 = empty(param_3);
  if (cVar1 != '\x01') {
    _M_check_equal_allocators(local_14,(list *)param_3);
    uVar2 = _List_const_iterator<std::__cxx11::string>::_M_const_cast
                      ((_List_const_iterator<std::__cxx11::string> *)&local_18);
    uVar3 = begin(param_3);
    uVar4 = end(param_3);
    _M_transfer(local_14,uVar2,uVar3,uVar4);
    this_00 = local_14;
    uVar5 = _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_get_size
                      ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       param_3);
    _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_inc_size
              ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this_00,
               uVar5);
    _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_set_size
              ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,0);
  }
  return;
}
