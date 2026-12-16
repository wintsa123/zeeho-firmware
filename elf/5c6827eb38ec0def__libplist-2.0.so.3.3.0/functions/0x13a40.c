// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a40
// 地址：0x13a40
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00013a40(undefined4 *param_1,uint param_2)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = (byte *)*param_1;
  if ((byte *)*param_1 < (byte *)param_1[1]) {
    do {
      pbVar1 = pbVar2 + 1;
      if (param_2 == *pbVar2) {
        return;
      }
      *param_1 = pbVar1;
      pbVar2 = pbVar1;
    } while (pbVar1 != (byte *)param_1[1]);
  }
  return;
}
