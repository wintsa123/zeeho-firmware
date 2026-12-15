// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a9094、FUN_000a90b0、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e6d0
// 地址：0x9e6d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e6d0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  ushort extraout_r1;
  ushort extraout_r1_00;
  ushort extraout_r1_01;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  size_t sVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 auStack_128 [260];

  uVar3 = (undefined2)param_1[0x16];
  uVar10 = (uint)*(ushort *)((int)param_1 + 0x56);
  iVar6 = param_1[0x19];
  iVar8 = *param_1;
  FUN_000a9094(uVar10,uVar3);
  bVar1 = *(byte *)(iVar8 + 0x30);
  uVar7 = (uint)bVar1;
  iVar9 = param_1[0x1a];
  iVar4 = FUN_000a90b0(uVar10 - extraout_r1,uVar3);
  if (*(int *)(iVar9 + (short)(ushort)bVar1 * 4) ==
      *(int *)(iVar6 + iVar4 * 4) + (uint)extraout_r1 * 4) {
    bVar1 = *(byte *)(param_1 + 0x15);
    if (bVar1 != 0) {
      sVar11 = (uint)*(byte *)(iVar8 + 0x28) << 2;
      puVar13 = (undefined4 *)(param_2 + -4);
      puVar5 = (undefined4 *)(param_3 + -4);
      uVar10 = 0;
      while( true ) {
        memcpy(auStack_128,*(void **)(iVar9 + (uVar7 + uVar10) * 4),sVar11);
        puVar13 = puVar13 + 1;
        memcpy(*(void **)(param_1[0x1a] + (*(byte *)(iVar8 + 0x30) + uVar10) * 4),(void *)*puVar13,
               sVar11);
        memcpy((void *)*puVar13,auStack_128,sVar11);
        memcpy(auStack_128,*(void **)(param_1[0x1b] + (*(byte *)(iVar8 + 0x30) + uVar10) * 4),sVar11
              );
        iVar4 = *(byte *)(iVar8 + 0x30) + uVar10;
        puVar5 = puVar5 + 1;
        uVar10 = uVar10 + 1;
        memcpy(*(void **)(param_1[0x1b] + iVar4 * 4),(void *)*puVar5,sVar11);
        memcpy((void *)*puVar5,auStack_128,sVar11);
        if (bVar1 == uVar10) break;
        iVar9 = param_1[0x1a];
        uVar7 = (uint)*(byte *)(iVar8 + 0x30);
      }
      return;
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x15);
    if (bVar1 != 0) {
      bVar2 = *(byte *)((int)param_1 + 0x55);
      puVar5 = (undefined4 *)(param_3 + -4);
      puVar13 = (undefined4 *)(param_2 + -4);
      sVar11 = (uint)bVar2 << 2;
      uVar12 = 0;
      while( true ) {
        puVar13 = puVar13 + 1;
        memcpy(*(void **)(iVar9 + (uVar7 + uVar12) * 4),(void *)*puVar13,sVar11);
        iVar4 = *(byte *)(iVar8 + 0x30) + uVar12;
        puVar5 = puVar5 + 1;
        uVar12 = uVar12 + 1;
        memcpy(*(void **)(param_1[0x1b] + iVar4 * 4),(void *)*puVar5,sVar11);
        FUN_000a9094(uVar10,uVar3);
        iVar4 = FUN_000a90b0(uVar10 - extraout_r1_00,uVar3);
        memcpy((void *)*puVar13,(void *)(*(int *)(iVar6 + iVar4 * 4) + (uint)extraout_r1_00 * 4),
               sVar11);
        uVar7 = uVar10 + bVar2 & 0xffff;
        FUN_000a9094(uVar7,uVar3);
        iVar4 = FUN_000a90b0(uVar7 - extraout_r1_01,uVar3);
        memcpy((void *)*puVar5,(void *)(*(int *)(iVar6 + iVar4 * 4) + (uint)extraout_r1_01 * 4),
               sVar11);
        uVar10 = uVar7 + bVar2 & 0xffff;
        if (bVar1 == uVar12) break;
        iVar9 = param_1[0x1a];
        uVar7 = (uint)*(byte *)(iVar8 + 0x30);
      }
    }
  }
  return;
}
