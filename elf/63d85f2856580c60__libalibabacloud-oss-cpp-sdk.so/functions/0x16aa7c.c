// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::_Vector_impl&>
// 地址：0x16aa7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::_Vector_impl&>
                 (_Vector_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::_Vector_impl&>
                     (param_1);
  return ptVar1;
}
