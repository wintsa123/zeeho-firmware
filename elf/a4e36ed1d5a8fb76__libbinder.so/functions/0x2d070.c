// 功能：IPCThreadState：禁用 BackgroundScheduling。
// 名称：disableBackgroundScheduling
// 地址：0x2d070
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::disableBackgroundScheduling(bool) */

void android::IPCThreadState::disableBackgroundScheduling(bool param_1)

{
  DAT_00048864 = param_1;
  return;
}
