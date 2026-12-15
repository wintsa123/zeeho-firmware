// 功能：通过过程链接表转发对 google::protobuf::TextFormat::Parser::Merge 的调用。
// 名称：Merge
// 地址：0x51eb0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::TextFormat::Parser::Merge
          (Parser *this,ZeroCopyInputStream *param_1,Message *param_2)

{
  Merge(this,param_1,param_2);
  return;
}
