// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、FUN_00031c7c、FUN_00032730、thunk_FUN_000307cc、FUN_00030b08，使用字符串 "/dev/urandom"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032770
// 地址：0x32770
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00032770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = open("/dev/urandom",0);
  if (-1 < iVar1) {
    iVar2 = FUN_00031c7c(iVar1,param_1,param_2);
    if (iVar2 == param_2) {
      FUN_00032730(iVar1,0);
      return 1;
    }
    FUN_00032730(iVar1,0);
    thunk_FUN_000307cc(param_1,uVar3);
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_00030b08();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_00030a18(param_1,uVar3,param_2);
  FUN_00034d28(uVar3,param_2);
  return 1;
}
