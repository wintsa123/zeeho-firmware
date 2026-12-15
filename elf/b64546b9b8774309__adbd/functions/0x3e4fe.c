// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e53e、FUN_0003d850、FUN_0003da48、FUN_0003df08，根据条件分支处理，返回处理结果。
// 名称：FUN_0003e4fe
// 地址：0x3e4fe
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003e4fe(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0003e53e();
  iVar2 = FUN_0003d850(uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_0003da48(iVar2,0);
    FUN_0003df08(iVar2,0x6a,param_2,param_1);
  }
  return iVar2;
}
