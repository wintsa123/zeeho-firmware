// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::Lifecycle…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::LifecycleRule> >、std::allocator<AlibabaCloud::OSS::LifecycleRule>>、std::move_iterator<AlibabaCloud::OSS::Li…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
// 地址：0x1ec466
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ec48a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifecycleRule*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >(AlibabaCloud::OSS::LifecycleRule*, AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

LifecycleRule *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
          (LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,allocator *param_4)

{
  undefined4 uVar1;
  LifecycleRule *pLVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifecycleRule,std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifecycleRule,std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>>
                    (param_2);
  pLVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>
                     (uVar1,uVar1,param_3,param_4);
  return pLVar2;
}
