// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00195588、AlibabaCloud::OSS::OssObjectRequest::Bucket_abi_cxx11_，根据条件分支处理，返回处理结果。
// 名称：FUN_0018db86
// 地址：0x18db86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018db86(undefined4 param_1,undefined4 param_2,OssObjectRequest *param_3)

{
  int iVar1;
  string *psVar2;
  string *psVar3;
  undefined4 uVar4;
  shared_ptr *psVar5;
  map *pmVar6;
  undefined1 auStack_15c [164];
  GetObjectResult aGStack_b8 [164];

  FUN_00189188(auStack_15c,param_2,param_3,2);
  iVar1 = FUN_0019334c(auStack_15c);
  if (iVar1 == 0) {
    uVar4 = FUN_001934f2(auStack_15c);
    FUN_00195588(param_1,uVar4);
  }
  else {
    psVar2 = (string *)AlibabaCloud::OSS::OssObjectRequest::Bucket_abi_cxx11_(param_3);
    psVar3 = (string *)AlibabaCloud::OSS::OssObjectRequest::Key_abi_cxx11_(param_3);
    uVar4 = FUN_00193364(auStack_15c);
    psVar5 = (shared_ptr *)FUN_00191992(uVar4);
    uVar4 = FUN_00193364(auStack_15c);
    pmVar6 = (map *)FUN_001919aa(uVar4);
    AlibabaCloud::OSS::GetObjectResult::GetObjectResult(aGStack_b8,psVar2,psVar3,psVar5,pmVar6);
    FUN_0019554e(param_1,aGStack_b8);
    AlibabaCloud::OSS::GetObjectResult::~GetObjectResult(aGStack_b8);
  }
  FUN_00192780(auStack_15c);
  return param_1;
}
