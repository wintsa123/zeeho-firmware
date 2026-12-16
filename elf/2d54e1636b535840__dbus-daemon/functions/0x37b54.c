// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037af0、FUN_000305b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037b54
// 地址：0x37b54
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00037b54(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00037af0();
  iVar2 = *(int *)(iVar1 + 0xc) + 7;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
  if ((iVar2 < *(int *)(iVar1 + 0x10) / 2) &&
     (iVar2 = FUN_000305b0(*(undefined4 *)(iVar1 + 4),iVar2 * 8), iVar2 != 0)) {
    *(int *)(iVar1 + 4) = iVar2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    return;
  }
  return;
}
