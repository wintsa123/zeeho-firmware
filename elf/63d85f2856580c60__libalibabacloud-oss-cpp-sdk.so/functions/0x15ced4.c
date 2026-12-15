// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x15ced4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectIdentifier *
std::
uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*>
          (void)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*>
                     ();
  return pOVar1;
}
