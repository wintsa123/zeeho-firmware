// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x20032c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >::size() const */

int __thiscall
std::
vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::size(vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
       *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 4) * -0x3b13b13b;
}
