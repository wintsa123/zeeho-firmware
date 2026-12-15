// 功能：实现 gcoHAL_IsFeatureAvailable1：检查条件或比较数据并返回判断结果；调用 FUN_0002ef10、gcoOS_DebugStatus2Name，操作全局量 DAT_00055528，返回处理结果。
// 名称：gcoHAL_IsFeatureAvailable1
// 地址：0x1f55c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_IsFeatureAvailable1(void)

{
  undefined4 uVar1;

  DAT_00055528 = DAT_00055528 + 1;
  uVar1 = FUN_0002ef10(0);
  gcoOS_DebugStatus2Name();
  DAT_00055528 = DAT_00055528 + 1;
  return uVar1;
}
