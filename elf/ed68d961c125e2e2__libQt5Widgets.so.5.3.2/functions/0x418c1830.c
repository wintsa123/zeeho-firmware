// 功能：实现 timerEvent：处理相关业务逻辑；调用 QAbstractSpinBox::timerEvent、QObject::killTimer、QGuiApplication::styleHints、QStyleHints::keyboardAutoRepeatRate、QObject::startTimer，操作全局量 LAB_418c1866、LAB_418c18f4，根据条件分支处理，读写参数对象字段。
// 名称：timerEvent
// 地址：0x418c1830
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::timerEvent(QTimerEvent*) */

void __thiscall QAbstractSpinBox::timerEvent(QAbstractSpinBox *this,QTimerEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  uint in_fpscr;
  double dVar4;

  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x15c) == *(int *)(param_1 + 0xc)) {
    QObject::killTimer((int)this);
    *(undefined4 *)(iVar3 + 0x15c) = 0xffffffff;
    if (*(int *)(iVar3 + 0x168) << 0x1f < 0) {
      QGuiApplication::styleHints();
      iVar1 = QStyleHints::keyboardAutoRepeatRate();
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x158);
    }
    *(int *)(iVar3 + 0x164) = iVar1;
LAB_418c1866:
    uVar2 = QObject::startTimer(this,iVar1,1);
    *(undefined4 *)(iVar3 + 0x154) = uVar2;
  }
  else {
    if (*(int *)(iVar3 + 0x154) != *(int *)(param_1 + 0xc)) {
      QObject::timerEvent((QTimerEvent *)this);
      return;
    }
    if ((int)((uint)*(byte *)(iVar3 + 0x194) << 0x1a) < 0) {
      dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x164),
                                          (byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (int)(longlong)(dVar4 * 0.05) + *(int *)(iVar3 + 0x19c);
      *(int *)(iVar3 + 0x19c) = iVar1;
      if (9 < *(int *)(iVar3 + 0x164) - iVar1) {
        QObject::killTimer((int)this);
        iVar1 = *(int *)(iVar3 + 0x164) - *(int *)(iVar3 + 0x19c);
        goto LAB_418c1866;
      }
    }
  }
  iVar1 = (**(code **)(*(int *)this + 0xd8))(this);
  if (*(int *)(iVar3 + 0x168) << 0x1b < 0) {
    if (iVar1 << 0x1f < 0) {
      uVar2 = 1;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0xd0);
LAB_418c18f4:
                    /* WARNING: Could not recover jumptable at 0x418c18fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(this,uVar2);
      return;
    }
  }
  else {
    if (-1 < *(int *)(iVar3 + 0x168) << 0x1a) {
      return;
    }
    if (iVar1 << 0x1e < 0) {
      uVar2 = 0xffffffff;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0xd0);
      goto LAB_418c18f4;
    }
  }
  FUN_418c17a2(iVar3);
  return;
}
