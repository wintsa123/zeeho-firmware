// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8028，操作全局量 DAT_00189ae8，根据条件分支处理，返回处理结果。
// 名称：FUN_000e7e78
// 地址：0xe7e78
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e7e78(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000e8028(&DAT_00189ae8,param_1,param_2,param_3,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
