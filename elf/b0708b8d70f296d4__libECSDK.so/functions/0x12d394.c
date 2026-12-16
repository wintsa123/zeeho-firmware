// 功能：构造 LicenseManager 对象。
// 名称：LicenseManager
// 地址：0x12d394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::LicenseManager() */

LicenseManager * __thiscall CarbitECSDK::LicenseManager::LicenseManager(LicenseManager *this)

{
  Json::Value::Value((Value *)this,0);
  *(undefined4 *)(this + 0x20) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  NetworkLicense::NetworkLicense((NetworkLicense *)(this + 0x24));
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)(this + 0x2c),0);
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x70));
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xa4] = (LicenseManager)0x0;
  this[0xa5] = (LicenseManager)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  this[0xb0] = (LicenseManager)0x0;
  *(undefined4 *)(this + 200) = 0;
  *(LicenseManager **)(this + 0xa8) = this + 0xb0;
  *(undefined4 *)(this + 0xc0) = 0xffffffff;
  *(undefined4 *)(this + 0xc4) = 1;
  buildPubKey(this);
  return this;
}
