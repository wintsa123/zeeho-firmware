// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41924586、QAbstractItemView::currentIndex、FUN_418cd874、FUN_41927732、QAbstractItemView::setState，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41927850
// 地址：0x41927850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41927850(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  QWidget *this;
  uint uVar2;
  undefined4 uVar3;
  QAbstractItemView *pQVar4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [16];
  undefined1 auStack_a4 [8];
  uint local_9c;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;

  pQVar4 = *(QAbstractItemView **)(param_1 + 4);
  (**(code **)(**(int **)(param_1 + 0x18c) + 0xa0))(auStack_c4,*(int **)(param_1 + 0x18c),param_2);
  FUN_41924586(auStack_a4,param_1);
  (**(code **)(*(int *)pQVar4 + 0xe4))(&local_d8,pQVar4,auStack_c4);
  local_94 = local_d8;
  uStack_90 = uStack_d4;
  uStack_8c = uStack_d0;
  uStack_88 = uStack_cc;
  QAbstractItemView::currentIndex();
  iVar1 = FUN_418cd874(auStack_c4,auStack_b4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x100;
  }
  local_9c = local_9c | uVar2;
  this = (QWidget *)FUN_41927732(param_1,auStack_c4,auStack_a4);
  uVar3 = 0;
  if (this != (QWidget *)0x0) {
    QAbstractItemView::setState(pQVar4,3);
    QWidget::show(this);
    QWidget::setFocus(this,7);
    if (param_3 != 0) {
      iVar1 = QWidget::focusProxy(this);
      if (iVar1 != 0) {
        this = (QWidget *)QWidget::focusProxy(this);
      }
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xfd;
      if (QCoreApplication::self != (QObject *)0x0) {
        QCoreApplication::notifyInternal(QCoreApplication::self,(QEvent *)this);
      }
    }
    uVar3 = 1;
  }
  FUN_418a7cdc(auStack_a4);
  return uVar3;
}
