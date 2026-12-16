// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0634
// 地址：0x3c0634
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0634(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined1 local_40 [7];
  undefined1 local_39;
  undefined1 local_31 [4];
  undefined1 local_2d;

  local_40[3] = (char)((int)((uint)param_4[-1] + (uint)*param_4 + 1) >> 1);
  local_31[0] = (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)*(byte *)(param_3 + 7) +
                             (uint)*param_4 + 2) >> 2);
  local_39 = (char)((int)((uint)param_4[3] + (uint)param_4[4] + 1) >> 1);
  puVar3 = (undefined4 *)(local_40 + 3);
  puVar1 = (undefined4 *)local_31;
  local_2d = (char)((int)((short)(ushort)param_4[3] * 2 + (uint)param_4[2] + (uint)param_4[4] + 2)
                   >> 2);
  do {
    uVar4 = *puVar3;
    uVar6 = puVar3[1];
    bVar7 = (undefined4 *)local_40 != puVar3;
    uVar5 = *puVar1;
    puVar3 = (undefined4 *)((int)puVar3 + -1);
    uVar2 = puVar1[1];
    puVar1 = (undefined4 *)((int)puVar1 + -1);
    *param_1 = uVar4;
    param_1[1] = uVar6;
    *(undefined4 *)((int)param_1 + param_2) = uVar5;
    *(undefined4 *)((int)param_1 + param_2 + 4) = uVar2;
    param_1 = (undefined4 *)((int)param_1 + param_2 * 2);
  } while (bVar7);
  return;
}
