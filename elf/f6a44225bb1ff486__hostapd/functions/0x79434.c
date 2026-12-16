// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x464。
// 名称：FUN_00079434
// 地址：0x79434
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00079434(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (((*(int **)(param_1 + 0x464) != (int *)0x0) && (**(int **)(param_1 + 0x464) == 1)) &&
     ((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x19) == *(uint *)(param_2 + 0x38))) {
    if ((*(int *)(param_2 + 0x34) != -1) && (*(int *)(param_2 + 0x34) << 0x1f < 0)) {
      return 1;
    }
    pbVar3 = (byte *)(param_2 + 0x12);
    while( true ) {
      pbVar2 = pbVar3 + 1;
      uVar1 = (*pbVar3 & 0x7f) * 5;
      if (((uVar1 == 0x3c) || (uVar1 == 0x5a)) || (0x6e < uVar1)) break;
      pbVar3 = pbVar2;
      if ((byte *)(param_2 + 0x32) == pbVar2) {
        return 1;
      }
    }
  }
  return 0;
}
