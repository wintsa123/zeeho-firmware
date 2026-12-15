// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000829f0、FUN_000827bc、FUN_0002a054，根据条件分支处理，返回处理结果。
// 名称：FUN_00082b84
// 地址：0x82b84
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00082b84(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_000829f0(0,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_000827bc(param_1,iVar1,param_3);
      FUN_0002a054(iVar1);
    }
  }
  return uVar2;
}
