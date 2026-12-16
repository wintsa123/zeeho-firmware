// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::IstreamInputStream::Skip，操作全局量 LAB_00052ecc，读写参数对象字段，返回处理结果。
// 名称：Skip
// 地址：0x97de4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::Skip(int) */

void google::protobuf::io::IstreamInputStream::Skip(int param_1)

{
  (*(code *)&LAB_00052ecc)(param_1 + 0x10);
  return;
}
