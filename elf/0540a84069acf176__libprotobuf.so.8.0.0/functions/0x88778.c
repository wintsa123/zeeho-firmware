// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::Message::MergePartialFromCodedStream，操作全局量 LAB_00051b18，返回处理结果。
// 名称：MergePartialFromCodedStream
// 地址：0x88778
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

void __thiscall
google::protobuf::Message::MergePartialFromCodedStream(Message *this,CodedInputStream *param_1)

{
  (*(code *)&LAB_00051b18)(param_1,this);
  return;
}
