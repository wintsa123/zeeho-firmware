// 功能：实现 shouldQuit：检查条件或比较数据并返回判断结果；调用 QApplicationPrivate::shouldQuit、QApplication::topLevelWidgets、FUN_41873a28、FUN_41873a32、QWidget::windowHandle，操作全局量 LAB_418700c2，根据条件分支处理，包含循环遍历。
// 名称：shouldQuit
// 地址：0x41870054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::shouldQuit() */

undefined4 QApplicationPrivate::shouldQuit(void)

{
  QList *in_r0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_r3;
  int iVar4;
  QWidget *this;
  undefined1 auStack_2c [4];
  undefined4 *local_28;
  int local_24;

  local_24 = in_r3;
  QApplication::topLevelWidgets();
  local_28 = &QListData::shared_null;
  for (iVar4 = 0; iVar1 = FUN_41873a28(auStack_2c), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_41873a32(auStack_2c,iVar4);
    this = (QWidget *)*puVar2;
    local_24 = QWidget::windowHandle(this);
    if (local_24 != 0) {
      FUN_41874204(&local_28,&local_24);
      iVar1 = QWidget::isVisible(this);
      if (iVar1 != 0) {
        if ((*(int *)(*(int *)(this + 4) + 8) == 0) &&
           (iVar1 = FUN_418739be(this,0x4c), uVar3 = 0, iVar1 != 0)) goto LAB_418700c2;
      }
    }
  }
  uVar3 = QGuiApplicationPrivate::shouldQuitInternal(in_r0);
LAB_418700c2:
  FUN_41873da8(&local_28);
  FUN_41873d92(auStack_2c);
  return uVar3;
}
