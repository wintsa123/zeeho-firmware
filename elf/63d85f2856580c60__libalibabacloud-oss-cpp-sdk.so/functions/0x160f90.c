// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
// 地址：0x160f90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

DeletedObject *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
          (void)

{
  DeletedObject *pDVar1;

  pDVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
                     ();
  return pDVar1;
}
