// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Url::Url、AlibabaCloud::OSS::Url::scheme_abi_cxx11_、std::__cxx11::string::empty、std::__cxx11::string::~string、AlibabaCloud::OSS::Http::SchemeToString_abi_cxx11_，使用字符串 "://"，并访问全局量 LAB_0022c0e2，根据条件分支处理。
// 名称：FUN_0022c010
// 地址：0x22c010
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022c010(undefined4 param_1,string *param_2,string *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  string *psVar5;
  ostream *poVar6;
  string asStack_22c [24];
  ostringstream aoStack_214 [200];
  Url aUStack_14c [172];
  string asStack_a0 [24];
  Http aHStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  AlibabaCloud::OSS::Url::Url(aUStack_14c,param_2);
  AlibabaCloud::OSS::Url::scheme_abi_cxx11_();
  iVar4 = std::__cxx11::string::empty();
  std::__cxx11::string::~string(asStack_a0);
  if (iVar4 != 0) {
    AlibabaCloud::OSS::Http::SchemeToString_abi_cxx11_(aHStack_88,0);
    AlibabaCloud::OSS::Url::setScheme(aUStack_14c,(string *)aHStack_88);
    std::__cxx11::string::~string((string *)aHStack_88);
  }
  bVar1 = false;
  cVar3 = std::__cxx11::string::empty();
  if ((cVar3 != '\x01') && (param_4 != '\x01')) {
    AlibabaCloud::OSS::Url::host_abi_cxx11_();
    bVar1 = true;
    cVar3 = FUN_0022a76c(asStack_70);
    if (cVar3 != '\x01') {
      bVar2 = true;
      goto LAB_0022c0e2;
    }
  }
  bVar2 = false;
LAB_0022c0e2:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_70);
  }
  if (bVar2) {
    std::__cxx11::string::string(asStack_22c,param_3);
    psVar5 = (string *)std::__cxx11::string::append((char *)asStack_22c);
    AlibabaCloud::OSS::Url::host_abi_cxx11_();
    std::__cxx11::string::append(psVar5);
    std::__cxx11::string::~string(asStack_58);
    AlibabaCloud::OSS::Url::setHost(aUStack_14c,asStack_22c);
    std::__cxx11::string::~string(asStack_22c);
  }
  std::__cxx11::ostringstream::ostringstream(aoStack_214);
  AlibabaCloud::OSS::Url::scheme_abi_cxx11_();
  poVar6 = std::operator<<((ostream *)aoStack_214,asStack_40);
  poVar6 = std::operator<<(poVar6,"://");
  AlibabaCloud::OSS::Url::authority_abi_cxx11_();
  std::operator<<(poVar6,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::ostringstream::str();
  std::__cxx11::ostringstream::~ostringstream(aoStack_214);
  AlibabaCloud::OSS::Url::~Url(aUStack_14c);
  return param_1;
}
