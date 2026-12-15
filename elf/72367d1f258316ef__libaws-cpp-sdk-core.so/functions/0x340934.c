// 功能：DateTime::ToGmtStringWithMs：UTC tm 先按 %Y-%m-%dT%H:%M:%S 格式化，再追加 '.' 与左补零的 3 位毫秒，返回带毫秒的 ISO 风格 GMT 串。
// 名称：ToGmtStringWithMs[abi:cxx11]
// 地址：0x340934
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003409b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Utils::DateTime::ToGmtStringWithMs[abi:cxx11]() const */

DateTime * __thiscall Aws::Utils::DateTime::ToGmtStringWithMs_abi_cxx11_(DateTime *this)

{
  undefined4 uVar1;
  ostream *this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  stringstream asStack_19c [8];
  ostream aoStack_194 [200];
  char acStack_cc [100];
  tm tStack_68;
  allocator aaStack_3c [4];
  chrono acStack_38 [8];
  duration adStack_30 [8];
  string asStack_28 [28];

  ConvertTimestampToGmtStruct();
  strftime(acStack_cc,100,"%Y-%m-%dT%H:%M:%S",&tStack_68);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,acStack_cc,aaStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  std::__cxx11::stringstream::stringstream(asStack_19c);
  std::operator<<(aoStack_194,".");
  uVar1 = std::setfill<char>('0');
  std::operator<<(uVar1,uVar1);
  uVar1 = std::setw(3);
  this_00 = std::operator<<(uVar1,uVar1);
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_38,adStack_30);
  uVar2 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_38);
  __aeabi_ldivmod((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1000,0);
  std::ostream::operator<<(this_00,CONCAT44(extraout_r3,extraout_r2));
  std::__cxx11::stringstream::str();
  std::__cxx11::string::operator+=((string *)this,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::stringstream::~stringstream(asStack_19c);
  return this;
}
