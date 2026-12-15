// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::model、FUN_00024108、QTreeViewPrivate::viewIndex、FUN_00021e9e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023902
// 地址：0x23902
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00023902(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  FUN_0002192e();
  iVar1 = QAbstractItemView::model();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x20))(param_2);
    iVar1 = (**(code **)(*piVar2 + 0xc))();
    iVar3 = FUN_0002192e(param_1);
    if (iVar1 == iVar3) {
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
      if (iVar1 == 0x24) {
        FUN_0002192e(param_1);
        iVar1 = FUN_00024108();
        iVar1 = QTreeViewPrivate::viewIndex(*(QModelIndex **)(iVar1 + 4));
        iVar3 = FUN_00021e9e(param_1);
        iVar6 = param_2[6];
        if (iVar3 != 0) {
          iVar1 = iVar1 + 1;
        }
        FUN_0002192e(param_1);
        piVar2 = (int *)QAbstractItemView::model();
        local_24 = 0xffffffff;
        uStack_20 = 0xffffffff;
        local_1c = (char *)0x0;
        local_18 = (char *)0x0;
        iVar3 = (**(code **)(*piVar2 + 0x40))(piVar2,&local_24);
        return iVar1 * iVar3 + iVar6;
      }
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
      if (iVar1 == 0x19) {
        return param_2[3];
      }
      local_24 = 1;
      uStack_20 = 0x30b;
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/accessible/widgets/itemviews.cpp"
      ;
      local_18 = "virtual int QAccessibleTree::indexOfChild(const QAccessibleInterface*) const";
      local_14 = "default";
      QMessageLogger::warning();
      uVar4 = FUN_0002419e(auStack_2c,"WARNING QAccessibleTable::indexOfChild invalid child");
      uVar5 = (**(code **)(*param_2 + 0x3c))(param_2);
      uVar4 = FUN_00023faa(uVar4,uVar5);
      (**(code **)(*param_2 + 0x30))(auStack_28,param_2,0);
      FUN_00023fbe(uVar4,auStack_28);
      FUN_0001b912(auStack_28);
      FUN_000245d8(auStack_2c);
    }
  }
  return -1;
}
