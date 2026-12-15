// 功能：构造 StandardHttpRequest 对象。
// 名称：StandardHttpRequest
// 地址：0x38a20e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::StandardHttpRequest(Aws::Http::URI const&,
   Aws::Http::HttpMethod) */

StandardHttpRequest * __thiscall
Aws::Http::Standard::StandardHttpRequest::StandardHttpRequest
          (StandardHttpRequest *this,URI *param_1,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  string *psVar3;
  ostream *poVar4;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  string asStack_28 [24];

  HttpRequest::HttpRequest((HttpRequest *)this,param_1,param_3);
  *(undefined ***)this = &PTR__StandardHttpRequest_0065e758;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x118));
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)(this + 0x130));
  std::function<std::iostream*()>::function((function<std::iostream*()> *)(this + 0x138));
  iVar2 = FUN_0038a1be(param_1);
  if (iVar2 == 0) {
    std::__cxx11::stringstream::stringstream(asStack_f8);
    psVar3 = (string *)URI::GetAuthority_abi_cxx11_(param_1);
    poVar4 = std::operator<<(aoStack_f0,psVar3);
    poVar4 = std::operator<<(poVar4,":");
    uVar1 = URI::GetPort(param_1);
    std::ostream::operator<<(poVar4,uVar1);
    std::__cxx11::stringstream::str();
    SetHeaderValue((char *)this,(string *)&HOST_HEADER);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::stringstream::~stringstream(asStack_f8);
  }
  else {
    URI::GetAuthority_abi_cxx11_(param_1);
    SetHeaderValue((char *)this,(string *)&HOST_HEADER);
  }
  return this;
}
