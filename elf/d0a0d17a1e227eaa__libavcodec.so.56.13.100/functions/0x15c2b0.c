// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c2b0
// 地址：0x15c2b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015c2b0(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  if (param_2 == 0) {
    uVar9 = (uint)*(byte *)((int)param_1 - param_4);
    uVar12 = uVar9;
  }
  else {
    uVar9 = (uint)*(byte *)((int)param_1 - param_4);
    uVar12 = (uint)*(byte *)((int)param_1 + ~param_4);
  }
  bVar4 = *(byte *)((int)param_1 + (1 - param_4));
  bVar5 = *(byte *)((int)param_1 + (2 - param_4));
  bVar6 = *(byte *)((int)param_1 + (3 - param_4));
  bVar1 = *(byte *)((int)param_1 + (5 - param_4));
  bVar2 = *(byte *)((int)param_1 + (4 - param_4));
  bVar3 = *(byte *)((int)param_1 + (6 - param_4));
  uVar11 = (uint)*(byte *)((int)param_1 + (7 - param_4));
  uVar10 = uVar11;
  if (param_3 != 0) {
    uVar10 = (uint)*(byte *)((int)param_1 + (8 - param_4));
  }
  *(char *)param_1 = (char)((int)(uVar12 + uVar9 * 2 + (uint)bVar4 + 2) >> 2);
  *(char *)((int)param_1 + 1) =
       (char)((int)((short)(ushort)bVar4 * 2 + uVar9 + (uint)bVar5 + 2) >> 2);
  *(char *)((int)param_1 + 2) =
       (char)((int)((short)(ushort)bVar5 * 2 + (uint)bVar4 + (uint)bVar6 + 2) >> 2);
  *(char *)((int)param_1 + 3) =
       (char)((int)((short)(ushort)bVar6 * 2 + (uint)bVar5 + (uint)bVar2 + 2) >> 2);
  *(char *)(param_1 + 1) =
       (char)((int)((short)(ushort)bVar2 * 2 + (uint)bVar6 + (uint)bVar1 + 2) >> 2);
  *(char *)((int)param_1 + 7) = (char)((int)(uVar10 + uVar11 * 2 + (uint)bVar3 + 2) >> 2);
  *(char *)((int)param_1 + 5) =
       (char)((int)((short)(ushort)bVar1 * 2 + (uint)bVar2 + (uint)bVar3 + 2) >> 2);
  *(char *)((int)param_1 + 6) =
       (char)((int)((short)(ushort)bVar3 * 2 + (uint)bVar1 + uVar11 + 2) >> 2);
  uVar7 = *param_1;
  uVar8 = param_1[1];
  *(undefined4 *)((int)param_1 + param_4) = uVar7;
  *(undefined4 *)((int)param_1 + param_4 + 4) = uVar8;
  *(undefined4 *)((int)param_1 + param_4 * 2) = uVar7;
  *(undefined4 *)((int)param_1 + param_4 * 2 + 4) = uVar8;
  *(undefined4 *)((int)param_1 + param_4 * 3) = uVar7;
  *(undefined4 *)((int)param_1 + param_4 * 3 + 4) = uVar8;
  param_1[param_4] = uVar7;
  param_1[param_4 + 1] = uVar8;
  *(undefined4 *)((int)param_1 + param_4 * 5) = uVar7;
  *(undefined4 *)((int)param_1 + param_4 * 5 + 4) = uVar8;
  *(undefined4 *)((int)param_1 + param_4 * 6) = uVar7;
  *(undefined4 *)((int)param_1 + param_4 * 6 + 4) = uVar8;
  *(undefined4 *)((int)param_1 + param_4 * 7) = uVar7;
  *(undefined4 *)((int)param_1 + param_4 * 7 + 4) = uVar8;
  return;
}
