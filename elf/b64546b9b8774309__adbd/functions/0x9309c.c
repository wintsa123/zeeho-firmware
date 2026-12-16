// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b970、FUN_00092fa8，根据条件分支处理，返回处理结果。
// 名称：FUN_0009309c
// 地址：0x9309c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009309c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 auStack_c [4];

  iVar1 = FUN_0007b970(0,auStack_c,&local_10,0,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00092fa8(param_1,auStack_c,local_10);
  }
  return uVar2;
}
