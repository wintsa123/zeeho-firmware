// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0x1dcf38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> >::capacity() const
    */

int __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::capacity
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this)

{
  return (*(int *)(this + 8) - *(int *)this >> 3) * 0x38e38e39;
}
