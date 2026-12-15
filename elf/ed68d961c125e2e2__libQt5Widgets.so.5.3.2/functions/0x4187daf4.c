// 功能：实现 widgetEvent：处理相关业务逻辑；调用 QLayout::widgetEvent、FUN_4187cb28、FUN_418739be、QLayoutPrivate::doResize、activate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：widgetEvent
// 地址：0x4187daf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::widgetEvent(QEvent*) */

void __thiscall QLayout::widgetEvent(QLayout *this,QEvent *param_1)

{
  short sVar1;
  QLayoutPrivate *this_00;
  int iVar2;

  this_00 = *(QLayoutPrivate **)(this + 4);
  if ((int)((uint)(byte)this_00[0x54] << 0x1e) < 0) {
    sVar1 = *(short *)(param_1 + 8);
    if (sVar1 == 0x47) {
      if ((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x10) << 0x1f) < 0) {
        if (*(int *)(this_00 + 0x6c) == *(int *)(param_1 + 0xc)) {
          *(undefined4 *)(this_00 + 0x6c) = 0;
        }
        FUN_4187cb28(this + 8);
        return;
      }
    }
    else if (sVar1 == 0x4c) {
      iVar2 = FUN_418739be(*(undefined4 *)(this_00 + 8),0xf);
      if (iVar2 != 0) goto QLayout_activate;
    }
    else if (sVar1 == 0xe) {
      if ((int)((uint)(byte)this_00[0x54] << 0x1d) < 0) {
        QLayoutPrivate::doResize(this_00,(QSize *)(param_1 + 0xc));
        return;
      }
QLayout_activate:
      activate(this);
      return;
    }
  }
  return;
}
