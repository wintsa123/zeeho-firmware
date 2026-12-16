// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 chmod、__errno_location、FUN_00031f58、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003196c
// 地址：0x3196c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003196c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__file;

  __file = (char *)*param_1;
  iVar1 = chmod(__file,0x1a4);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    uVar3 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed",
                 "Could not change permissions of file %s: %s\n",__file,uVar3);
    return 0;
  }
  return 1;
}
