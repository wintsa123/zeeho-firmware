// 功能：实现 changeEvent：处理相关业务逻辑；调用 QGraphicsWidget::changeEvent、QGraphicsItem::update、unsetWindowFrameMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x4197e0cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::changeEvent(QEvent*) */

void __thiscall QGraphicsWidget::changeEvent(QGraphicsWidget *this,QEvent *param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = *(ushort *)(param_1 + 8);
  piVar2 = *(int **)(this + 0xc);
  if (uVar1 != 0x61) {
    if (uVar1 < 0x62) {
      if (uVar1 == 0x15) {
        (**(code **)(*piVar2 + 0x14))(piVar2,piVar2[0x35]);
        (**(code **)(*piVar2 + 0x18))(piVar2,piVar2[0x32]);
        return;
      }
      if (uVar1 == 0x27) {
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_20);
        return;
      }
      return;
    }
    if (uVar1 != 100) {
      return;
    }
    unsetWindowFrameMargins(this);
    if ((int *)piVar2[0x2f] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[0x2f] + 0x18))();
    }
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_20);
  (**(code **)(*(int *)this + 0x54))(this);
  return;
}
