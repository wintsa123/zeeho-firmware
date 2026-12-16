// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::OstreamOutputStream::BackUp，操作全局量 LAB_0005423c，读写参数对象字段，返回处理结果。
// 名称：BackUp
// 地址：0x97eac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::BackUp(int) */

void google::protobuf::io::OstreamOutputStream::BackUp(int param_1)

{
  (*(code *)&LAB_0005423c)(param_1 + 0x10);
  return;
}
