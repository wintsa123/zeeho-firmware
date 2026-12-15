// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019f384，根据条件分支处理，返回处理结果。
// 名称：FUN_001a0f84
// 地址：0x1a0f84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a0f84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 == 0) {
    return 0x2b;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0019f384(param_1,param_2,&uStack_8);
  return uVar1;
}
