// 功能：vector：移除指定元素。
// 名称：erase
// 地址：0x217892
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::erase(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part const*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >) */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::erase
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = this;
  local_10 = begin(this);
  local_c = cbegin(local_14);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       *)&local_10,iVar1);
  uVar2 = _M_erase(local_14,uVar2);
  return uVar2;
}
