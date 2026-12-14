// 功能：实现 DebugString[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::EnumValueDescriptor::DebugString_abi_cxx11_、DebugString，读写参数对象字段，返回处理结果。
// 名称：DebugString[abi:cxx11]
// 地址：0x64370
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptor::DebugString[abi:cxx11]() const */

void google::protobuf::EnumValueDescriptor::DebugString_abi_cxx11_(void)

{
  string *in_r0;
  EnumValueDescriptor *in_r1;

  *(undefined4 *)(in_r0 + 4) = 0;
  *(string **)in_r0 = in_r0 + 8;
  in_r0[8] = (string)0x0;
  DebugString(in_r1,0,in_r0);
  return;
}
