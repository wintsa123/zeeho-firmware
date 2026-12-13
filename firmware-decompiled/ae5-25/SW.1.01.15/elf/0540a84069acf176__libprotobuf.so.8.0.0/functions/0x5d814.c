// 功能：功能未能确认；可见函数指针操作。
// 名称：FastHex64ToBuffer
// 地址：0x5d814
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FastHex64ToBuffer(unsigned long long, char*) */

void google::protobuf::FastHex64ToBuffer(ulonglong param_1,char *param_2)

{
  (*(code *)&LAB_00052608)((int)param_1,(int)(param_1 >> 0x20),param_2,0x10);
  return;
}
