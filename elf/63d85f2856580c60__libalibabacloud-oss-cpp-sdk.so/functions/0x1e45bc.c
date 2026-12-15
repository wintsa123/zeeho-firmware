// 功能：实现 uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::Delet…：复制、移动或整理数据；使用常量 0x001e45d2。
// 名称：uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
// 地址：0x1e45bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e45d2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeletedObject*
   std::uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,
   AlibabaCloud::OSS::DeletedObject*>(std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,
   std::move_iterator<AlibabaCloud::OSS::DeletedObject*>, AlibabaCloud::OSS::DeletedObject*) */

DeletedObject *
std::
uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
