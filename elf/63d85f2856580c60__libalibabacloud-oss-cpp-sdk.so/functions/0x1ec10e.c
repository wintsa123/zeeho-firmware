// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x1ec10e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::_S_relocate(AlibabaCloud::OSS::LifeCycleTransition*, AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*, std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&)
    */

undefined4
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::_S_relocate(LifeCycleTransition *param_1,LifeCycleTransition *param_2,LifeCycleTransition *param_3
             ,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
