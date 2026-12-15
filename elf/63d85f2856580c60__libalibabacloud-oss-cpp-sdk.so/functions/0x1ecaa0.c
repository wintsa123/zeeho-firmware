// 功能：实现 uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::Lifec…：复制、移动或整理数据；使用常量 0x001ecab6。
// 名称：uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
// 地址：0x1ecaa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ecab6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifecycleRule*
   std::uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,
   AlibabaCloud::OSS::LifecycleRule*>(std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,
   std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>, AlibabaCloud::OSS::LifecycleRule*) */

LifecycleRule *
std::
uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LifecycleRule *pLVar1;

  pLVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
