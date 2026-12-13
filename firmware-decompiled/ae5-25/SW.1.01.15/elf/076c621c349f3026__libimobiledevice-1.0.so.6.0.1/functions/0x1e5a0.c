// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：mobilesync_actions_free
// 地址：0x1e5a0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void mobilesync_actions_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  plist_free();
  return;
}
