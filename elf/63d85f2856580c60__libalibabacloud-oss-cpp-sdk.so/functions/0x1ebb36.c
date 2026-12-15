// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x1ebb36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >::size() const */

int __thiscall
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::size(vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
       *this)

{
  return *(int *)(this + 4) - *(int *)this >> 5;
}
