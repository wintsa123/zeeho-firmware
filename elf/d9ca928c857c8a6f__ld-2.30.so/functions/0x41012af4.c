// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41012b7c、LAB_41012baa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41012af4
// 地址：0x41012af4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41012af4(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  if (param_3 < 4) {
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    pbVar4 = param_1 + 4;
    pbVar2 = pbVar4;
    pbVar1 = param_2;
    do {
      param_1 = pbVar2;
      param_2 = pbVar1 + 4;
      uVar3 = (uint)param_1[-4];
      uVar5 = (uint)*pbVar1;
      if (uVar3 == 0 || uVar3 != uVar5) {
LAB_41012b7c:
        return uVar3 - uVar5;
      }
      uVar3 = (uint)param_1[-3];
      uVar5 = (uint)pbVar1[1];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41012b7c;
      uVar3 = (uint)param_1[-2];
      uVar5 = (uint)pbVar1[2];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41012b7c;
      uVar3 = (uint)param_1[-1];
      uVar5 = (uint)pbVar1[3];
      if (uVar3 == 0 || uVar3 != uVar5) goto LAB_41012baa;
      pbVar2 = param_1 + 4;
      pbVar1 = param_2;
    } while (param_1 + 4 != pbVar4 + (param_3 & 0xfffffffc));
    param_3 = param_3 & 3;
  }
  if (param_3 != 0) {
    pbVar1 = param_2;
    do {
      uVar3 = (uint)*param_1;
      pbVar2 = pbVar1 + 1;
      uVar5 = (uint)*pbVar1;
      if (uVar3 == 0 || uVar3 != uVar5) break;
      param_1 = param_1 + 1;
      pbVar1 = pbVar2;
    } while (param_2 + param_3 != pbVar2);
  }
LAB_41012baa:
  return uVar3 - uVar5;
}
