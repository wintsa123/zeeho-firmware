// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084f36，根据条件分支处理，返回处理结果。
// 名称：FUN_00084f74
// 地址：0x84f74
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084f74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00084f36(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
