// 功能：实现 _INIT_1：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_0032e178。
// 名称：_INIT_1
// 地址：0xeb6f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  CarbitECSDK::LicenseManager::mLicenseManagerList._0_4_ = 0;
  CarbitECSDK::LicenseManager::mLicenseManagerList._4_4_ = 0;
  CarbitECSDK::LicenseManager::mLicenseManagerList._8_4_ = 0;
  __aeabi_atexit(CarbitECSDK::LicenseManager::mLicenseManagerList,
                 std::
                 vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
                 ::~vector,&DAT_0032e178);
  CarbitECSDK::LicenseManager::mLicenseCheckSerial._0_4_ = 0;
  CarbitECSDK::LicenseManager::mLicenseCheckSerial._4_4_ = 0;
  CarbitECSDK::LicenseManager::mLicenseCheckSerial._8_4_ = 0;
  __aeabi_atexit(CarbitECSDK::LicenseManager::mLicenseCheckSerial,
                 std::
                 vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
                 ::~vector,&DAT_0032e178);
  CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_._0_4_ = 0;
  CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_._4_4_ = 0;
  CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_._8_4_ = 0;
  __aeabi_atexit(CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_,
                 std::
                 vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
                 ::~vector,&DAT_0032e178);
  return;
}
