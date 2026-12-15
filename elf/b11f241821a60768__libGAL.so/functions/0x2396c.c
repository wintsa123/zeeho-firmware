// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DeviceControl、FUN_00023924、FUN_00026c70、gcoOS_DebugStatus2Name，操作全局量 DAT_00055538，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002396c
// 地址：0x2396c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002396c(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_158 [2];
  int local_150;
  int local_138;
  undefined4 local_134;

  local_138 = *(int *)(param_1 + 4);
  DAT_00055538 = DAT_00055538 + 1;
  if (local_138 != 0) {
    local_158[0] = 0xf;
    local_134 = 0;
    iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
    if ((((iVar1 < 0) || (iVar1 = local_150, local_150 < 0)) ||
        (iVar1 = FUN_00023924(param_1), iVar1 < 0)) ||
       ((param_2 != 0 && (iVar1 = FUN_00026c70(0), iVar1 < 0)))) {
      gcoOS_DebugStatus2Name(iVar1);
      DAT_00055538 = DAT_00055538 + 1;
      return iVar1;
    }
  }
  DAT_00055538 = DAT_00055538 + 1;
  return 0;
}
