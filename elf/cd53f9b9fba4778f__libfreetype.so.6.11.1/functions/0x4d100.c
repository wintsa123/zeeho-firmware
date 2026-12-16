// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004d100
// 地址：0x4d100
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d100(int *param_1,byte *param_2)

{
  byte **ppbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  byte *local_14;

  local_14 = (byte *)(*param_1 + 1);
  if (local_14 < param_2) {
    ppbVar1 = &local_14;
    do {
      uVar7 = FUN_0004cff4(ppbVar1);
      pbVar2 = (byte *)((ulonglong)uVar7 >> 0x20);
      ppbVar1 = (byte **)uVar7;
      if (pbVar2 <= local_14) break;
      uVar4 = (uint)*local_14;
      uVar3 = (uVar4 & 0xffffffdf) - 0x41;
      bVar6 = 4 < uVar3;
      bVar5 = uVar3 == 5;
      if (5 < uVar3) {
        bVar6 = 8 < uVar4 - 0x30;
        bVar5 = uVar4 - 0x30 == 9;
      }
      if (bVar6 && !bVar5) {
        if (uVar4 != 0x3e) {
          *param_1 = (int)local_14;
          return 3;
        }
        break;
      }
      local_14 = local_14 + 1;
    } while (local_14 < pbVar2);
  }
  *param_1 = (int)(local_14 + 1);
  return 0;
}
