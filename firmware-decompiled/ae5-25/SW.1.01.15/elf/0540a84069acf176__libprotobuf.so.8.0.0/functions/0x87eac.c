// 功能：功能未能确认；可见对 EnumDescriptor::FindValueByNumber 的调用。
// 名称：NameOfEnum[abi:cxx11]
// 地址：0x87eac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::NameOfEnum[abi:cxx11](google::protobuf::EnumDescriptor const*, int)
    */

undefined1 * google::protobuf::internal::NameOfEnum_abi_cxx11_(EnumDescriptor *param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)EnumDescriptor::FindValueByNumber(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return kEmptyString_abi_cxx11_;
  }
  return (undefined1 *)*puVar1;
}
