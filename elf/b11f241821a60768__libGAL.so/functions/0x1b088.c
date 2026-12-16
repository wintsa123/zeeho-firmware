// 功能：实现 gcoHAL_ReadShBuffer：查询、读取或获取所需数据；调用 gcoOS_DeviceControl、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_ReadShBuffer
// 地址：0x1b088
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_ReadShBuffer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4
                       )

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;

  DAT_00055504 = DAT_00055504 + 1;
  local_158[0] = 0x3e;
  local_138 = 4;
  local_12c = 0;
  local_124 = 0;
  local_130 = param_1;
  local_128 = param_2;
  local_120 = param_3;
  iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  *param_4 = local_120;
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
