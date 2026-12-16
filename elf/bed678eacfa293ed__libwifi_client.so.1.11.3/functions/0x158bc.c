// 功能：析构 WifiManagerItf 对象。
// 名称：~WifiManagerItf
// 地址：0x158bc
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015862) */
/* WARNING: Removing unreachable block (ram,0x0001584e) */
/* WARNING: Removing unreachable block (ram,0x00015848) */
/* WARNING: Removing unreachable block (ram,0x00015858) */
/* WARNING: Removing unreachable block (ram,0x0001586e) */
/* network::WifiManagerItf::~WifiManagerItf() */

void __thiscall network::WifiManagerItf::~WifiManagerItf(WifiManagerItf *this)

{
  *(undefined4 *)this = 0x2a81c;
  *(undefined4 *)(this + 4) = 0x2a864;
  *(undefined4 *)this = 0x2a81c;
  *(undefined4 *)(this + 0xc) = 0x2a8a0;
  *(undefined4 *)(this + 0x10) = 0x2a8fc;
  return;
}
