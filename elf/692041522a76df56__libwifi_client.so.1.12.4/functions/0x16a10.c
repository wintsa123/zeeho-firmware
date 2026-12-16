// 功能：构造 WifiManagerItf 对象。
// 名称：WifiManagerItf
// 地址：0x16a10
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManagerItf::WifiManagerItf() */

void __thiscall network::WifiManagerItf::WifiManagerItf(WifiManagerItf *this)

{
  *(undefined4 *)this = 0x2b7ac;
  *(undefined4 *)(this + 4) = 0x2b7f4;
  *(undefined4 *)(this + 0xc) = 0x2b830;
  *(undefined4 *)(this + 0x10) = 0x2b89c;
  return;
}
