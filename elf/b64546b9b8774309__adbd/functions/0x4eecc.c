// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e84c、FUN_0004efb0、FUN_0004ef26、FUN_0004e862，根据条件分支处理，返回处理结果。
// 名称：FUN_0004eecc
// 地址：0x4eecc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004eecc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0004e84c();
  if (((iVar1 == 0) || (iVar2 = FUN_0004efb0(iVar1,param_2), iVar2 == 0)) ||
     (iVar2 = FUN_0004ef26(param_1,iVar1), iVar2 == 0)) {
    if (iVar1 != 0) {
      FUN_0004e862(iVar1);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
