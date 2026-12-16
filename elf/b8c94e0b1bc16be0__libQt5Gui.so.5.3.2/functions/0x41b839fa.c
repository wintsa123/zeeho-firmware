// 功能：QRasterPaintEngine：绘制 StaticTextItem。
// 名称：drawStaticTextItem
// 地址：0x41b839fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawStaticTextItem(QStaticTextItem*) */

void __thiscall
QRasterPaintEngine::drawStaticTextItem(QRasterPaintEngine *this,QStaticTextItem *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_d1;
  int local_d0;
  int local_cc;
  QRect aQStack_b8 [16];
  QTransform aQStack_a8 [44];
  bool abStack_7c [44];
  int local_50;
  int local_4c;
  int local_44;

  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_41b861e2();
    FUN_41b851a8(this);
    iVar1 = FUN_41b7defe(this);
    FUN_41aee078(aQStack_a8,iVar1 + 0x6c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    iVar1 = (**(code **)(*(int *)this + 0xd0))(this,uVar2,aQStack_a8);
    if (iVar1 == 0) {
      iVar1 = QTransform::type(aQStack_a8);
      if (iVar1 < 0x10) {
        QTransform::inverted(abStack_7c);
        if (local_d1 != '\0') {
          clipBoundingRect();
          QTransform::mapRect(aQStack_b8);
          FUN_41afc2d0((QStaticTextItem *)&local_50,aQStack_b8);
          FUN_41b7e21c(&local_d0,(QStaticTextItem *)&local_50,*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 4),*(undefined4 *)param_1,
                       *(undefined4 *)(param_1 + 0xc));
          FUN_41b4f46e((QStaticTextItem *)&local_50,param_1);
          local_4c = local_4c + local_d0 * 4;
          local_50 = local_50 + local_d0 * 8;
          local_44 = local_cc - local_d0;
          QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,(QStaticTextItem *)&local_50);
          QStaticTextItem::~QStaticTextItem((QStaticTextItem *)&local_50);
        }
      }
      else {
        QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,param_1);
      }
    }
    else {
      (**(code **)(*(int *)this + 0xd4))
                (this,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)param_1,uVar2);
    }
  }
  return;
}
