// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x1fb5a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket> >::begin() */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::begin
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::Bucket*,std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>>
                       *)&local_c,(Bucket **)this);
  return local_c;
}
