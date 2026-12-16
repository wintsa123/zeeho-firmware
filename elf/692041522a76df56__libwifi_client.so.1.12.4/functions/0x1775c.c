// 功能：将调用转交给 getVersion_abi_cxx11_，不传入参数。
// 名称：getVersion[abi:cxx11]
// 地址：0x1775c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::getVersion[abi:cxx11]() */

void __thiscall network::WifiManager::getVersion_abi_cxx11_(WifiManager *this)

{
  getVersion_abi_cxx11_();
  return;
}
