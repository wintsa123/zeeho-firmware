// 功能：实现 thunk_FUN_00032730：处理相关业务逻辑；调用 close、__errno_location、FUN_00034e20、FUN_00024214，使用字符串 "Could not close fd %d"，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_00032730
// 地址：0x3276c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00032730(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  uVar3 = FUN_00034e20();
  FUN_00024214(param_2,uVar3,"Could not close fd %d",param_1,param_4);
  return 0;
}
