// 功能：实现 toEasingCurve：处理相关业务逻辑；调用 QVariant::toEasingCurve、QEasingCurve::QEasingCurve、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b25b8，根据条件分支处理，返回处理结果。
// 名称：toEasingCurve
// 地址：0x415b2578
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toEasingCurve() const */

void QVariant::toEasingCurve(void)

{
  QEasingCurve *in_r0;
  int iVar1;
  QEasingCurve *in_r1;
  undefined8 uVar2;
  QEasingCurve *local_1c [2];

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 0x1d) {
    QEasingCurve::QEasingCurve(in_r0,in_r1);
    return;
  }
  local_1c[0] = in_r1;
  QEasingCurve::QEasingCurve((QEasingCurve *)local_1c,0);
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),
                               (QEasingCurve *)local_1c,0x1d);
    if (iVar1 != 0) goto LAB_415b25b8;
  }
  iVar1 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b25b8:
  *(QEasingCurve **)in_r0 = local_1c[0];
  local_1c[0] = (QEasingCurve *)0x0;
  QEasingCurve::~QEasingCurve((QEasingCurve *)local_1c);
  return;
}
