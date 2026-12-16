// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x217df8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >::TEMPNAMEPLACEHOLDERVALUE(int) */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
::operator++(__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             *this,int param_1)

{
  undefined4 local_10;
  Part *local_c;

  local_c = *(Part **)this;
  *(Part **)this = local_c + 0x48;
  __normal_iterator((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     *)&local_10,&local_c);
  return local_10;
}
