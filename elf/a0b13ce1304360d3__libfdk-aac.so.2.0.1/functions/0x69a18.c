// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cffc、FUN_000a8cdc、FUN_0009e564、FUN_0006a00c，操作全局量 UNK_000bbb38，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069a18
// 地址：0x69a18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00069a18(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                undefined4 param_7)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined1 uVar12;
  undefined *puVar13;
  int *local_230;
  int local_22c;
  int local_228 [63];
  undefined4 uStack_12c;
  undefined4 local_128 [65];

  iVar6 = *(int *)(param_1 + 0x68);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x420) + 0x2a);
  if (iVar6 < 1) {
    return 0;
  }
  uVar12 = 0;
  puVar13 = &UNK_000bbb38;
  iVar11 = 0;
  iVar2 = iVar6;
  do {
    if (**(int **)(param_1 + 0x16c) << 0x1a < 0) {
      iVar4 = *(int *)(param_1 + 0xd8);
      if (0 < iVar4) {
        piVar10 = &local_22c;
        piVar8 = *(int **)(param_3 + iVar11 * 4);
        puVar3 = &uStack_12c;
        puVar5 = (undefined4 *)(*(int *)(param_4 + iVar11 * 4) + -4);
        piVar7 = piVar8;
        do {
          piVar9 = piVar7 + 1;
          piVar10 = piVar10 + 1;
          *piVar10 = *piVar7;
          puVar5 = puVar5 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar5;
          piVar7 = piVar9;
        } while (piVar9 != piVar8 + iVar4);
      }
    }
    else {
      FUN_0009cffc(iVar11 * 0xc + *(int *)(param_1 + 0x428),*(undefined4 *)(param_3 + iVar11 * 4),
                   *(undefined4 *)(param_4 + iVar11 * 4),local_228,local_128);
      iVar2 = *(int *)(param_1 + 0x68);
    }
    iVar2 = FUN_000a8cdc(param_7,uVar12,iVar2);
    if (*(char *)(param_1 + 0x1cc) == '\x03') {
      piVar10 = &local_22c;
      FUN_0009e564((short)iVar2 * 0x70 + 0x38 + *(int *)(param_1 + 0x420),param_2,&local_230);
      iVar4 = *(int *)(param_1 + 0xd4);
      if (0 < iVar4) {
        puVar3 = &uStack_12c;
        puVar5 = (undefined4 *)(local_22c + -4);
        piVar7 = local_230;
        do {
          piVar10 = piVar10 + 1;
          piVar8 = piVar7 + 1;
          *piVar7 = *piVar10;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar3;
          piVar7 = piVar8;
        } while (piVar8 != local_230 + iVar4);
      }
      iVar4 = iVar2 * 0x70 + *(int *)(param_1 + 0x420);
      iVar2 = -7 - *(int *)(iVar4 + 0x50);
      *(int *)(iVar4 + 0x7c) = iVar2;
      *(uint *)(iVar4 + 0x7c) = iVar2 - (uint)*(byte *)(param_1 + 0x94);
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 <= iVar11 + 1) {
        return 0;
      }
    }
    else {
      iVar2 = FUN_0006a00c(*(int *)(param_1 + 0x420) + (short)iVar2 * 0x44 + 0x428,local_228,
                           local_128,iVar6,param_5 + (iVar2 + param_2 * iVar6 * (uint)uVar1) * 2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 <= iVar11 + 1) {
        return 0;
      }
    }
    iVar11 = iVar11 + 1;
    puVar13 = puVar13 + 1;
    uVar12 = *puVar13;
  } while( true );
}
