// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QString::toDouble、QString::trimmed、FUN_41ad6ade、QString::endsWith，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b31738
// 地址：0x41b31738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41b317ae) */
/* WARNING: Removing unreachable block (ram,0x41b31756) */
/* WARNING: Removing unreachable block (ram,0x41b31758) */

void FUN_41b31738(undefined4 param_1,bool *param_2,undefined4 param_3)

{
  int iVar1;
  bool *pbVar2;
  bool *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QString::toDouble(param_2);
  QString::trimmed();
  pbVar2 = *(bool **)param_2;
  *(bool **)param_2 = local_1c;
  local_1c = pbVar2;
  FUN_41ad6ade(&local_1c);
  if ((*(int *)(*(int *)param_2 + 4) != 0) &&
     (iVar1 = QString::endsWith(param_2,0x25,1), iVar1 != 0)) {
    QString::chop((int)param_2);
    QString::toDouble(param_2);
  }
  return;
}
