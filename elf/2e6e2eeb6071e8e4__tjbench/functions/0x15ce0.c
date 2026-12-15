// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015ce0
// 地址：0x15ce0
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015ce0(int *param_1,int param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;

  iVar4 = *(int *)(param_2 + 0x24);
  uVar5 = *(uint *)(param_2 + 0x28);
  sVar1 = fread(*(void **)(param_2 + 0x18),1,*(size_t *)(param_2 + 0x20),*(FILE **)(param_2 + 0xc));
  if (sVar1 != *(size_t *)(param_2 + 0x20)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x2b;
    (*(code *)*puVar2)(param_1);
  }
  if (param_1[7] != 0) {
    iVar6 = **(int **)(param_2 + 0x10) + (param_1[7] + 1) * 3;
    iVar7 = **(int **)(param_2 + 0x10) + 3;
    puVar9 = *(ushort **)(param_2 + 0x18);
    do {
      while( true ) {
        uVar3 = (*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8);
        if (uVar5 < uVar3) {
          puVar2 = (undefined4 *)*param_1;
          puVar2[5] = 0x3f7;
          (*(code *)*puVar2)(param_1);
        }
        *(undefined1 *)(iVar7 + -3) = *(undefined1 *)(iVar4 + uVar3);
        uVar3 = (puVar9[1] & 0xff) << 8 | (uint)(puVar9[1] >> 8);
        if (uVar5 < uVar3) {
          puVar2 = (undefined4 *)*param_1;
          puVar2[5] = 0x3f7;
          (*(code *)*puVar2)(param_1);
        }
        *(undefined1 *)(iVar7 + -2) = *(undefined1 *)(iVar4 + uVar3);
        uVar3 = (puVar9[2] & 0xff) << 8 | (uint)(puVar9[2] >> 8);
        if (uVar5 < uVar3) break;
        iVar8 = iVar7 + 3;
        *(undefined1 *)(iVar7 + -1) = *(undefined1 *)(iVar4 + uVar3);
        iVar7 = iVar8;
        puVar9 = puVar9 + 3;
        if (iVar8 == iVar6) {
          return 1;
        }
      }
      puVar2 = (undefined4 *)*param_1;
      iVar8 = iVar7 + 3;
      puVar2[5] = 0x3f7;
      (*(code *)*puVar2)(param_1);
      *(undefined1 *)(iVar7 + -1) = *(undefined1 *)(iVar4 + uVar3);
      iVar7 = iVar8;
      puVar9 = puVar9 + 3;
    } while (iVar6 != iVar8);
  }
  return 1;
}
