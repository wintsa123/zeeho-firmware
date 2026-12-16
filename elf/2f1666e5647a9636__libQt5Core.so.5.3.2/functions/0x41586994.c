// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415862ce、FUN_41586960、QPersistentModelIndex::~QPersistentModelIndex，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41586994
// 地址：0x41586994
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586994(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_28;
  undefined4 *local_24;

  puVar3 = param_1;
  local_28 = param_1;
  local_24 = param_2;
  if (param_1 != param_2) {
    while (puVar5 = puVar3 + 2, puVar5 != param_2) {
      iVar1 = FUN_415862ce(puVar5,param_1);
      local_28 = (undefined4 *)*puVar5;
      local_24 = (undefined4 *)puVar3[3];
      if (iVar1 == 0) {
        *puVar5 = 0;
        while( true ) {
          iVar1 = FUN_415862ce(&local_28,puVar3);
          puVar4 = (undefined4 *)puVar3[2];
          if (iVar1 == 0) break;
          uVar2 = *puVar3;
          *puVar3 = puVar4;
          puVar3[2] = uVar2;
          puVar3[3] = puVar3[1];
          puVar3 = puVar3 + -2;
        }
        puVar3[2] = local_28;
        puVar3[3] = local_24;
        local_28 = puVar4;
      }
      else {
        *puVar5 = 0;
        FUN_41586960(param_1,puVar5,puVar3 + 4);
        puVar3 = (undefined4 *)*param_1;
        *param_1 = local_28;
        param_1[1] = local_24;
        local_28 = puVar3;
      }
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_28);
      puVar3 = puVar5;
    }
  }
  return;
}
