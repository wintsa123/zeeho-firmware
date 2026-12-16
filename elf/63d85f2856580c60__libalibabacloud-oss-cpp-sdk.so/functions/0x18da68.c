// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00195f3a、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_0018da68
// 地址：0x18da68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018da68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  map *pmVar3;
  undefined1 auStack_fc [164];
  CreateSymlinkResult aCStack_58 [80];

  FUN_00189188(auStack_fc,param_2,param_3,3);
  iVar1 = FUN_0019334c(auStack_fc);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_fc);
    FUN_00195f3a(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_fc);
    pmVar3 = (map *)FUN_001919aa(uVar2);
    AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult(aCStack_58,pmVar3);
    FUN_00195f00(param_1,aCStack_58);
    AlibabaCloud::OSS::CreateSymlinkResult::~CreateSymlinkResult(aCStack_58);
  }
  FUN_00192780(auStack_fc);
  return param_1;
}
