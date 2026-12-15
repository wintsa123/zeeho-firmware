// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9f0、FUN_0002fb1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fbfc
// 地址：0x2fbfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fbfc(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;

  iVar1 = 0;
  *param_2 = 0;
  iVar2 = *param_1;
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    iVar1 = FUN_0002f9f0(param_2,*(undefined4 *)(iVar2 + 8),param_3,iVar1,param_4);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
    iVar1 = *param_1;
    param_3 = extraout_r2;
    if (iVar2 == iVar1) {
      return 1;
    }
  }
  FUN_0002fb1c(param_2);
  return 0;
}
