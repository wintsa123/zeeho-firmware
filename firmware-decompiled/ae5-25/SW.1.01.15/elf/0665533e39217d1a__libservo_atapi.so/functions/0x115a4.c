// 功能：实现 atapiRequestSense：处理相关业务逻辑；调用 memcpy、memset，根据条件分支处理。
// 名称：atapiRequestSense
// 地址：0x115a4
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void atapiRequestSense(uint param_1,void *param_2)

{
  if (param_1 < 0x4d) {
    if (param_1 == 0) {
      return;
    }
  }
  else {
    param_1 = 0x4c;
  }
  if (ReqSense_flag == 1) {
    ReqSense_flag = 0;
    memcpy(param_2,ReqSenseBuffer,param_1);
    return;
  }
  memset(param_2,0,param_1);
  return;
}
