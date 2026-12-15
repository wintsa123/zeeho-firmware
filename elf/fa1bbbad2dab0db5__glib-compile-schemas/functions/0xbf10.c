// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b9f0，根据条件分支处理，返回处理结果。
// 名称：FUN_0000bf10
// 地址：0xbf10
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bf10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0000b9f0(*param_1,(uint)param_1[1] >> 2,param_2,0);
  if ((iVar1 == -1) && (iVar1 = FUN_0000b9f0(*param_1,(uint)param_1[1] >> 2,param_2,1), iVar1 == -1)
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
