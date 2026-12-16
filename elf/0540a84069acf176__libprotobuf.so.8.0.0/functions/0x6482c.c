// 功能：实现 DebugString[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::ServiceDescriptor::DebugString_abi_cxx11_、DebugString，读写参数对象字段，返回处理结果。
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
