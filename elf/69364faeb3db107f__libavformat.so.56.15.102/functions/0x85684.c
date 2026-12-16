// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000c61c8、DAT_000c61e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085684
// 地址：0x85684
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00085684(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  piVar1 = (int *)&UNK_000c61c8;
  iVar2 = 0;
  while ((param_2 != iVar2 || (piVar1[4] == 0))) {
    piVar1 = piVar1 + 7;
    iVar2 = *piVar1;
    iVar3 = iVar3 + 1;
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  *(int *)(param_1 + 0x30) = piVar1[4];
  iVar2 = (&DAT_000c61e0)[iVar3 * 7];
  *(undefined4 *)(param_1 + 8) = (&DAT_000c61d4)[iVar3 * 7];
  if (0 < iVar2) {
    *(int *)(param_1 + 0x1a0) = iVar2;
  }
  if ((int)(&DAT_000c61dc)[iVar3 * 7] < 1) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x19c) = (&DAT_000c61dc)[iVar3 * 7];
  return 0;
}
