// 功能：功能未能确认；可见对 io::ArrayInputStream::ArrayInputStream、Parse 的调用。
// 名称：ParseFromString
// 地址：0x8da54
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParseFromString(std::__cxx11::string const&,
   google::protobuf::Message*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParseFromString(Parser *this,string *param_1,Message *param_2)

{
  undefined4 uVar1;
  ArrayInputStream aAStack_28 [24];

  io::ArrayInputStream::ArrayInputStream(aAStack_28,*(void **)param_1,*(int *)(param_1 + 4),-1);
  uVar1 = Parse(this,(ZeroCopyInputStream *)aAStack_28,param_2);
  io::ArrayInputStream::~ArrayInputStream(aAStack_28);
  return uVar1;
}
