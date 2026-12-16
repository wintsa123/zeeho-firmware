// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015df0
// 地址：0x15df0
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015df0(int *param_1,int param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  undefined1 *puVar9;

  iVar6 = *(int *)(param_2 + 0x24);
  uVar7 = *(uint *)(param_2 + 0x28);
  sVar1 = fread(*(void **)(param_2 + 0x18),1,*(size_t *)(param_2 + 0x20),*(FILE **)(param_2 + 0xc));
  if (sVar1 != *(size_t *)(param_2 + 0x20)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x2b;
    (*(code *)*puVar2)(param_1);
  }
  if (param_1[7] != 0) {
    puVar9 = (undefined1 *)**(undefined4 **)(param_2 + 0x10) + param_1[7];
    puVar4 = (undefined1 *)**(undefined4 **)(param_2 + 0x10);
    puVar8 = *(ushort **)(param_2 + 0x18);
    do {
      while( true ) {
        uVar3 = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
        if (uVar7 < uVar3) break;
        puVar5 = puVar4 + 1;
        *puVar4 = *(undefined1 *)(iVar6 + uVar3);
        puVar4 = puVar5;
        puVar8 = puVar8 + 1;
        if (puVar5 == puVar9) {
          return 1;
        }
      }
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x3f7;
      (*(code *)*puVar2)(param_1);
      puVar5 = puVar4 + 1;
      *puVar4 = *(undefined1 *)(iVar6 + uVar3);
      puVar4 = puVar5;
      puVar8 = puVar8 + 1;
    } while (puVar5 != puVar9);
  }
  return 1;
}
