// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::FileInputStream::BackUp，操作全局量 LAB_000517bc，读写参数对象字段，返回处理结果。
// 名称：BackUp
// 地址：0x97dcc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::BackUp(int) */

void google::protobuf::io::FileInputStream::BackUp(int param_1)

{
  (*(code *)&LAB_000517bc)(param_1 + 0x18);
  return;
}
