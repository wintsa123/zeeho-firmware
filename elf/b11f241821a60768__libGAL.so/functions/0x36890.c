// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DeviceControl，返回处理结果。
// 名称：FUN_00036890
// 地址：0x36890
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_00036890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;

  local_158[0] = 10;
  local_12c = 0;
  local_124 = 0;
  local_138 = param_1;
  local_130 = param_2;
  local_128 = param_3;
  uVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  return uVar1 & (int)uVar1 >> 0x1f;
}
