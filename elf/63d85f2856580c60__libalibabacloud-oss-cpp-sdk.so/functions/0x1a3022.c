// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2fca、std::forward<AlibabaCloud::OSS::CipherAlgorithm>、std::forward<AlibabaCloud::OSS::CipherMode>、std::forward<AlibabaCloud::OSS::CipherPadding>、FUN_001a32f4。
// 名称：FUN_001a3022
// 地址：0x1a3022
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a3022(undefined4 param_1,undefined4 param_2,undefined4 param_3,type *param_4,type *param_5,
            type *param_6)

{
  undefined4 uVar1;
  CipherAlgorithm *pCVar2;
  CipherMode *pCVar3;
  CipherPadding *pCVar4;

  uVar1 = FUN_001a2fca(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherMode>(param_5);
  pCVar4 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_6);
  FUN_001a32f4(param_1,param_2,uVar1,pCVar2,pCVar3,pCVar4);
  return param_1;
}
