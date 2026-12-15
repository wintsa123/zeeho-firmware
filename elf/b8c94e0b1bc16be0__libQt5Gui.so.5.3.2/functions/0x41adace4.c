// 功能：QPlatformIntegration：检查是否具有 Capability。
// 名称：hasCapability
// 地址：0x41adace4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::hasCapability(QPlatformIntegration::Capability) const */

bool __thiscall QPlatformIntegration::hasCapability(undefined4 param_1,int param_2)

{
  return param_2 - 10U < 3;
}
