// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005cfd0、FUN_00095996、FUN_00059520、FUN_0005d318、FUN_000956cc，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005e08c
// 地址：0x5e08c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e08c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint local_38 [5];
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  uVar2 = FUN_0005cfd0(DAT_000d9a80 + 0x3c);
  iVar3 = FUN_00095996(uVar2,*(undefined4 *)(param_1 + 0x34),local_38,0xa0a);
  if (iVar3 == 0) {
    puVar4 = local_38;
    puVar5 = (uint *)(param_1 + 0x10);
    do {
      uVar7 = *puVar4;
      uVar8 = puVar4[1];
      uVar9 = puVar5[1];
      bVar11 = uVar8 <= uVar9;
      if (uVar9 == uVar8) {
        bVar11 = uVar7 <= *puVar5;
      }
      uVar10 = uVar8;
      uVar1 = uVar7;
      if (!bVar11) {
        uVar10 = uVar9;
        uVar1 = *puVar5;
      }
      puVar6 = puVar5 + 2;
      *puVar5 = uVar7;
      puVar5[1] = uVar8;
      *puVar4 = uVar7 - uVar1;
      puVar4[1] = (uVar8 - uVar10) - (uint)(uVar7 < uVar1);
      puVar4 = puVar4 + 2;
      puVar5 = puVar6;
    } while (puVar6 != (uint *)(param_1 + 0x30));
    if (local_38[3] == 0 && local_38[2] == 0) {
      uVar2 = 0x20;
    }
    else {
      uVar2 = 0x2a;
    }
    FUN_00059520(uVar2);
    FUN_0005d318(local_38[0],local_38[1]);
    if (iStack_1c == 0 && local_20 == 0) {
      uVar2 = 0x20;
    }
    else {
      uVar2 = 0x2a;
    }
    FUN_00059520(uVar2);
    FUN_0005d318(local_38[4],uStack_24);
  }
  else {
    FUN_000956cc(10);
  }
  return;
}
