// 功能：实现 drag：处理相关业务逻辑；调用 QPlatformIntegration::drag、operator_new、QSimpleDrag::QSimpleDrag，操作全局量 DAT_41bfa7a8，根据条件分支处理，返回处理结果。
// 名称：drag
// 地址：0x41adad64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::drag() const */

QSimpleDrag * QPlatformIntegration::drag(void)

{
  QSimpleDrag *this;

  if (DAT_41bfa7a8 == (QSimpleDrag *)0x0) {
    this = operator_new(0x2c);
    QSimpleDrag::QSimpleDrag(this);
    DAT_41bfa7a8 = this;
  }
  return DAT_41bfa7a8;
}
