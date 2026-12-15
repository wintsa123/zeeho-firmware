// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1f8e00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >::TEMPNAMEPLACEHOLDERVALUE(int) */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
::operator++(__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
             *this,int param_1)

{
  undefined4 local_10;
  Tag *local_c;

  local_c = *(Tag **)this;
  *(Tag **)this = local_c + 0x30;
  __normal_iterator((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     *)&local_10,&local_c);
  return local_10;
}
