// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_422151c8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_42201b50
// 地址：0x42201b50
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int FUN_42201b50(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = DAT_422151c8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = *(int **)(iVar1 + 0x14);
    if (*param_1 <= *piVar2) break;
    iVar1 = *(int *)(iVar1 + 8);
  }
  if (*piVar2 != *param_1) {
    return 0;
  }
  while( true ) {
    if (param_1 == piVar2) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    if (iVar1 == 0) break;
    piVar2 = *(int **)(iVar1 + 0x14);
  }
  return 0;
}
