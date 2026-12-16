// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003baec、FUN_0003c740，操作全局量 DAT_00058ebc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c4f8
// 地址：0x3c4f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003c4f8(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0003baec();
  if (iVar1 != param_2) {
    FUN_0003c740(&DAT_00058ebc,0,iVar1,param_2,param_1,0);
    *(char *)*param_1 = (char)param_2;
  }
  return;
}
