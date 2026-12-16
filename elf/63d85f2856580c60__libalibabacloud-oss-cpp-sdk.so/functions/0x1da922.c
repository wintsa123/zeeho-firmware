// 功能：Url：设置 Authority。
// 名称：setAuthority
// 地址：0x1da922
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setAuthority(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setAuthority(Url *this,string *param_1)

{
  char cVar1;
  int iVar2;
  char *__nptr;
  string asStack_f0 [24];
  string asStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];
  int local_10;
  int local_c;

  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    std::__cxx11::string::string(asStack_c0);
    std::__cxx11::string::string(asStack_d8);
    std::__cxx11::string::string(asStack_f0);
    local_10 = 0;
    local_c = 0;
    local_10 = std::__cxx11::string::find((char)param_1,0x40);
    if (local_10 == -1) {
      local_10 = 0;
    }
    else {
      std::__cxx11::string::substr((uint)asStack_70,(uint)param_1);
      std::__cxx11::string::operator=(asStack_c0,asStack_70);
      std::__cxx11::string::~string(asStack_70);
      local_c = local_10 + 1;
    }
    local_10 = std::__cxx11::string::find((char)param_1,0x3a);
    if (local_10 == -1) {
      std::__cxx11::string::substr((uint)asStack_58,(uint)param_1);
      std::__cxx11::string::operator=(asStack_d8,asStack_58);
      std::__cxx11::string::~string(asStack_58);
    }
    else {
      std::__cxx11::string::substr((uint)asStack_40,(uint)param_1);
      std::__cxx11::string::operator=(asStack_d8,asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::substr((uint)asStack_28,(uint)param_1);
      std::__cxx11::string::operator=(asStack_f0,asStack_28);
      std::__cxx11::string::~string(asStack_28);
    }
    setUserInfo(this,asStack_c0);
    setHost(this,asStack_d8);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 == '\x01') {
      iVar2 = -1;
    }
    else {
      __nptr = (char *)std::__cxx11::string::c_str();
      iVar2 = atoi(__nptr);
    }
    setPort(this,iVar2);
    std::__cxx11::string::~string(asStack_f0);
    std::__cxx11::string::~string(asStack_d8);
    std::__cxx11::string::~string(asStack_c0);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"",aaStack_90);
    setUserInfo(this,asStack_a8);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"",aaStack_74);
    setHost(this,asStack_8c);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    setPort(this,-1);
  }
  return;
}
