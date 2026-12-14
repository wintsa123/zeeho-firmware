// 功能：实现 ParseFromString：解析输入并执行相应处理流程；调用 google::protobuf::TextFormat::Parser::ParseFromString、io::ArrayInputStream::ArrayInputStream、Parse、io::ArrayInputStream::~ArrayInputStream，读写参数对象字段，返回处理结果。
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
