// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9094、FUN_000a90b0，读写参数对象字段。
// 名称：FUN_0009e564
// 地址：0x9e564
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e564(int param_1,short param_2,int *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  ushort extraout_r1;
  ushort extraout_r1_00;
  uint uVar5;
  uint uVar6;
  int iVar7;

  bVar1 = *(byte *)(param_1 + 0x55);
  uVar2 = *(ushort *)(param_1 + 0x56);
  uVar3 = *(undefined2 *)(param_1 + 0x58);
  iVar7 = *(int *)(param_1 + 100);
  uVar5 = (uint)uVar2 + (int)param_2 * (int)(short)(ushort)bVar1 * 2 & 0xffff;
  FUN_000a9094(uVar5,uVar3);
  uVar6 = (int)(short)(param_2 * 2 + 1) * (int)(short)(ushort)bVar1 + (uint)uVar2 & 0xffff;
  iVar4 = FUN_000a90b0(uVar5 - extraout_r1,uVar3);
  *param_3 = *(int *)(iVar7 + iVar4 * 4) + (uint)extraout_r1 * 4;
  FUN_000a9094(uVar6,uVar3);
  iVar4 = FUN_000a90b0(uVar6 - extraout_r1_00,uVar3);
  *param_4 = *(int *)(iVar7 + iVar4 * 4) + (uint)extraout_r1_00 * 4;
  return;
}
