// 功能：实现 FastInt32ToBufferLeft：处理相关业务逻辑；调用 google::protobuf::FastInt32ToBufferLeft、FastUInt32ToBufferLeft，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FastInt32ToBufferLeft
// 地址：0x5d9e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FastInt32ToBufferLeft(int, char*) */

void google::protobuf::FastInt32ToBufferLeft(int param_1,char *param_2)

{
  char *pcVar1;

  pcVar1 = param_2;
  if (param_1 < 0) {
    param_1 = -param_1;
    pcVar1 = param_2 + 1;
    *param_2 = '-';
  }
  FastUInt32ToBufferLeft(param_1,pcVar1);
  return;
}
