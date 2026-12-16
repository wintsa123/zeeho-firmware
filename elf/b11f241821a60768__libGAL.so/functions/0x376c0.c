// 功能：实现 gcoOS_Signal：执行同步、等待或加解锁操作；调用 gcoOS_DeviceControl。
// 名称：gcoOS_Signal
// 地址：0x376c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_Signal(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_120;

  local_150[0] = 0x10;
  local_130 = 2;
  local_12c = param_2;
  local_120 = param_3;
  gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  return;
}
