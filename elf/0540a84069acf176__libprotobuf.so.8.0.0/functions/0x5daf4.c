// 功能：实现 FastInt64ToBufferLeft：处理相关业务逻辑；调用 google::protobuf::FastInt64ToBufferLeft、FastUInt64ToBufferLeft，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FastInt64ToBufferLeft
// 地址：0x5daf4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FastInt64ToBufferLeft(long long, char*) */

void google::protobuf::FastInt64ToBufferLeft(longlong param_1,char *param_2)

{
  char *pcVar1;
  char *in_stack_00000000;

  pcVar1 = param_2;
  if (param_1 < 0) {
    param_1 = CONCAT44(0x2d,-(int)param_1);
    pcVar1 = param_2 + 1;
    *param_2 = '-';
  }
  FastUInt64ToBufferLeft
            ((protobuf *)param_1,CONCAT44((int)((ulonglong)param_1 >> 0x20),pcVar1),
             in_stack_00000000);
  return;
}
