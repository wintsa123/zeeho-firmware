// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ecdc、FUN_00080540、FUN_0008faea，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c940
// 地址：0x1c940
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001c940(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined1 *extraout_r2;
  int extraout_r2_00;
  uint extraout_r3;
  int extraout_r3_00;

  iVar2 = FUN_0009ecdc();
  iVar3 = FUN_00080540();
  iVar2 = iVar2 + iVar3;
  iVar3 = param_1 + param_2 * 2;
  do {
    uVar1 = FUN_0008faea(iVar2 * 0x19660d + 0x3c6ef35fU >> 0x10,iVar3);
    *extraout_r2 = uVar1;
    uVar1 = FUN_0008faea(extraout_r3 >> 0x16,extraout_r1,extraout_r2 + 2);
    *(undefined1 *)(extraout_r2_00 + -1) = uVar1;
    iVar3 = extraout_r1_00;
    iVar2 = extraout_r3_00;
  } while (extraout_r2_00 != extraout_r1_00);
  *(undefined1 *)(param_1 + param_2 * 2) = 0;
  return extraout_r3_00;
}
