// 功能：实现 __make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeletedObject,std::move_iterator<AlibabaCloud…：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::DeletedObject*> >、std::move_iterator<AlibabaCloud::OSS::DeletedObject*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeletedObject,std::move_iterator<AlibabaCloud::OSS::DeletedObject*>>
// 地址：0x1e447e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::DeletedObject*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeletedObject,
   std::move_iterator<AlibabaCloud::OSS::DeletedObject*> >(AlibabaCloud::OSS::DeletedObject*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeletedObject,std::move_iterator<AlibabaCloud::OSS::DeletedObject*>>
          (DeletedObject *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::DeletedObject*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::DeletedObject*> *)&local_c,param_1);
  return local_c;
}
