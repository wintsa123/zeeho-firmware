// 功能：功能未能确认；可见对 TextFormat::Printer::Printer、TextFormat::Printer::PrintToString 的调用。
// 名称：ShortDebugString[abi:cxx11]
// 地址：0x8dcf4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::ShortDebugString[abi:cxx11]() const */

void google::protobuf::Message::ShortDebugString_abi_cxx11_(void)

{
  string *in_r0;
  Message *in_r1;
  int iVar1;
  Printer aPStack_20 [4];
  undefined1 local_1c;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  TextFormat::Printer::Printer(aPStack_20);
  local_1c = 1;
  TextFormat::Printer::PrintToString(aPStack_20,in_r1,in_r0);
  if ((*(int *)(in_r0 + 4) == 0) ||
     (iVar1 = *(int *)(in_r0 + 4) + -1, *(char *)(*(int *)in_r0 + iVar1) != ' ')) {
    TextFormat::Printer::~Printer(aPStack_20);
    return;
  }
  std::__cxx11::string::resize((uint)in_r0,(char)iVar1);
  TextFormat::Printer::~Printer(aPStack_20);
  return;
}
