// 功能：Client：设置 ConfigFromEnvOrProfile。
// 名称：setConfigFromEnvOrProfile
// 地址：0x37c168
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::setConfigFromEnvOrProfile(Aws::Client::ClientConfiguration&) */

void Aws::Client::setConfigFromEnvOrProfile(ClientConfiguration *param_1)

{
  char *pcVar1;
  bool bVar2;
  string *this;
  ClientConfiguration aCStack_cc [24];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  vector avStack_7c [12];
  string *local_70;
  undefined4 local_6c;
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  allocator aaStack_34 [4];
  allocator<std::__cxx11::string> aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pcVar1 = DAT_00671718;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b4,pcVar1,aaStack_9c);
  pcVar1 = DAT_00671714;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_98,pcVar1,aaStack_80);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,"true",aaStack_38);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,"false",aaStack_34);
  local_70 = asStack_68;
  local_6c = 2;
  std::allocator<std::__cxx11::string>::allocator(aaStack_30);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            (avStack_7c,local_70,local_6c,aaStack_30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"false",aaStack_14);
  ClientConfiguration::LoadConfigFromEnvOrProfile
            (aCStack_cc,asStack_b4,(string *)(param_1 + 0x1e4),asStack_98,avStack_7c,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)avStack_7c);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_30);
  this = (string *)aaStack_38;
  while (this != asStack_68) {
    this = this + -0x18;
    std::__cxx11::string::~string(this);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  std::__cxx11::string::~string(asStack_b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  bVar2 = std::operator==((string *)aCStack_cc,"true");
  if (bVar2) {
    param_1[0x20c] = (ClientConfiguration)0x1;
  }
  std::__cxx11::string::~string((string *)aCStack_cc);
  return;
}
