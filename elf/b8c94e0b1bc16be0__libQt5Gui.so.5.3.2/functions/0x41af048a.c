// 功能：QPlatformSessionManager：设置 RestartHint。
// 名称：setRestartHint
// 地址：0x41af048a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::setRestartHint(QSessionManager::RestartHint) */

void __thiscall
QPlatformSessionManager::setRestartHint(QPlatformSessionManager *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x14) = param_2;
  return;
}
