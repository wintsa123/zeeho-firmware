// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc、thunk_FUN_4202c4c8、FUN_420266fc、thunk_FUN_4202c48c、dbus_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201909c
// 地址：0x4201909c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int * FUN_4201909c(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)dbus_malloc(0xc);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = thunk_FUN_4202c4c8(0);
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    iVar2 = thunk_FUN_4202c4c8(*(undefined4 *)(param_1 + 0x30));
    piVar1[2] = iVar2;
    if (iVar2 != 0) {
      FUN_420266fc(*(undefined4 *)(iVar2 + 8));
      *piVar1 = param_1;
      return piVar1;
    }
    thunk_FUN_4202c48c(piVar1[1]);
  }
  dbus_free(piVar1);
  return (int *)0x0;
}
