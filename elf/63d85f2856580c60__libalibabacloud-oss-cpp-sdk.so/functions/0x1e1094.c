// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0x1e1094
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> >::capacity() const */

int __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::capacity
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this)

{
  return (*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555;
}
