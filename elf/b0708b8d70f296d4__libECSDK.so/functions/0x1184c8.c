// 功能：析构 DeviceManager 对象。
// 名称：~DeviceManager
// 地址：0x1184c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::~DeviceManager() */

DeviceManager * __thiscall CarbitECSDK::DeviceManager::~DeviceManager(DeviceManager *this)

{
  std::
  _Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
  ::_M_erase((_Rb_tree<CarbitECSDK::ECTransportType,std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>,std::_Select1st<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>,std::less<CarbitECSDK::ECTransportType>,std::allocator<std::pair<CarbitECSDK::ECTransportType_const,CarbitECSDK::UsbTransport*>>>
              *)(this + 0x88),*(_Rb_tree_node **)(this + 0x90));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x28));
  return this;
}
