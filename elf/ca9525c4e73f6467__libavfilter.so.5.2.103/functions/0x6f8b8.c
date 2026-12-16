// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfc4、FUN_0003d86c、FUN_000399b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f8b8
// 地址：0x6f8b8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0006f8b8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  iVar6 = *(int *)(param_1 + 0x2c);
  uVar1 = *(uint *)(iVar6 + 0x14);
  uVar3 = **(undefined4 **)(param_1 + 0x20);
  iVar7 = *(int *)(iVar6 + 0x5c);
  if (uVar1 < *(uint *)(iVar6 + 0x18)) {
    iVar4 = iVar6;
    while( true ) {
      iVar5 = **(int **)(param_1 + 0x10);
      uVar8 = FUN_0007cfc4(uVar1,*(undefined4 *)(iVar4 + 4));
      iVar2 = *(int *)(iVar5 + 0x14);
      iVar5 = *(int *)(iVar5 + 0x18);
      FUN_0003d86c(iVar4 + 0x1c,iVar4 + 0x48,iVar7,iVar7 + 0x20,
                   (int)((ulonglong)uVar8 >> 0x20) * (iVar2 + *(int *)(iVar4 + 0x10)) +
                   *(int *)(iVar4 + 0xc),
                   (int)uVar8 * (iVar5 + *(int *)(iVar4 + 0x10)) + *(int *)(iVar4 + 0xc),iVar2,iVar5
                  );
      uVar1 = *(uint *)(iVar6 + 0x18);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
      if (uVar1 <= *(uint *)(iVar6 + 0x14)) break;
      iVar4 = *(int *)(param_1 + 0x2c);
      uVar1 = *(uint *)(iVar4 + 0x14);
    }
  }
  FUN_000399b0(uVar3,iVar7);
  *(undefined4 *)(iVar6 + 0x14) = 0;
  return;
}
