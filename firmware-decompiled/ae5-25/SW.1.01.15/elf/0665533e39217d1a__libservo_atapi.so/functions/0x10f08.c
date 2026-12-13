// 功能：功能未能确认；可见将 0x4c0c 写入 param_1 偏移 2 处的操作。
// 名称：atapiInitRequest
// 地址：0x10f08
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void atapiInitRequest(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5)

{
  if (param_5 == 0) {
    param_5 = 10;
  }
  memset(param_1 + 2,0,0x94);
  ReqSense_flag = 0;
  *param_1 = 0x53;
  param_1[5] = param_1 + 0x23;
  param_1[6] = param_1 + 0x10;
  param_1[1] = param_2;
  *(undefined2 *)(param_1 + 2) = 0x4c0c;
  param_1[3] = param_4;
  param_1[4] = param_3;
  param_1[7] = param_5;
  return;
}
