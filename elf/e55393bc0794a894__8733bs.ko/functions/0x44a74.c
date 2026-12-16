// 功能：实现 rtw_pm_set_lps_level：设置、写入或发送数据；调用 rtw_lps_ctrl_leave_set_level_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_pm_set_lps_level
// 地址：0x44a74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pm_set_lps_level(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  if (param_2 < 3) {
    uVar3 = (uint)*(byte *)(iVar4 + 0xc81);
    if (uVar3 == param_2) {
      uVar1 = 0;
    }
    else {
      iVar2 = rtw_lps_ctrl_leave_set_level_cmd(param_1,param_2,2,uVar3,param_4);
      if (iVar2 == 1) {
        uVar1 = 0;
      }
      else {
        *(char *)(iVar4 + 0xc81) = (char)param_2;
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
