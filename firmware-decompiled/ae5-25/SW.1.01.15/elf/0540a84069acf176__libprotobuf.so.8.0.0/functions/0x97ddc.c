// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::FileInputStream::Skip，操作全局量 LAB_00052ecc，读写参数对象字段，返回处理结果。
// 名称：Skip
// 地址：0x97ddc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::Skip(int) */

void google::protobuf::io::FileInputStream::Skip(int param_1)

{
  (*(code *)&LAB_00052ecc)(param_1 + 0x18);
  return;
}
