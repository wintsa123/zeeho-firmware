// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QElapsedTimer::elapsed、__aeabi_idivmod、__aeabi_idiv、QWidget::setUpdatesEnabled，操作全局量 DAT_41a3a620，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dcd84
// 地址：0x418dcd84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dcd84(QWidget *param_1,int param_2)

{
  QWidget *pQVar1;
  int iVar2;
  QWidget *pQVar3;
  QWidget QVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  QWidget *local_28;
  int iStack_24;

  pQVar3 = param_1 + 0x18;
  local_28 = param_1;
  iStack_24 = param_2;
  if ((param_1[0x38] == (QWidget)0x0) && (iVar2 = FUN_4186e0fe(pQVar3), iVar2 != 0)) {
    iVar2 = QElapsedTimer::elapsed();
    pQVar1 = *(QWidget **)(param_1 + 0x2c);
    if (iVar2 <= *(int *)(param_1 + 0x34)) {
      iVar2 = *(int *)(param_1 + 0x34) + 1;
    }
    *(int *)(param_1 + 0x34) = iVar2;
    if (*(QWidget **)(param_1 + 0x24) != pQVar1) {
      iVar6 = *(int *)(param_1 + 0x30);
      uVar9 = __aeabi_idivmod(iVar2,iVar6);
      iVar6 = __aeabi_idiv(iVar6 + (int)pQVar1 * (int)((ulonglong)uVar9 >> 0x20) * 2,iVar6 << 1);
      *(int *)(param_1 + 0x24) = (int)pQVar1 * (int)uVar9 + iVar6;
    }
    iVar6 = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x20) != iVar6) {
      iVar7 = *(int *)(param_1 + 0x30);
      uVar9 = __aeabi_idivmod(iVar2,iVar7);
      iVar2 = __aeabi_idiv(iVar7 + iVar6 * (int)((ulonglong)uVar9 >> 0x20) * 2,iVar7 << 1);
      *(int *)(param_1 + 0x20) = iVar6 * (int)uVar9 + iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x20);
    QVar4 = (QWidget)0x0;
    if (iVar6 <= iVar2) {
      if (*(int *)(param_1 + 0x24) < (int)pQVar1) {
        QVar4 = (QWidget)0x0;
      }
      else {
        QVar4 = (QWidget)0x1;
      }
    }
    param_1[0x38] = QVar4;
    iVar7 = FUN_4186e0fe(pQVar3);
    iVar5 = *(int *)(*(int *)(iVar7 + 0x14) + 0x10);
    iVar7 = *(int *)(*(int *)(iVar7 + 0x14) + 0x14);
    if ((*(uint *)(param_1 + 0x3c) & 3) != 0) {
      if ((int)*(QWidget **)(param_1 + 0x24) <= (int)pQVar1) {
        pQVar1 = *(QWidget **)(param_1 + 0x24);
      }
    }
    if (((*(uint *)(param_1 + 0x3c) & 0xc) != 0) && (iVar2 <= iVar6)) {
      iVar6 = iVar2;
    }
    QWidget::setUpdatesEnabled(param_1,false);
    uVar8 = *(uint *)(param_1 + 0x3c);
    if ((uVar8 & 4) != 0) {
      iVar2 = FUN_4186e0fe(pQVar3);
      iVar7 = *(int *)(*(int *)(iVar2 + 0x14) + 0x14);
      if (-1 < *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) {
        iVar7 = iVar7 + (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
      }
    }
    if ((uVar8 & 1) != 0) {
      iVar2 = FUN_4186e0fe(pQVar3);
      iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + 0x10);
      if (-1 < *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) {
        iVar5 = iVar5 + (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24));
      }
    }
    if ((uVar8 & 5) != 0) {
      local_28 = (QWidget *)iVar5;
      iStack_24 = iVar7;
      QWidget::move((QPoint *)param_1);
    }
    local_28 = pQVar1;
    iStack_24 = iVar6;
    QWidget::resize(param_1,(QSize *)&local_28);
    QWidget::setUpdatesEnabled(param_1,true);
    QWidget::repaint(param_1);
    if ((param_1[0x38] == (QWidget)0x0) && (iVar2 = FUN_4186e0fe(pQVar3), iVar2 != 0)) {
      return;
    }
  }
  QTimer::stop();
  pQVar1 = (QWidget *)FUN_4186e0fe(pQVar3);
  if (pQVar1 != (QWidget *)0x0) {
    if (param_1[0x39] == (QWidget)0x0) {
      QWidget::hide(pQVar1);
    }
    else {
      QWidget::setAttribute(pQVar1,0x10,1);
      pQVar3 = (QWidget *)FUN_4186e0fe(pQVar3);
      QWidget::show(pQVar3);
      QWidget::lower(param_1);
    }
  }
  DAT_41a3a620 = 0;
  QObject::deleteLater();
  return;
}
