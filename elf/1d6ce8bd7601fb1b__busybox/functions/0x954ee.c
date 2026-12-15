// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00095512，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000954ee
// 地址：0x954ee
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000954ee(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar3 = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
    pbVar2 = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
    if (uVar4 != uVar1) break;
    if ((uVar4 == 0) || (uVar4 == 0x3d)) goto LAB_00095512;
  }
  if (uVar4 == 0x3d) {
    uVar4 = 0;
  }
  if (uVar1 == 0x3d) {
    uVar1 = 0;
  }
LAB_00095512:
  return uVar4 - uVar1;
}
