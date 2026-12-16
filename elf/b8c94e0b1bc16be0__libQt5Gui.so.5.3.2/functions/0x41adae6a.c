// 功能：QPlatformIntegration：创建 PlatformSessionManager。
// 名称：createPlatformSessionManager
// 地址：0x41adae6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::createPlatformSessionManager(QString const&, QString const&) const */

QPlatformSessionManager * __thiscall
QPlatformIntegration::createPlatformSessionManager
          (QPlatformIntegration *this,QString *param_1,QString *param_2)

{
  QPlatformSessionManager *this_00;

  this_00 = operator_new(0x18);
  QPlatformSessionManager::QPlatformSessionManager(this_00,param_1,param_2);
  return this_00;
}
