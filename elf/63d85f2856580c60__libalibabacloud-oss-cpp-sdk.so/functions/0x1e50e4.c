// 功能：实现 _M_assign_dispatch<std::_List_const_iterator<std::__cxx11::string>>：解析输入并执行相应处理流程；调用 _M_assign_dispatch<std::_List_const_iterator<std::__cxx11::string > >、begin、end、_List_const_iterator、insert<std::_List_const_iterator<std::__cxx11::string>,void>，根据条件分支处…
// 名称：_M_assign_dispatch<std::_List_const_iterator<std::__cxx11::string>>
// 地址：0x1e50e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_assign_dispatch<std::_List_const_iterator<std::__cxx11::string >
   >(std::_List_const_iterator<std::__cxx11::string >,
   std::_List_const_iterator<std::__cxx11::string >, std::__false_type) */

void std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_assign_dispatch<std::_List_const_iterator<std::__cxx11::string>>
               (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
               undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  string *this;
  string *psVar3;
  undefined4 local_34;
  undefined4 local_30;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_1;
  local_20 = begin(param_1);
  local_24 = end(local_2c);
  while( true ) {
    iVar2 = std::operator!=((_List_iterator *)&local_20,(_List_iterator *)&local_24);
    if ((iVar2 == 0) ||
       (iVar2 = std::operator!=((_List_const_iterator *)&local_30,(_List_const_iterator *)&local_34)
       , iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    this = (string *)
           _List_iterator<std::__cxx11::string>::operator*
                     ((_List_iterator<std::__cxx11::string> *)&local_20);
    psVar3 = (string *)
             _List_const_iterator<std::__cxx11::string>::operator*
                       ((_List_const_iterator<std::__cxx11::string> *)&local_30);
    std::__cxx11::string::operator=(this,psVar3);
    _List_iterator<std::__cxx11::string>::operator++
              ((_List_iterator<std::__cxx11::string> *)&local_20);
    _List_const_iterator<std::__cxx11::string>::operator++
              ((_List_const_iterator<std::__cxx11::string> *)&local_30);
  }
  iVar2 = std::operator==((_List_const_iterator *)&local_30,(_List_const_iterator *)&local_34);
  if (iVar2 == 0) {
    _List_const_iterator<std::__cxx11::string>::_List_const_iterator
              ((_List_const_iterator<std::__cxx11::string> *)local_14,(_List_iterator *)&local_24);
    insert<std::_List_const_iterator<std::__cxx11::string>,void>
              (local_2c,local_14[0],local_30,local_34);
  }
  else {
    _List_const_iterator<std::__cxx11::string>::_List_const_iterator
              ((_List_const_iterator<std::__cxx11::string> *)&local_1c,(_List_iterator *)&local_20);
    _List_const_iterator<std::__cxx11::string>::_List_const_iterator
              ((_List_const_iterator<std::__cxx11::string> *)&local_18,(_List_iterator *)&local_24);
    erase(local_2c,local_1c,local_18);
  }
  return;
}
