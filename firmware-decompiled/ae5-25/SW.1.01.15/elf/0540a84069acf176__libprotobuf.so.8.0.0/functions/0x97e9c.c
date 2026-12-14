// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::OstreamOutputStream::Next，操作全局量 LAB_00051c68，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x97e9c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::Next(void**, int*) */

void google::protobuf::io::OstreamOutputStream::Next(void **param_1,int *param_2)

{
  (*(code *)&LAB_00051c68)(param_1 + 4);
  return;
}
