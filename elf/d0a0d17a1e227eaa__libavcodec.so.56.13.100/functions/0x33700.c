// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x110、0xffffff00，返回处理结果。
// 名称：FUN_00033700
// 地址：0x33700
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00033700(uint *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;

  uVar4 = param_1[1] * (uint)*param_2;
  uVar2 = (int)uVar4 >> 8;
  uVar1 = param_1[1] - uVar2;
  param_1[1] = uVar1;
  if ((int)*param_1 < (int)uVar1) {
    *param_2 = *(byte *)((int)param_1 + *param_2 + 0x10);
    if ((int)param_1[1] < 0x100) {
      pbVar5 = (byte *)param_1[0x85];
      uVar2 = param_1[1] << 8;
      bVar6 = pbVar5 < (byte *)param_1[0x86];
      param_1[1] = uVar2;
      uVar1 = *param_1 * 0x100;
      *param_1 = uVar1;
      if (bVar6) {
        uVar2 = (uint)*pbVar5;
      }
      param_1[0x85] = (uint)(pbVar5 + 1);
      if (bVar6) {
        uVar1 = uVar1 + uVar2;
      }
      uVar3 = 0;
      if (bVar6) {
        *param_1 = uVar1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    *param_1 = *param_1 - uVar1;
    *param_2 = *(byte *)((int)param_1 + *param_2 + 0x110);
    if ((int)uVar2 < 0x100) {
      pbVar5 = (byte *)param_1[0x85];
      uVar2 = *param_1;
      bVar6 = pbVar5 < (byte *)param_1[0x86];
      param_1[1] = uVar4 & 0xffffff00;
      uVar1 = uVar2 * 0x100;
      *param_1 = uVar1;
      if (bVar6) {
        uVar2 = (uint)*pbVar5;
      }
      param_1[0x85] = (uint)(pbVar5 + 1);
      if (bVar6) {
        uVar1 = uVar1 + uVar2;
      }
      uVar3 = 1;
      if (bVar6) {
        *param_1 = uVar1;
      }
    }
    else {
      uVar3 = 1;
      param_1[1] = uVar2;
    }
  }
  return uVar3;
}
