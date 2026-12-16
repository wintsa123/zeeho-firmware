// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Url::Url、std::__cxx11::string::string、AlibabaCloud::OSS::Url::host_abi_cxx11_、FUN_0022a76c、std::__cxx11::string::~string，根据条件分支处理，返回处理结果。
// 名称：FUN_0022c208
// 地址：0x22c208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022c208(string *param_1,string *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  Url aUStack_ec [172];
  string asStack_40 [24];
  string asStack_28 [28];

  AlibabaCloud::OSS::Url::Url(aUStack_ec,param_2);
  std::__cxx11::string::string(param_1);
  std::__cxx11::string::operator=(param_1,"/");
  AlibabaCloud::OSS::Url::host_abi_cxx11_();
  iVar1 = FUN_0022a76c(asStack_40);
  std::__cxx11::string::~string(asStack_40);
  if (iVar1 != 0) {
    pcVar2 = (char *)std::__cxx11::string::append(param_1);
    std::__cxx11::string::append(pcVar2);
  }
  FUN_0022949c(asStack_28,param_4);
  std::__cxx11::string::append(param_1);
  std::__cxx11::string::~string(asStack_28);
  AlibabaCloud::OSS::Url::~Url(aUStack_ec);
  return param_1;
}
