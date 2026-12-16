// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0x7fffffff。
// 名称：FUN_00028550
// 地址：0x28550
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028550(int param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;

  if (1 < param_2) {
    iVar3 = param_3 + -0x10000;
    psVar2 = (short *)(param_1 + -2);
    do {
      psVar2 = psVar2 + 1;
      iVar1 = param_3 * *psVar2;
      param_3 = param_3 + ((param_3 * iVar3 >> 0xf) + 1 >> 1);
      *psVar2 = (short)((iVar1 >> 0xf) + 1 >> 1);
    } while ((short *)(param_1 + -4 + param_2 * 2) != psVar2);
  }
  *(short *)(param_1 + (param_2 + 0x7fffffff) * 2) =
       (short)((param_3 * *(short *)(param_1 + (param_2 + 0x7fffffff) * 2) >> 0xf) + 1 >> 1);
  return;
}
