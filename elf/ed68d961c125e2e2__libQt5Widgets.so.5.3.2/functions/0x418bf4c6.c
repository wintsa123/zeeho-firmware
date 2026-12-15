// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QAbstractButton::mouseMoveEvent、FUN_4187399e、setDown、QWidget::repaint、QCoreApplication::flush，操作全局量 LAB_418bf520，根据条件分支处理，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x418bf4c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::mouseMoveEvent(QMouseEvent*) */

void QAbstractButton::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  int in_r1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  QMouseEvent *apQStack_28 [3];

  if ((*(int *)(in_r1 + 0x30) << 0x1f < 0) &&
     (iVar3 = *(int *)(param_1 + 4), (int)((uint)*(byte *)(iVar3 + 0x110) << 0x19) < 0)) {
    pcVar4 = *(code **)(*(int *)param_1 + 200);
    apQStack_28[0] = param_1;
    FUN_4187399e(apQStack_28,in_r1 + 0x14);
    iVar1 = (*pcVar4)(param_1,apQStack_28);
    if (iVar1 != -((int)((uint)*(byte *)(iVar3 + 0x110) << 0x1b) >> 0x1f)) {
      setDown((QAbstractButton *)param_1,SUB41(((*(byte *)(iVar3 + 0x110) ^ 0x10) & 0x1f) >> 4,0));
      QWidget::repaint((QWidget *)param_1);
      QCoreApplication::flush();
      if ((int)((uint)*(byte *)(iVar3 + 0x110) << 0x1b) < 0) {
        FUN_418bf362();
      }
      else {
        FUN_418bf474(iVar3);
      }
      bVar2 = *(byte *)(in_r1 + 10) | 4;
      goto LAB_418bf520;
    }
    pcVar4 = *(code **)(*(int *)param_1 + 200);
    FUN_4187399e(apQStack_28,in_r1 + 0x14);
    iVar3 = (*pcVar4)(param_1,apQStack_28);
    if (iVar3 != 0) {
      return;
    }
  }
  bVar2 = *(byte *)(in_r1 + 10) & 0xfb;
LAB_418bf520:
  *(byte *)(in_r1 + 10) = bVar2;
  return;
}
