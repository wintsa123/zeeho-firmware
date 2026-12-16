// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097640
// 地址：0x97640
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00097640(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return *(int *)(param_1 + 0xc);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    if (*(int *)(iVar2 + 0x10) <= *(int *)(iVar3 + 0x10)) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 8);
      *(int *)(iVar3 + 8) = param_1;
      uVar1 = FUN_00097640();
      *(undefined4 *)(iVar3 + 8) = uVar1;
      return iVar3;
    }
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xc) = param_1;
    uVar1 = FUN_00097640();
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
  }
  return iVar2;
}
