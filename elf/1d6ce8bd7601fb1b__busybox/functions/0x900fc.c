// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00089498、FUN_00089ffc、FUN_00097610，根据条件分支处理，返回处理结果。
// 名称：FUN_000900fc
// 地址：0x900fc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000900fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_00089498();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_00089ffc(iVar1,param_1,0,0,param_4);
    uVar3 = FUN_00097610();
    FUN_00089ffc(iVar1,param_1,uVar3,uVar2);
  }
  return uVar3;
}
