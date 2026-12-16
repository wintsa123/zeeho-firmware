// 功能：WifiControl：读取 Instance。
// 名称：getInstance
// 地址：0x56ba0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::getInstance() */

WifiControl * WifiControl::getInstance(void)

{
  WifiControl *this;

  if (wifiCtrl == (WifiControl *)0x0) {
    this = operator_new(0x8c);
    WifiControl(this,(QObject *)0x0);
    wifiCtrl = this;
  }
  return wifiCtrl;
}
