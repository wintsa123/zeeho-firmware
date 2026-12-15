// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_0019615c、AlibabaCloud::OSS::OssObjectRequest::Bucket_abi_cxx11_，使用字符串 "ParseIOStreamError"，根据条件分支处理，返回处理结果。
// 名称：FUN_0018de00
// 地址：0x18de00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018de00(undefined4 param_1,undefined4 param_2,OssObjectRequest *param_3)

{
  int iVar1;
  string *psVar2;
  string *psVar3;
  undefined4 uVar4;
  string *psVar5;
  shared_ptr *psVar6;
  CreateSelectObjectMetaResult aCStack_1f0 [148];
  undefined1 auStack_15c [164];
  OssError aOStack_b8 [96];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [8];

  FUN_00189188(auStack_15c,param_2,param_3,2);
  iVar1 = FUN_0019334c(auStack_15c);
  if (iVar1 == 0) {
    uVar4 = FUN_001934f2(auStack_15c);
    FUN_0019615c(param_1,uVar4);
  }
  else {
    psVar2 = (string *)AlibabaCloud::OSS::OssObjectRequest::Bucket_abi_cxx11_(param_3);
    psVar3 = (string *)AlibabaCloud::OSS::OssObjectRequest::Key_abi_cxx11_(param_3);
    uVar4 = FUN_00193364(auStack_15c);
    psVar5 = (string *)FUN_0019197a(uVar4);
    uVar4 = FUN_00193364(auStack_15c);
    psVar6 = (shared_ptr *)FUN_00191992(uVar4);
    AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult
              (aCStack_1f0,psVar2,psVar3,psVar5,psVar6);
    iVar1 = AlibabaCloud::OSS::OssResult::ParseDone((OssResult *)aCStack_1f0);
    if (iVar1 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,"ParseIOStreamError",aaStack_40);
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_3c,"Parse create select object meta IOStream fail.",aaStack_24);
      AlibabaCloud::OSS::OssError::OssError(aOStack_b8,asStack_58,asStack_3c);
      FUN_00196124(param_1,aOStack_b8);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_b8);
      std::__cxx11::string::~string(asStack_3c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    }
    else {
      FUN_001960f4(param_1,aCStack_1f0);
    }
    AlibabaCloud::OSS::CreateSelectObjectMetaResult::~CreateSelectObjectMetaResult(aCStack_1f0);
  }
  FUN_00192780(auStack_15c);
  return param_1;
}
