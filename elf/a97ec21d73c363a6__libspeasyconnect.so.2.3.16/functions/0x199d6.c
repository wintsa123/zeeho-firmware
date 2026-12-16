// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_000199d6
// 地址：0x199d6
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_000199d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x20);
  for (iVar5 = 0; iVar5 != iVar2 - iVar4 >> 2; iVar5 = iVar5 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + iVar5 * 4);
    pcVar3 = *(code **)(*piVar1 + 0xc);
    (*pcVar3)(piVar1,param_2,param_3,pcVar3,param_4);
    param_3 = extraout_r2;
  }
  return;
}
