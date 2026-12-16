// 功能：实现 unsetDefaultScrollerProperties：处理相关业务逻辑；调用 QScrollerProperties::unsetDefaultScrollerProperties、QEasingCurve::~QEasingCurve、operator_delete，操作全局量 DAT_41a3a740，根据条件分支处理，返回处理结果。
// 名称：unsetDefaultScrollerProperties
// 地址：0x4198c578
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::unsetDefaultScrollerProperties() */

void QScrollerProperties::unsetDefaultScrollerProperties(void)

{
  void *pvVar1;

  pvVar1 = DAT_41a3a740;
  if (DAT_41a3a740 != (void *)0x0) {
    QEasingCurve::~QEasingCurve((QEasingCurve *)((int)DAT_41a3a740 + 0x10));
    operator_delete(pvVar1);
  }
  DAT_41a3a740 = (void *)0x0;
  return;
}
