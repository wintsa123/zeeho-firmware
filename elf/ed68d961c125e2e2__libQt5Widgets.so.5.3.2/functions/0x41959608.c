// 功能：实现 sceneEvent：处理相关业务逻辑；调用 QGraphicsTextItem::sceneEvent、QGraphicsItem::sceneEvent、QGuiApplication::inputMethod、QInputMethod::reset、QInputMethod::update，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sceneEvent
// 地址：0x41959608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::sceneEvent(QEvent*) */

undefined4 __thiscall QGraphicsTextItem::sceneEvent(QGraphicsTextItem *this,QEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = *(int *)(this + 0x10);
  if (((*(char *)(iVar1 + 0x19) != '\0') || (1 < *(ushort *)(param_1 + 8) - 6)) ||
     (1 < *(int *)(param_1 + 0x18) + 0xfeffffffU)) {
    uVar2 = QGraphicsItem::sceneEvent((QGraphicsItem *)(this + 8),param_1);
    uVar4 = (uint)*(ushort *)(param_1 + 8);
    if (uVar4 != 0x33) {
      if (uVar4 < 0x34) {
        if (3 < uVar4 - 6) {
          return uVar2;
        }
      }
      else if (uVar4 != 0x52) {
        if (0xc < (uVar4 - 0x9b & 0xffff)) {
          return uVar2;
        }
        if ((1 << (uVar4 - 0x9b & 0xff) & 0x1eefU) == 0) {
          return uVar2;
        }
      }
      if (uVar4 - 8 < 2) {
        QGuiApplication::inputMethod();
        QInputMethod::reset();
        return uVar2;
      }
      uVar3 = QGuiApplication::inputMethod();
      QInputMethod::update(uVar3,0xba);
      return uVar2;
    }
    iVar1 = *(int *)(this + 0x10);
  }
  FUN_4195fde8(iVar1,param_1);
  return 1;
}
