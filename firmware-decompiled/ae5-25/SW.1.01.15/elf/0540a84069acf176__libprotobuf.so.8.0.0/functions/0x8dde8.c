// 功能：功能未能确认；可见对 TextFormat::PrintToString 的调用。
// 名称：DebugString[abi:cxx11]
// 地址：0x8dde8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::DebugString[abi:cxx11]() const */

void google::protobuf::Message::DebugString_abi_cxx11_(void)

{
  string *in_r0;
  Message *in_r1;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  TextFormat::PrintToString(in_r1,in_r0);
  return;
}
