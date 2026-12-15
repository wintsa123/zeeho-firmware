// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0003a480
// 地址：0x3a480
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003a480(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar3 = (byte *)(param_3 + -1);
  *param_2 = param_3;
  pbVar2 = (byte *)(param_2 + 1);
  do {
    pbVar3 = pbVar3 + 1;
    *pbVar2 = *(byte *)(param_1 + (uint)*pbVar3);
    pbVar2 = pbVar2 + 1;
  } while (pbVar3 != (byte *)(param_3 + 0x3f));
  uVar1 = 0xffffffff;
  pbVar3 = (byte *)(param_2 + 1);
  do {
    pbVar2 = pbVar3 + 1;
    if ((int)uVar1 < (int)(uint)*pbVar3) {
      uVar1 = (uint)*pbVar3;
    }
    pbVar3[0x40] = (byte)uVar1;
    pbVar3 = pbVar2;
  } while (pbVar2 != (byte *)(param_2 + 0x11));
  return;
}
