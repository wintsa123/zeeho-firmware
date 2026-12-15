// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027a52，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022c1e
// 地址：0x22c1e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00022c1e(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 4) & 0x100;
  if (uVar1 == (*(uint *)(param_2 + 4) & 0x100)) {
    iVar2 = FUN_00027a52(param_1,param_2);
    if (uVar1 != 0) {
      iVar2 = -iVar2;
    }
  }
  else if (uVar1 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
