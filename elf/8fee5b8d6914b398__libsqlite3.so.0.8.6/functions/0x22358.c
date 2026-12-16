// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000222b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022358
// 地址：0x22358
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00022358(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = FUN_000222b8(param_2);
  if (0 < *(int *)(param_1 + 8)) {
    iVar2 = *(int *)(param_1 + 8) + -1;
    iVar4 = 0;
    do {
      iVar3 = iVar4 + iVar2 >> 1;
      iVar5 = *(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      if (param_2 == iVar5) {
        return uVar1 ^ 1;
      }
      if (iVar5 < param_2) {
        iVar4 = iVar3 + 1;
      }
      if (param_2 < iVar5) {
        iVar2 = iVar3 + -1;
      }
    } while (iVar4 <= iVar2);
  }
  return uVar1;
}
