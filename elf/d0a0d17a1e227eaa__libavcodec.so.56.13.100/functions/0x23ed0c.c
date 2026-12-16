// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1012。
// 名称：FUN_0023ed0c
// 地址：0x23ed0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023ed0c(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;

  if (param_1[5] != 0) {
    *param_1 = param_1[1];
    return;
  }
  uVar3 = param_1[0x1012];
  if (0 < (int)uVar3) {
    pbVar2 = (byte *)*param_1;
    pbVar1 = (byte *)param_1[1];
    do {
      if (pbVar1 == pbVar2) {
        return;
      }
      if ((uint)((int)pbVar1 - (int)pbVar2) < uVar3) {
        uVar3 = (int)pbVar1 - (int)pbVar2;
      }
      pbVar4 = pbVar2 + uVar3;
      *param_1 = pbVar4;
      pbVar2 = pbVar4 + 1;
      if ((int)pbVar1 - (int)pbVar4 < 1) {
        param_1[0x1012] = 0;
        return;
      }
      *param_1 = pbVar2;
      uVar3 = (uint)*pbVar4;
      param_1[0x1012] = uVar3;
    } while (uVar3 != 0);
  }
  return;
}
