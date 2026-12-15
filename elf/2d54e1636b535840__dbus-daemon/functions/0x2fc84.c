// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fc84
// 地址：0x2fc84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002fc84(int *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = *param_1;
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(iVar2 + 4) == iVar2;
  }
  return bVar1;
}
