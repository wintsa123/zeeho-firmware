// 功能：重置 WifiControl 内全部已保存 Wi-Fi 信息的连接状态：遍历起始 this、步长 0x20 共 3 个槽，对保存了名称（+0x18 的 QString 非空）且连接状态字节 +0x30 非零的槽把其清零。
// 名称：change_wifi_info_connect_state
// 地址：0x566c2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::change_wifi_info_connect_state() */

void __thiscall WifiControl::change_wifi_info_connect_state(WifiControl *this)

{
  WifiControl *pWVar1;

  pWVar1 = this + 0x60;
  do {
    if ((*(int *)(*(int *)(this + 0x18) + 4) != 0) && (this[0x30] != (WifiControl)0x0)) {
      this[0x30] = (WifiControl)0x0;
    }
    this = this + 0x20;
  } while (this != pWVar1);
  return;
}
