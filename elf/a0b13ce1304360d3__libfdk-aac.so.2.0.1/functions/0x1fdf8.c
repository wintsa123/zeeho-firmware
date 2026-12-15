// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001fe4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fdf8
// 地址：0x1fdf8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001fdf8(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  bVar9 = *(int *)(param_1 + 0x52c) == 2;
  iVar5 = 0;
  uVar7 = (uint)*(byte *)(param_1 + 0x530);
  if (bVar9) {
    uVar8 = 0x10;
  }
  else {
    uVar8 = 0x40;
  }
  puVar2 = (undefined1 *)(*(int *)(param_1 + 0x540) + 0x200);
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x540) + uVar7 + 0x200);
  if (bVar9) {
    iVar6 = 8;
  }
  else {
    iVar6 = 1;
  }
  do {
    puVar3 = puVar2;
    if (uVar7 == 0) {
LAB_0001fe4c:
      puVar3 = puVar2 + (uVar7 - 1);
      do {
        puVar4 = puVar3 + (2 - (int)puVar2);
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
      } while ((int)puVar4 < (int)uVar8);
    }
    else {
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 0xb;
        puVar3 = puVar4;
      } while (puVar4 != puVar1);
      if (uVar7 < uVar8) goto LAB_0001fe4c;
    }
    iVar5 = iVar5 + 1;
    puVar2 = puVar2 + uVar8;
    puVar1 = puVar1 + uVar8;
    if (iVar6 == iVar5) {
      return;
    }
  } while( true );
}
