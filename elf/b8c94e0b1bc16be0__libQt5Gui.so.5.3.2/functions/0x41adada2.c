// 功能：QPlatformIntegration：创建 PlatformSharedGraphicsCache。
// 名称：createPlatformSharedGraphicsCache
// 地址：0x41adada2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::createPlatformSharedGraphicsCache(char const*) const */

undefined4 __thiscall
QPlatformIntegration::createPlatformSharedGraphicsCache(QPlatformIntegration *this,char *param_1)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = ' ';
  local_1c[5] = '\x01';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformintegration.cpp";
  QMessageLogger::warning(local_1c,&DAT_41bc3c56,param_1,"default",this);
  return 0;
}
