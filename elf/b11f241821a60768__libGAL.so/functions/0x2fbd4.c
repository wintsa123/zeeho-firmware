// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033368、FUN_00029818、gcoOS_DebugStatus2Name，操作全局量 DAT_00055550、LAB_0002fc18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fbd4
// 地址：0x2fbd4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002fbd4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int local_1c [2];

  DAT_00055550 = DAT_00055550 + 1;
  local_1c[0] = param_2;
  if (*(int *)(param_1 + 0xa8) == 0) {
    if ((param_4 != 0 && param_5 != 0x66) &&
       (iVar1 = FUN_00033368(param_5,param_2,local_1c), iVar1 < 0)) goto LAB_0002fc18;
  }
  else if (param_5 == 0x66) {
    local_1c[0] = param_2 << 0x18;
    param_3 = param_3 << 0x18;
  }
  iVar1 = FUN_00029818(param_1,0x1218,local_1c[0]);
  if (-1 < iVar1) {
    iVar1 = FUN_00029818(param_1,0x12dc,param_3);
  }
LAB_0002fc18:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
