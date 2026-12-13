// 功能：功能未能确认；可见对 TextFormat::Printer::Printer、TextFormat::Printer::PrintToString 的调用。
// 名称：Utf8DebugString[abi:cxx11]
// 地址：0x8dd64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::Utf8DebugString[abi:cxx11]() const */

void google::protobuf::Message::Utf8DebugString_abi_cxx11_(void)

{
  string *in_r0;
  Message *in_r1;
  Printer aPStack_20 [6];
  undefined1 local_1a;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  TextFormat::Printer::Printer(aPStack_20);
  local_1a = 1;
  TextFormat::Printer::PrintToString(aPStack_20,in_r1,in_r0);
  TextFormat::Printer::~Printer(aPStack_20);
  return;
}
