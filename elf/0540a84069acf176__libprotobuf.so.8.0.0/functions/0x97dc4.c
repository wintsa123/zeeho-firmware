// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::IstreamInputStream::Next，操作全局量 LAB_00054054，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x97dc4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::Next(void const**, int*) */

void google::protobuf::io::IstreamInputStream::Next(void **param_1,int *param_2)

{
  (*(code *)&LAB_00054054)(param_1 + 4);
  return;
}
