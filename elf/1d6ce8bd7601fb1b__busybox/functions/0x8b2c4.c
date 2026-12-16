// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b2c4
// 地址：0x8b2c4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b2c4(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 == 0) {
    return 0;
  }
  pbVar2 = (byte *)(param_1 + -1);
  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if ((uint)*pbVar2 != (uint)*pbVar1) {
      return (uint)*pbVar2 - (uint)*pbVar1;
    }
  } while (pbVar2 != (byte *)(param_1 + param_3 + -1));
  return 0;
}
