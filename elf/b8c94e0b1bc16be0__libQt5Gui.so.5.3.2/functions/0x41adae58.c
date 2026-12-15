// 功能：QPlatformIntegration：创建 PlatformTheme。
// 名称：createPlatformTheme
// 地址：0x41adae58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::createPlatformTheme(QString const&) const */

QPlatformTheme * QPlatformIntegration::createPlatformTheme(QString *param_1)

{
  QPlatformTheme *this;

  this = operator_new(8);
  QPlatformTheme::QPlatformTheme(this);
  return this;
}
