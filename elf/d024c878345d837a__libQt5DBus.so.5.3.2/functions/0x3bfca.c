// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::beginArray、QDBusArgument::endArray，包含循环遍历。
// 名称：FUN_0003bfca
// 地址：0x3bfca
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003bfca(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  QDBusArgument::beginArray(param_1,5);
  iVar1 = *param_2;
  iVar3 = *(int *)(iVar1 + 0xc);
  for (puVar2 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (undefined4 *)(iVar1 + 0x10 + iVar3 * 4) != puVar2; puVar2 = puVar2 + 1) {
    QDBusArgument::operator<<(param_1,*(ulonglong *)*puVar2);
  }
  QDBusArgument::endArray(param_1);
  return;
}
