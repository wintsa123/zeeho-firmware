// 功能：实现 event：处理相关业务逻辑；调用 QMenuBar::event、FUN_4186e0fe、FUN_418ef25e、QWidget::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418ef978
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::event(QEvent*) */

undefined4 __thiscall QMenuBar::event(QMenuBar *this,QEvent *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 == 0x33) {
    if ((*(int *)(param_1 + 0x18) == 0x1000000) &&
       (iVar3 = FUN_4186e0fe(*(int *)(this + 4) + 0x10c), iVar3 != 0)) {
      param_1[10] = (QEvent)((byte)param_1[10] | 4);
      return 1;
    }
  }
  else {
    if (uVar1 < 0x34) {
      if (uVar1 == 6) {
        if (*(int *)(param_1 + 0x18) + 0xfeffffffU < 2) {
          (**(code **)(*(int *)this + 0x5c))();
          return 1;
        }
        goto QWidget_event;
      }
      bVar4 = uVar1 == 0x11;
    }
    else {
      bVar4 = uVar1 == 0x5a;
    }
    if (bVar4) {
      FUN_418ef25e(*(int *)(this + 4));
    }
  }
QWidget_event:
  uVar2 = QWidget::event((QWidget *)this,param_1);
  return uVar2;
}
