// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DeviceControl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036d28
// 地址：0x36d28
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00036d28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;

  local_158[0] = 0xb;
  local_134 = 0;
  local_124 = 0;
  local_138 = param_2;
  local_130 = param_3;
  local_128 = param_4;
  iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_5 = local_120;
    *param_6 = local_11c;
  }
  return iVar1;
}
