// 功能：实现 MergeFromString：复制、移动或整理数据；调用 google::protobuf::TextFormat::Parser::MergeFromString、io::ArrayInputStream::ArrayInputStream、Merge、io::ArrayInputStream::~ArrayInputStream，读写参数对象字段，返回处理结果。
// 名称：MergeFromString
// 地址：0x8dac4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::MergeFromString(std::__cxx11::string const&,
   google::protobuf::Message*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::MergeFromString(Parser *this,string *param_1,Message *param_2)

{
  undefined4 uVar1;
  ArrayInputStream aAStack_28 [24];

  io::ArrayInputStream::ArrayInputStream(aAStack_28,*(void **)param_1,*(int *)(param_1 + 4),-1);
  uVar1 = Merge(this,(ZeroCopyInputStream *)aAStack_28,param_2);
  io::ArrayInputStream::~ArrayInputStream(aAStack_28);
  return uVar1;
}
