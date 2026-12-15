// 功能：实现 repaint_sys：处理相关业务逻辑；调用 QWidgetPrivate::repaint_sys、FUN_41874a98、FUN_418739be、createExtra、FUN_41876a52，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：repaint_sys
// 地址：0x4187510c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::repaint_sys(QRegion const&) */

void __thiscall QWidgetPrivate::repaint_sys(QWidgetPrivate *this,QRegion *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QWidget *this_00;
  undefined4 local_40;
  undefined4 uStack_3c;
  QRegion aQStack_38 [4];
  int local_34;
  int iStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (-1 < (int)((uint)(byte)this[0xa2] << 0x1d)) {
    this_00 = *(QWidget **)(this + 4);
    uVar3 = 0;
    if (*(int *)(this + 0x40) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(this + 0x40) + 4);
    }
    iVar1 = FUN_41874a98(this_00,uVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_418739be(this_00,5);
      if (iVar1 != 0) {
        if (*(int *)(this + 0x40) == 0) {
          createExtra(this);
        }
        iVar1 = *(int *)(this + 0x40);
        FUN_41876a52(&local_40,this + 0xa4);
        *(undefined4 *)(iVar1 + 0x3c) = local_40;
        *(undefined4 *)(iVar1 + 0x40) = uStack_3c;
      }
      piVar2 = (int *)(**(code **)(*(int *)this_00 + 0x48))(this_00);
      if (((piVar2 == (int *)0x0) ||
          ((iVar1 = (**(code **)(*piVar2 + 0x54))(), iVar1 != 7 &&
           (iVar1 = (**(code **)(*piVar2 + 0x54))(piVar2), iVar1 != 0xe)))) ||
         ((-1 < (int)((uint)(byte)this[0xfe] << 0x19) &&
          (iVar1 = QWidget::autoFillBackground(this_00), iVar1 == 0)))) {
        QRegion::QRegion(aQStack_38,param_1);
      }
      else {
        iVar1 = *(int *)(this_00 + 0x14);
        local_2c = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
        local_28 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
        local_34 = 0;
        iStack_30 = 0;
        QRegion::QRegion(aQStack_38,(QRect *)&local_34);
      }
      clipRect();
      QRegion::operator&=(aQStack_38,(QRect *)&local_34);
      clipToEffectiveMask(this,aQStack_38);
      iVar1 = QRegion::isEmpty();
      if (iVar1 == 0) {
        local_34 = iVar1;
        iStack_30 = iVar1;
        drawWidget(this,(QPaintDevice *)(this_00 + 8),aQStack_38,(QPoint *)&local_34,3,
                   (QPainter *)0x0,(QWidgetBackingStore *)0x0);
        if (*(short *)(this_00 + 0xc) != 0) {
          local_34 = 1;
          iStack_30 = 0x5a3;
          local_2c =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidgetbackingstore.cpp"
          ;
          local_28 = "void QWidgetPrivate::repaint_sys(const QRegion&)";
          local_24 = "default";
          QMessageLogger::warning
                    ((char *)&local_34,
                     "QWidget::repaint: It is dangerous to leave painters active on a widget outside of the PaintEvent"
                    );
        }
      }
      QRegion::~QRegion(aQStack_38);
    }
  }
  return;
}
