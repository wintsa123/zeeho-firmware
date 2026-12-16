// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00034314
// 地址：0x34314
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

byte * FUN_00034314(int *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  param_3 = param_3 | (int)param_3 >> 0x1f;
  if ((int)(param_3 + 1) < *param_1) {
    pbVar1 = (byte *)((int)param_1 + param_3 + 0xd);
    do {
      pbVar2 = pbVar1 + 1;
      if ((uint)*pbVar1 == param_2 + param_1[2]) {
        return pbVar1 + (-0xc - (int)param_1);
      }
      pbVar1 = pbVar2;
    } while (pbVar2 != (byte *)((int)param_1 + *param_1 + 0xc));
  }
  return (byte *)0xffffffff;
}
