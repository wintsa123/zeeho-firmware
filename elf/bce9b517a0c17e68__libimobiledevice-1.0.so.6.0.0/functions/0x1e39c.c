// 功能：将调用转交给 plist_new_dict，不传入参数。
// 名称：mobilesync_actions_new
// 地址：0x1e39c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void mobilesync_actions_new(void)

{
  plist_new_dict();
  return;
}
