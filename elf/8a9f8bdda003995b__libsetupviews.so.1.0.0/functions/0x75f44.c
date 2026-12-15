// 功能：SetupWifiPassword::getItemStr：清空内部字符串后拼接 "wlan0" 与 WifiControl::getWifiPassword 得到的密码，再经 QMetaObject::tr 翻译作为显示文本返回。
// 名称：getItemStr
// 地址：0x75f44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPassword::getItemStr() */

void SetupWifiPassword::getItemStr(void)

{
  char *in_r0;
  int in_r1;
  undefined1 auStack_50 [24];
  string asStack_38 [24];

  *(undefined4 *)(in_r1 + 0x18) = 0;
  **(undefined1 **)(in_r1 + 0x14) = 0;
  std::__cxx11::string::append((char *)(in_r1 + 0x14));
  WifiControl::getInstance();
  FUN_00075f20(auStack_50);
  WifiControl::getWifiPassword(asStack_38);
  std::__cxx11::string::append((string *)(in_r1 + 0x14));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  QMetaObject::tr(in_r0,(char *)&QObject::staticMetaObject,*(int *)(in_r1 + 0x14));
  return;
}
