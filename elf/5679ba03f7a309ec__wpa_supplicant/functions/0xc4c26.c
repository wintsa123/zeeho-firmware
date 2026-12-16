// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c4c26
// 地址：0xc4c26
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

short * FUN_000c4c26(int param_1,int param_2,int *param_3)

{
  short *psVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= iVar2) {
      return (short *)0x0;
    }
    psVar1 = (short *)(iVar2 * 0x68 + *(int *)(param_1 + 8));
    if (*(int *)(psVar1 + 2) == param_2) break;
    iVar2 = iVar2 + 1;
  }
  if (param_3 == (int *)0x0) {
    return psVar1;
  }
  *param_3 = (int)*psVar1;
  return psVar1;
}
