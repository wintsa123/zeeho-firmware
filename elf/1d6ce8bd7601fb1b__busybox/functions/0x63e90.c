// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063e6c、FUN_000974ee、FUN_000259ac，操作全局量 DAT_000bb754、DAT_000b3836，根据条件分支处理，返回处理结果。
// 名称：FUN_00063e90
// 地址：0x63e90
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_00063e90(int param_1)

{
  int iVar1;
  undefined *puVar2;

  if (param_1 == 0) {
    puVar2 = &DAT_000bb754;
  }
  else {
    iVar1 = FUN_00063e6c(param_1,param_1);
    if (iVar1 == 0) {
      FUN_000974ee(&DAT_000b3836);
      puVar2 = (undefined *)FUN_000259ac();
      return puVar2;
    }
    puVar2 = (undefined *)(iVar1 + 0x1c);
  }
  return puVar2;
}
