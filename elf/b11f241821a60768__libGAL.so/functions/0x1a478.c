// 功能：实现 gcoHAL_MapMemory：处理相关业务逻辑；调用 gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_MapMemory
// 地址：0x1a478
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_MapMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;

  if (param_4 == (undefined4 *)0x0) {
    iVar1 = -1;
    DAT_00055504 = DAT_00055504 + 2;
  }
  else {
    local_158[0] = 9;
    local_12c = 0;
    DAT_00055504 = DAT_00055504 + 1;
    local_138 = param_2;
    local_130 = param_3;
    iVar1 = gcoHAL_Call(0,local_158);
    if (iVar1 < 0) {
      gcoOS_DebugStatus2Name();
      DAT_00055504 = DAT_00055504 + 1;
      return iVar1;
    }
    iVar1 = 0;
    DAT_00055504 = DAT_00055504 + 1;
    *param_4 = local_128;
  }
  return iVar1;
}
