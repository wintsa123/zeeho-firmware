// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl、__errno_location、FUN_4202f008、FUN_42031990、dbus_set_error，使用字符串 "Could not duplicate fd %d"，根据条件分支处理，返回处理结果。
// 名称：FUN_4202f32c
// 地址：0x4202f32c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f32c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = fcntl(param_1,0x406,3,param_4,param_4);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x16) {
      iVar1 = fcntl(param_1,0,3);
      if (-1 < iVar1) {
        FUN_4202f008();
        return iVar1;
      }
      iVar1 = *piVar2;
    }
    uVar3 = FUN_42031990(iVar1);
    iVar1 = -1;
    dbus_set_error(param_2,uVar3,"Could not duplicate fd %d",param_1);
  }
  return iVar1;
}
