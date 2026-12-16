// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x201b9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::size() const */

int __thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::size
          (vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 4) * -0x45d1745d;
}
