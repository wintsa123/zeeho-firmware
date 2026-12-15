// 功能：实现 event：处理相关业务逻辑；调用 QSplitter::event、QWidget::isVisible、FUN_418f584c、QWidget::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418f5fbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::event(QEvent*) */

void __thiscall QSplitter::event(QSplitter *this,QEvent *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  if (uVar1 == 0x12) {
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x135) << 0x1f)) {
      *(undefined1 *)(iVar3 + 0x135) = 1;
    }
  }
  else {
    if (uVar1 < 0x13) {
      if ((uVar1 != 0x11) || (-1 < (int)((uint)*(byte *)(iVar3 + 0x135) << 0x1f)))
      goto QWidget_event;
      *(undefined1 *)(iVar3 + 0x135) = 0;
    }
    else if (uVar1 < 0x1c) {
      if (uVar1 < 0x1a) goto QWidget_event;
    }
    else if (uVar1 != 0x4c) goto QWidget_event;
    uVar2 = QWidget::isVisible((QWidget *)this);
    FUN_418f584c(iVar3,uVar2);
  }
QWidget_event:
  QWidget::event((QWidget *)this,param_1);
  return;
}
