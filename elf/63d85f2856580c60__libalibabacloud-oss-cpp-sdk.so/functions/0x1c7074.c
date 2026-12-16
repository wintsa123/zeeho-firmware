// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d74、FUN_001c954a、FUN_001c9562、FUN_001c6eea、FUN_001c4db4，根据条件分支处理，返回处理结果。
// 名称：FUN_001c7074
// 地址：0x1c7074
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c7074(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [2];

  uVar1 = FUN_001c6d74(param_1);
  uVar2 = FUN_001c954a(param_1);
  local_18 = FUN_001c9562(param_1,uVar1,uVar2,param_2);
  local_14[0] = FUN_001c6eea(param_1);
  iVar3 = FUN_001c4db4(&local_18,local_14);
  if (iVar3 == 0) {
    uVar1 = FUN_001c98d8(local_18);
    iVar3 = FUN_001c713e(param_1,param_2,uVar1);
    if (iVar3 == 0) {
      return local_18;
    }
  }
  uVar1 = FUN_001c6eea(param_1);
  return uVar1;
}
