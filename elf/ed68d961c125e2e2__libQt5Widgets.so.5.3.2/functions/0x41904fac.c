// 功能：实现 event：处理相关业务逻辑；调用 QToolButton::event、FUN_4187385a、FUN_41904682、QAbstractButton::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x41904fac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::event(QEvent*) */

void QToolButton::event(QEvent *param_1)

{
  QEvent *pQVar1;
  QEvent *in_r1;
  undefined4 uVar2;
  QEvent *local_20;
  QEvent *pQStack_1c;

  local_20 = param_1;
  pQStack_1c = in_r1;
  if (*(ushort *)(in_r1 + 8) - 0x7f < 3) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    pQVar1 = (QEvent *)FUN_4187385a(*(undefined4 *)(in_r1 + 0x14));
    pQStack_1c = (QEvent *)FUN_4187385a(*(undefined4 *)(in_r1 + 0x18));
    local_20 = pQVar1;
    FUN_41904682(uVar2,&local_20);
  }
  QAbstractButton::event((QAbstractButton *)param_1,in_r1);
  return;
}
