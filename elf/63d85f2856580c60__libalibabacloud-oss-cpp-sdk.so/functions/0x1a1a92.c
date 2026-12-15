// 功能：构造 ClientConfiguration 对象。
// 名称：ClientConfiguration
// 地址：0x1a1a92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration() */

ClientConfiguration * __thiscall
AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration(ClientConfiguration *this)

{
  undefined1 auStack_18 [12];

  FUN_001a1880(this);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x10;
  *(undefined4 *)(this + 0x20) = 10000;
  *(undefined4 *)(this + 0x24) = 5000;
  FUN_001a1ce2(auStack_18);
  FUN_001a1d16(this + 0x28,auStack_18);
  FUN_001a1cc8(auStack_18);
  *(undefined4 *)(this + 0x30) = 0;
  std::__cxx11::string::string((string *)(this + 0x34));
  *(undefined4 *)(this + 0x4c) = 0;
  std::__cxx11::string::string((string *)(this + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68));
  this[0x80] = (ClientConfiguration)0x1;
  std::__cxx11::string::string((string *)(this + 0x84));
  std::__cxx11::string::string((string *)(this + 0x9c));
  this[0xb4] = (ClientConfiguration)0x0;
  this[0xb5] = (ClientConfiguration)0x1;
  this[0xb6] = (ClientConfiguration)0x1;
  FUN_001a1d56(this + 0xb8,0);
  FUN_001a1d56(this + 0xc0,0);
  std::__cxx11::string::string((string *)(this + 200));
  std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr((_func_decltype_nullptr *)(this + 0xe0));
  std::shared_ptr<AlibabaCloud::OSS::HttpClient>::shared_ptr
            ((_func_decltype_nullptr *)(this + 0xe8));
  return this;
}
