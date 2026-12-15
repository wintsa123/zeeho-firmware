// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a740、FUN_00081074，根据条件分支处理，返回处理结果。
// 名称：FUN_000977fe
// 地址：0x977fe
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000977fe(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0008a740();
  if (iVar1 == 0) {
    FUN_00081074(param_1);
  }
  return iVar1;
}
