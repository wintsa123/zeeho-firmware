// 功能：实现 thunk_FUN_4202f2a0：处理相关业务逻辑；调用 close、__errno_location、FUN_42031990、dbus_set_error，使用字符串 "Could not close fd %d"，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_4202f2a0
// 地址：0x4202f2dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_4202f2a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  do {
    iVar2 = close(param_1);
    if (-1 < iVar2) {
      return 1;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  uVar3 = FUN_42031990();
  dbus_set_error(param_2,uVar3,"Could not close fd %d",param_1,param_4);
  return 0;
}
