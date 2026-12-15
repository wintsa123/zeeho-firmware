// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedOb…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::DeletedObject> >、std::allocator<AlibabaCloud::OSS::DeletedObject>>、std::move_iterator<AlibabaCloud::OSS::De…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
// 地址：0x1e43a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e43c6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeletedObject*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >(AlibabaCloud::OSS::DeletedObject*, AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>&) */

DeletedObject *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
          (DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,allocator *param_4)

{
  undefined4 uVar1;
  DeletedObject *pDVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeletedObject,std::move_iterator<AlibabaCloud::OSS::DeletedObject*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeletedObject,std::move_iterator<AlibabaCloud::OSS::DeletedObject*>>
                    (param_2);
  pDVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
                     (uVar1,uVar1,param_3,param_4);
  return pDVar2;
}
