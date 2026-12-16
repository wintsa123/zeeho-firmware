// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000dc68a、UNK_00430328，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000dc5f8
// 地址：0xdc5f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined8 * FUN_000dc5f8(undefined8 *param_1,int param_2,int *param_3,uint *param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar6 = param_3[2];
  iVar8 = *param_3;
  uVar2 = (int)(uint)*(byte *)(iVar8 + (uVar6 >> 3)) >> (uVar6 & 7) & 1;
  if ((int)uVar6 < param_3[4]) {
    uVar7 = uVar6 + 1;
    param_3[2] = uVar7;
    if (uVar2 != 0) {
      uVar5 = uVar7 >> 3;
      uVar2 = uVar7 & 7;
      if ((int)uVar7 < param_3[4]) {
        uVar7 = uVar6 + 2;
      }
      uVar2 = (int)(uint)*(byte *)(iVar8 + uVar5) >> uVar2 & 1;
      uVar6 = uVar7;
LAB_000dc68a:
      param_3[2] = uVar6;
      uVar6 = (uint)(byte)(&UNK_00430328)[uVar2 + *param_4 * 2];
      *param_4 = uVar6;
      goto LAB_000dc628;
    }
  }
  else if (uVar2 != 0) goto LAB_000dc68a;
  uVar6 = *param_4;
LAB_000dc628:
  iVar3 = *(int *)(uVar6 * 0xc + param_2 + 8);
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = param_3[2];
    uVar7 = *(uint *)(iVar8 + (uVar2 >> 3));
    uVar6 = param_3[4];
    if (iVar3 + uVar2 <= (uint)param_3[4]) {
      uVar6 = iVar3 + uVar2;
    }
    param_3[2] = uVar6;
    uVar6 = *param_4;
    uVar2 = ((uVar7 >> (uVar2 & 7)) << (0x20U - iVar3 & 0xff)) >> (0x20U - iVar3 & 0xff);
  }
  if (uVar6 == 1) {
    uVar2 = uVar2 + (param_5 << (*(uint *)(param_2 + 0x14) & 0xff));
  }
  param_2 = uVar6 * 0xc + param_2;
  if (uVar2 < *(uint *)(param_2 + 0xc)) {
    puVar4 = (undefined4 *)(*(int *)(param_2 + 0x10) + uVar2 * 8);
    uVar1 = puVar4[1];
    *(undefined4 *)param_1 = *puVar4;
    *(undefined4 *)((int)param_1 + 4) = uVar1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}
