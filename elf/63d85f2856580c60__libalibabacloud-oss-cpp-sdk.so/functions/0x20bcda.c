// 功能：list：移除指定元素。
// 名称：erase
// 地址：0x20bcda
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::erase(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>) */

undefined4 __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::erase
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = this;
  while (iVar1 = std::operator!=((_List_const_iterator *)&local_18,(_List_const_iterator *)&local_1c
                                ), iVar1 != 0) {
    local_c = erase(local_14,local_18);
    _List_const_iterator<AlibabaCloud::OSS::CORSRule>::_List_const_iterator
              ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_10,
               (_List_iterator *)&local_c);
    local_18 = local_10;
  }
  uVar2 = _List_const_iterator<AlibabaCloud::OSS::CORSRule>::_M_const_cast
                    ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_1c);
  return uVar2;
}
