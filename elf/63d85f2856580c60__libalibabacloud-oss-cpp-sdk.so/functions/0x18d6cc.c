// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00195c3a、FUN_00193364，使用字符串 "ParseXMLError"，根据条件分支处理，返回处理结果。
// 名称：FUN_0018d6cc
// 地址：0x18d6cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018d6cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  map *pmVar3;
  type *ptVar4;
  AppendObjectResult aAStack_1a8 [76];
  undefined1 auStack_15c [164];
  OssError aOStack_b8 [96];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [8];

  FUN_00189188(auStack_15c,param_2,param_3,2);
  iVar1 = FUN_0019334c(auStack_15c);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_15c);
    FUN_00195c3a(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_15c);
    pmVar3 = (map *)FUN_001919aa(uVar2);
    AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult(aAStack_1a8,pmVar3);
    iVar1 = AlibabaCloud::OSS::OssResult::ParseDone((OssResult *)aAStack_1a8);
    if (iVar1 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_58,"ParseXMLError",aaStack_40);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3c,"no position or no crc64",aaStack_24);
      AlibabaCloud::OSS::OssError::OssError(aOStack_b8,asStack_58,asStack_3c);
      FUN_00195c02(param_1,aOStack_b8);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_b8);
      std::__cxx11::string::~string(asStack_3c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
      std::__cxx11::string::~string(asStack_58);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    }
    else {
      ptVar4 = std::move<AlibabaCloud::OSS::AppendObjectResult&>(aAStack_1a8);
      FUN_00195bc8(param_1,ptVar4);
    }
    AlibabaCloud::OSS::AppendObjectResult::~AppendObjectResult(aAStack_1a8);
  }
  FUN_00192780(auStack_15c);
  return param_1;
}
