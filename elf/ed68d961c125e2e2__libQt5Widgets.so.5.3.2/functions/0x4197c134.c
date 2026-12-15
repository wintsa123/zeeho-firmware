// 功能：实现 keyReleaseEvent：清理、释放相关资源或注销对象；调用 QGraphicsView::keyReleaseEvent、FUN_4186e0fe、QCoreApplication::sendEvent，根据条件分支处理，返回处理结果。
// 名称：keyReleaseEvent
// 地址：0x4197c134
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::keyReleaseEvent(QKeyEvent*) */

QObject * __thiscall QGraphicsView::keyReleaseEvent(QGraphicsView *this,QKeyEvent *param_1)

{
  QObject *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = (QObject *)FUN_4186e0fe(iVar2 + 0x29c);
  if (((pQVar1 == (QObject *)0x0) || (-1 < (int)((uint)*(byte *)(iVar2 + 0x194) << 0x1f))) ||
     (pQVar1 = (QObject *)QCoreApplication::sendEvent(pQVar1,(QEvent *)param_1),
     (int)((uint)(byte)param_1[10] << 0x1d) < 0)) {
    return pQVar1;
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return (QObject *)this;
}
