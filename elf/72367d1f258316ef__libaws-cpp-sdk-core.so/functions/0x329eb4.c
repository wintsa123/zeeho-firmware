// 功能：构造 CurlHttpClient 对象。
// 名称：CurlHttpClient
// 地址：0x329eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHttpClient::CurlHttpClient(Aws::Client::ClientConfiguration const&) */

CurlHttpClient * __thiscall
Aws::Http::CurlHttpClient::CurlHttpClient(CurlHttpClient *this,ClientConfiguration *param_1)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  string *psVar5;
  uint uVar6;
  ostream *poVar7;
  stringstream asStack_108 [8];
  ostream aoStack_100 [200];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  uint local_1c;

  HttpClient::HttpClient((HttpClient *)this);
  *(undefined ***)this = &PTR__CurlHttpClient_0065d268;
  CurlHandleContainer::CurlHandleContainer
            ((CurlHandleContainer *)(this + 0x50),*(undefined4 *)(param_1 + 0x3c),
             *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),param_1[0x4c],
             *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x44),
             *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x208));
  this[0xf0] = *(CurlHttpClient *)(param_1 + 0x78);
  bVar1 = std::__cxx11::string::empty();
  this[0xf1] = (CurlHttpClient)(bVar1 ^ 1);
  std::__cxx11::string::string((string *)(this + 0xf4),(string *)(param_1 + 0x9c));
  std::__cxx11::string::string((string *)(this + 0x10c),(string *)(param_1 + 0xb4));
  pcVar3 = (char *)SchemeMapper::ToString(*(undefined4 *)(param_1 + 0x7c));
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x124),pcVar3,aaStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::__cxx11::string::string((string *)(this + 0x13c),(string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x154),(string *)(param_1 + 0xcc));
  std::__cxx11::string::string((string *)(this + 0x16c),(string *)(param_1 + 0xe4));
  std::__cxx11::string::string((string *)(this + 0x184),(string *)(param_1 + 0xfc));
  std::__cxx11::string::string((string *)(this + 0x19c),(string *)(param_1 + 0x114));
  std::__cxx11::string::string((string *)(this + 0x1b4),(string *)(param_1 + 300));
  *(undefined4 *)(this + 0x1cc) = *(undefined4 *)(param_1 + 0x98);
  std::__cxx11::string::string((string *)(this + 0x1d0));
  this[0x1e8] = *(CurlHttpClient *)(param_1 + 0x158);
  std::__cxx11::string::string((string *)(this + 0x1ec),(string *)(param_1 + 0x15c));
  std::__cxx11::string::string((string *)(this + 0x204),(string *)(param_1 + 0x18c));
  std::__cxx11::string::string((string *)(this + 0x21c),(string *)(param_1 + 0x174));
  std::__cxx11::string::string((string *)(this + 0x234),(string *)(param_1 + 0x1a4));
  this[0x24c] = *(CurlHttpClient *)(param_1 + 0x1d4);
  this[0x24d] = (CurlHttpClient)0x0;
  this[0x24e] = (CurlHttpClient)0x1;
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::shared_ptr
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x250),
             (shared_ptr *)(param_1 + 0x210));
  if ((*(int *)(param_1 + 0x1d0) == 2) ||
     ((*(int *)(param_1 + 0x1d0) == 0 &&
      (bVar2 = std::operator==((string *)(param_1 + 0x20),"aws-global"), bVar2)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    this[0x24d] = (CurlHttpClient)0x0;
  }
  else {
    this[0x24d] = (CurlHttpClient)0x1;
  }
  iVar4 = Utils::Array<std::__cxx11::string>::GetLength
                    ((Array<std::__cxx11::string> *)(param_1 + 0x144));
  if (iVar4 != 0) {
    std::__cxx11::stringstream::stringstream(asStack_108);
    psVar5 = (string *)
             Utils::Array<std::__cxx11::string>::GetItem
                       ((Array<std::__cxx11::string> *)(param_1 + 0x144),0);
    std::operator<<(aoStack_100,psVar5);
    local_1c = 1;
    while (uVar6 = Utils::Array<std::__cxx11::string>::GetLength
                             ((Array<std::__cxx11::string> *)(param_1 + 0x144)), local_1c < uVar6) {
      poVar7 = std::operator<<(aoStack_100,",");
      psVar5 = (string *)
               Utils::Array<std::__cxx11::string>::GetItem
                         ((Array<std::__cxx11::string> *)(param_1 + 0x144),local_1c);
      std::operator<<(poVar7,psVar5);
      local_1c = local_1c + 1;
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=((string *)(this + 0x1d0),asStack_34);
    std::__cxx11::string::~string(asStack_34);
    std::__cxx11::stringstream::~stringstream(asStack_108);
  }
  return this;
}
