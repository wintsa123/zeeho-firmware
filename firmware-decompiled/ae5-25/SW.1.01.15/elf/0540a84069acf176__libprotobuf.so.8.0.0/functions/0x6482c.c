// 功能：功能未能确认；可见对 DebugString 的调用。
// 名称：DebugString[abi:cxx11]
// 地址：0x6482c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptor::DebugString[abi:cxx11]() const */

void google::protobuf::ServiceDescriptor::DebugString_abi_cxx11_(void)

{
  string *in_r0;
  ServiceDescriptor *in_r1;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  DebugString(in_r1,in_r0);
  return;
}
