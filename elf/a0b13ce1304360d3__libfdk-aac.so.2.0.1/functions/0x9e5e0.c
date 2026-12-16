// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a9094、FUN_000a90b0、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e5e0
// 地址：0x9e5e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e5e0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  ushort extraout_r1;
  ushort extraout_r1_00;
  ushort extraout_r1_01;
  ushort extraout_r1_02;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  uVar3 = (undefined2)param_1[0x16];
  uVar6 = (uint)*(ushort *)((int)param_1 + 0x56);
  iVar8 = *param_1;
  iVar9 = param_1[0x19];
  FUN_000a9094(uVar6,uVar3);
  iVar4 = FUN_000a90b0(uVar6 - extraout_r1,uVar3);
  uVar5 = (uint)*(byte *)(iVar8 + 0x30);
  iVar10 = param_1[0x1a];
  iVar4 = *(int *)(iVar9 + iVar4 * 4);
  if ((*(int *)(iVar10 + uVar5 * 4) != iVar4 + (uint)extraout_r1 * 4) &&
     (bVar1 = *(byte *)(param_1 + 0x15), bVar1 != 0)) {
    bVar2 = *(byte *)((int)param_1 + 0x55);
    uVar7 = 0;
    while( true ) {
      FUN_000a9094(uVar6,uVar3);
      memcpy(*(void **)(iVar10 + (uVar5 + uVar7) * 4),(void *)(iVar4 + (uint)extraout_r1_01 * 4),
             (uint)bVar2 << 2);
      uVar5 = uVar6 + bVar2 & 0xffff;
      FUN_000a9094(uVar5,uVar3);
      iVar4 = FUN_000a90b0(uVar5 - extraout_r1_02,uVar3);
      iVar10 = *(byte *)(iVar8 + 0x30) + uVar7;
      uVar7 = uVar7 + 1;
      memcpy(*(void **)(param_1[0x1b] + iVar10 * 4),
             (void *)(*(int *)(iVar9 + iVar4 * 4) + (uint)extraout_r1_02 * 4),(uint)bVar2 << 2);
      uVar6 = uVar5 + bVar2 & 0xffff;
      if (bVar1 == uVar7) break;
      FUN_000a9094(uVar6,uVar3);
      iVar10 = param_1[0x1a];
      iVar4 = FUN_000a90b0(uVar6 - extraout_r1_00,uVar3);
      uVar5 = (uint)*(byte *)(iVar8 + 0x30);
      iVar4 = *(int *)(iVar9 + iVar4 * 4);
    }
  }
  return;
}
