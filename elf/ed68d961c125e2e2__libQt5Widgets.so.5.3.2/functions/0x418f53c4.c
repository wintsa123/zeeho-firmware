// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QSplitterHandle::mouseMoveEvent、FUN_4187399e、QWidget::mapFromGlobal、opaqueResize、closestLegalPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418f53c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::mouseMoveEvent(QMouseEvent*) */

void __thiscall QSplitterHandle::mouseMoveEvent(QSplitterHandle *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QSplitter *this_00;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;

  if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
    iVar3 = *(int *)(this + 4);
    FUN_4187399e(auStack_28,param_1 + 0x24);
    QWidget::mapFromGlobal((QPoint *)&local_20);
    iVar2 = *(int *)(iVar3 + 0x108);
    if (*(int *)(iVar3 + 0x104) != 1) {
      local_20 = local_1c;
    }
    iVar1 = opaqueResize();
    if (iVar1 == 0) {
      this_00 = *(QSplitter **)(iVar3 + 0x100);
      iVar2 = closestLegalPosition(this,local_20 - iVar2);
      QSplitter::setRubberBand(this_00,iVar2);
    }
    else {
      moveSplitter((int)this);
    }
  }
  return;
}
