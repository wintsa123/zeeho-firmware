// 功能：实现 event：处理相关业务逻辑；调用 QGraphicsView::event、FUN_4186e0fe、QCoreApplication::sendEvent、QAbstractScrollArea::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x4197bacc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::event(QEvent*) */

undefined4 __thiscall QGraphicsView::event(QGraphicsView *this,QEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QObject *pQVar3;

  iVar2 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar2 + 0x194) << 0x1f) < 0) {
    if (*(short *)(param_1 + 8) == 6) {
      pQVar3 = (QObject *)FUN_4186e0fe(iVar2 + 0x29c);
      if ((pQVar3 != (QObject *)0x0) && (*(int *)(param_1 + 0x18) + 0xfeffffffU < 2)) {
        QCoreApplication::sendEvent(pQVar3,param_1);
        if ((int)((uint)(byte)param_1[10] << 0x1d) < 0) {
          return 1;
        }
        param_1[10] = (QEvent)((byte)param_1[10] | 4);
      }
    }
    else if ((*(short *)(param_1 + 8) == 0x33) &&
            (pQVar3 = (QObject *)FUN_4186e0fe(iVar2 + 0x29c), pQVar3 != (QObject *)0x0)) {
      uVar1 = QCoreApplication::sendEvent(pQVar3,param_1);
      return uVar1;
    }
  }
  uVar1 = QAbstractScrollArea::event((QAbstractScrollArea *)this,param_1);
  return uVar1;
}
