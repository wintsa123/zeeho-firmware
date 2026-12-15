// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Url::Url、AlibabaCloud::OSS::Url::host_abi_cxx11_、AlibabaCloud::OSS::Url::~Url、std::__cxx11::string::empty、std::__cxx11::string::begin，操作全局量 LAB_0022ace0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022abfc
// 地址：0x22abfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022abfc(string *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 local_e4;
  undefined4 local_e0;
  string asStack_dc [24];
  Url aUStack_c4 [175];
  byte local_15;
  string *local_14;

  AlibabaCloud::OSS::Url::Url(aUStack_c4,param_1);
  AlibabaCloud::OSS::Url::host_abi_cxx11_();
  AlibabaCloud::OSS::Url::~Url(aUStack_c4);
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    local_14 = asStack_dc;
    local_e0 = std::__cxx11::string::begin();
    local_e4 = std::__cxx11::string::end();
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_e0,(__normal_iterator *)&local_e4), bVar1)
    {
      pbVar3 = (byte *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char*,std::__cxx11::string> *)&local_e0);
      local_15 = *pbVar3;
      if ((((local_15 < 0x61) || (0x7a < local_15)) && ((local_15 < 0x30 || (0x39 < local_15)))) &&
         ((((local_15 < 0x41 || (0x5a < local_15)) && (local_15 != 0x5f)) &&
          ((local_15 != 0x2d && (local_15 != 0x2e)))))) {
        uVar4 = 0;
        goto LAB_0022ace0;
      }
      __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                ((__normal_iterator<char*,std::__cxx11::string> *)&local_e0);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
LAB_0022ace0:
  std::__cxx11::string::~string(asStack_dc);
  return uVar4;
}
