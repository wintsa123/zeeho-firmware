// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003424c
// 地址：0x3424c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0003424c(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;

  if (0xff < param_1[1] + param_1[2]) {
    return 0;
  }
  if (0 < *param_1) {
    pbVar1 = (byte *)((int)param_1 + 0xb);
    pbVar2 = pbVar1 + *param_1;
    do {
      pbVar1 = pbVar1 + 1;
      if (param_1[1] + param_1[2] <= (int)(uint)*pbVar1 && *pbVar1 != 0xff) {
        return 0;
      }
    } while (pbVar1 != pbVar2);
  }
  return 1;
}
