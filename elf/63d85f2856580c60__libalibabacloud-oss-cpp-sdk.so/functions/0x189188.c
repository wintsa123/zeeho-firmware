// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019fd10、FUN_001932ca、FUN_00193334、FUN_00188c44、FUN_00193292，使用字符串 "ValidateError"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00189188
// 地址：0x189188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00189188(undefined4 param_1,int param_2,OssRequest *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_23c [88];
  OssError aOStack_1e4 [96];
  string asStack_184 [24];
  allocator aaStack_16c [4];
  string asStack_168 [24];
  allocator aaStack_150 [4];
  OssError aOStack_14c [96];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  undefined1 auStack_b4 [64];
  OssError aOStack_74 [96];
  int local_14;

  local_14 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
  if (local_14 == 0) {
    if (*(char *)(param_2 + 0x150) == '\x01') {
      FUN_0019fd10(auStack_23c,param_2,param_2 + 0x120,param_3,param_4);
      iVar2 = FUN_001932ca(auStack_23c);
      if (iVar2 == 0) {
        uVar3 = FUN_00193334(auStack_23c);
        FUN_00188c44(aOStack_74,param_2,uVar3);
        FUN_00193292(param_1,aOStack_74);
        AlibabaCloud::OSS::OssError::~OssError(aOStack_74);
      }
      else {
        uVar3 = FUN_001932e2(auStack_23c);
        FUN_00189024(auStack_b4,param_2,param_3,uVar3);
        FUN_001932fa(param_1,auStack_b4);
        FUN_00191914(auStack_b4);
      }
      FUN_0019280c(auStack_23c);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_ec,"ValidateError",aaStack_d4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_d0,"The endpoint is invalid.",aaStack_b8);
      AlibabaCloud::OSS::OssError::OssError(aOStack_14c,asStack_ec,asStack_d0);
      FUN_00193292(param_1,aOStack_14c);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_14c);
      std::__cxx11::string::~string(asStack_d0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
      std::__cxx11::string::~string(asStack_ec);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_184,"ValidateError",aaStack_16c);
    pcVar1 = (char *)AlibabaCloud::OSS::OssRequest::validateMessage(param_3,local_14);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_168,pcVar1,aaStack_150);
    AlibabaCloud::OSS::OssError::OssError(aOStack_1e4,asStack_184,asStack_168);
    FUN_00193292(param_1,aOStack_1e4);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_1e4);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
    std::__cxx11::string::~string(asStack_184);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_16c);
  }
  return param_1;
}
