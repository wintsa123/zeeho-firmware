// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00195a26、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_0018d3fc
// 地址：0x18d3fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018d3fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  map *pmVar3;
  type *ptVar4;
  ObjectMetaData aOStack_dc [48];
  undefined1 auStack_ac [164];

  FUN_00189188(auStack_ac,param_2,param_3,1);
  iVar1 = FUN_0019334c(auStack_ac);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_ac);
    FUN_00195a26(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_ac);
    pmVar3 = (map *)FUN_001919aa(uVar2);
    AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData(aOStack_dc,pmVar3);
    ptVar4 = std::move<AlibabaCloud::OSS::ObjectMetaData&>(aOStack_dc);
    FUN_001959c8(param_1,ptVar4);
    AlibabaCloud::OSS::ObjectMetaData::~ObjectMetaData(aOStack_dc);
  }
  FUN_00192780(auStack_ac);
  return param_1;
}
