// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QString::split、FUN_41adab00、FUN_41ad6a76、FUN_41ad6ade，操作全局量 DAT_41bfa80c、LAB_41adc802，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41adc754
// 地址：0x41adc754
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41adc828) */

int FUN_41adc754(undefined4 param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c [2];

  QString::split(&local_28,param_1,0x3a,0,1);
  FUN_41adab00(local_1c,&local_28);
  local_24 = *local_1c[0];
  FUN_41ad6a76();
  FUN_41adab00(&local_20,&local_28);
  if (1 < *local_28) {
    uVar3 = local_28[2];
    FUN_41adab00(local_1c,&local_28);
    local_20 = (int)local_1c[0] + (local_20 - (int)(local_28 + uVar3 + 4));
  }
  FUN_41ad6ade(local_20);
  QListData::erase(&local_28);
  QString::toLower();
  FUN_41ad6ade(&local_24);
  if (*(int *)(*(int *)param_2 + 4) != 0) {
    QCoreApplication::addLibraryPath(param_2);
    if (DAT_41bfa80c < -1) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_41adc658();
    }
    iVar2 = FUN_41adc9b4(uVar1,local_1c,&local_28);
    if (iVar2 != 0) goto LAB_41adc802;
  }
  if (DAT_41bfa81c < -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_41adc6d4();
  }
  iVar2 = FUN_41adc9b4(uVar1,local_1c,&local_28);
LAB_41adc802:
  FUN_41ad6ade(local_1c);
  FUN_41ada9e8(&local_28);
  return iVar2;
}
