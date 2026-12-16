// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08、FUN_00081074，根据条件分支处理，返回处理结果。
// 名称：FUN_000977e8
// 地址：0x977e8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000977e8(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_00098b08();
  if (iVar1 < 0) {
    FUN_00081074(in_r3);
  }
  return iVar1;
}
