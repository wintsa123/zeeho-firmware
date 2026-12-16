// 功能：析构 ClientConfiguration 对象。
// 名称：~ClientConfiguration
// 地址：0x1a09de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ClientConfiguration::~ClientConfiguration() */

ClientConfiguration * __thiscall
AlibabaCloud::OSS::ClientConfiguration::~ClientConfiguration(ClientConfiguration *this)

{
  std::shared_ptr<AlibabaCloud::OSS::HttpClient>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpClient> *)(this + 0xe8));
  std::shared_ptr<AlibabaCloud::OSS::Executor>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::Executor> *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 200));
  FUN_001a087e(this + 0xc0);
  FUN_001a087e(this + 0xb8);
  std::__cxx11::string::~string((string *)(this + 0x9c));
  std::__cxx11::string::~string((string *)(this + 0x84));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::shared_ptr<AlibabaCloud::OSS::RetryStrategy>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::RetryStrategy> *)(this + 0x28));
  std::__cxx11::string::~string((string *)this);
  return this;
}
