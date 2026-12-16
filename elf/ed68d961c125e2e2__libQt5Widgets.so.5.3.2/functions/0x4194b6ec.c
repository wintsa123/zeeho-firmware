// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41948a56、FUN_41948a5e、QPersistentModelIndex::~QPersistentModelIndex，根据条件分支处理，包含循环遍历。
// 名称：FUN_4194b6ec
// 地址：0x4194b6ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b6ec(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_28;
  undefined4 *local_24;

  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)*param_2) {
    while (puVar5 = puVar5 + 1, (undefined4 *)*param_2 != puVar5) {
      local_24 = (undefined4 *)*param_1;
      local_28 = puVar5;
      iVar1 = FUN_41948a56(&local_28,(QPersistentModelIndex *)&local_24);
      if (iVar1 == 0) {
        local_24 = puVar5;
        FUN_41948a5e((QPersistentModelIndex *)&local_24);
      }
      else {
        puVar3 = (undefined4 *)*param_1;
        uVar2 = *puVar5;
        *puVar5 = 0;
        puVar6 = puVar5;
        for (iVar1 = (int)puVar5 - (int)puVar3 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          puVar7 = puVar6 + -1;
          uVar4 = *puVar7;
          *puVar7 = *puVar6;
          *puVar6 = uVar4;
          puVar6 = puVar7;
        }
        local_24 = (undefined4 *)*puVar3;
        *puVar3 = uVar2;
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_24);
      }
    }
  }
  return;
}
