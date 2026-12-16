// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Url::Url、std::__cxx11::string::empty、AlibabaCloud::OSS::Url::host_abi_cxx11_、FUN_0022a76c、std::__cxx11::string::~string，使用字符串 "rtmp://"，并访问全局量 LAB_0022c336，根据条件分支处理。
// 名称：FUN_0022c2b8
// 地址：0x22c2b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022c2b8(undefined4 param_1,string *param_2,string *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  string *psVar4;
  ostream *poVar5;
  string asStack_1e4 [24];
  ostringstream aoStack_1cc [200];
  Url aUStack_104 [172];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [24];

  AlibabaCloud::OSS::Url::Url(aUStack_104,param_2);
  bVar1 = false;
  cVar3 = std::__cxx11::string::empty();
  if ((cVar3 != '\x01') && (param_4 != '\x01')) {
    AlibabaCloud::OSS::Url::host_abi_cxx11_();
    bVar1 = true;
    cVar3 = FUN_0022a76c(asStack_58);
    if (cVar3 != '\x01') {
      bVar2 = true;
      goto LAB_0022c336;
    }
  }
  bVar2 = false;
LAB_0022c336:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_58);
  }
  if (bVar2) {
    std::__cxx11::string::string(asStack_1e4,param_3);
    psVar4 = (string *)std::__cxx11::string::append((char *)asStack_1e4);
    AlibabaCloud::OSS::Url::host_abi_cxx11_();
    std::__cxx11::string::append(psVar4);
    std::__cxx11::string::~string(asStack_40);
    AlibabaCloud::OSS::Url::setHost(aUStack_104,asStack_1e4);
    std::__cxx11::string::~string(asStack_1e4);
  }
  std::__cxx11::ostringstream::ostringstream(aoStack_1cc);
  poVar5 = std::operator<<((ostream *)aoStack_1cc,"rtmp://");
  AlibabaCloud::OSS::Url::authority_abi_cxx11_();
  std::operator<<(poVar5,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::ostringstream::str();
  std::__cxx11::ostringstream::~ostringstream(aoStack_1cc);
  AlibabaCloud::OSS::Url::~Url(aUStack_104);
  return param_1;
}
