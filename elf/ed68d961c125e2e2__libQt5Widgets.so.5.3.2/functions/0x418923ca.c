// 功能：实现 screenNumber：处理相关业务逻辑；调用 QDesktopWidget::screenNumber、QWidget::frameGeometry、QWidget::mapToGlobal、VectorSignedToFloat、FUN_4187385a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：screenNumber
// 地址：0x418923ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::screenNumber(QWidget const*) const */

undefined4 __thiscall QDesktopWidget::screenNumber(QDesktopWidget *this,QWidget *param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  if (param_1 == (QWidget *)0x0) {
    uVar1 = 0;
  }
  else {
    QWidget::frameGeometry();
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 8) & 1) == 0) {
      QWidget::mapToGlobal((QPoint *)&local_40);
      local_30 = local_30 + (local_40 - local_38);
      iStack_2c = iStack_2c + (local_3c - iStack_34);
      iStack_34 = local_3c;
      local_38 = local_40;
    }
    fVar2 = (float)VectorSignedToFloat(local_38 + local_30,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = FUN_4187385a(fVar2 * 0.5);
    fVar2 = (float)VectorSignedToFloat(iStack_34 + iStack_2c,(byte)(in_fpscr >> 0x16) & 3);
    local_3c = FUN_4187385a(fVar2 * 0.5);
    local_40 = uVar1;
    uVar1 = screenNumber(this,(QPoint *)&local_40);
  }
  return uVar1;
}
