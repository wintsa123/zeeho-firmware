// 功能：构造 LocationRecorder 对象。
// 名称：LocationRecorder
// 地址：0x9a724
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder(google::protobuf::compiler::Parser::LocationRecorder
   const&, int, int) */

LocationRecorder * __thiscall
google::protobuf::compiler::Parser::LocationRecorder::LocationRecorder
          (LocationRecorder *this,LocationRecorder *param_1,int param_2,int param_3)

{
  Init(this,param_1);
  AddPath(this,param_2);
  AddPath(this,param_3);
  return this;
}
