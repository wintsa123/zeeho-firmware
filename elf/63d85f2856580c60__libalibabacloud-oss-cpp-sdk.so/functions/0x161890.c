// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x161890
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
::operator++(__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             *this,int param_1)

{
  operator++(this,param_1);
  return;
}
