// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_422151b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42201af8
// 地址：0x42201af8
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42201af8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((DAT_422151b8 == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x58), iVar3 = DAT_422151b8,
     *(int *)(*(int *)(DAT_422151b8 + 0x14) + 0x58) < iVar1)) {
    *(int *)(param_1 + 0x10) = DAT_422151b8;
    DAT_422151b8 = param_1;
    return;
  }
  do {
    iVar2 = iVar3;
    iVar3 = *(int *)(iVar2 + 0x10);
    if (iVar3 == 0) break;
  } while (iVar1 <= *(int *)(*(int *)(iVar3 + 0x14) + 0x58));
  *(int *)(param_1 + 0x10) = iVar3;
  *(int *)(iVar2 + 0x10) = param_1;
  return;
}
