// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cf318、FUN_415d11bc、FUN_415cc13a、FUN_415cc12a、FUN_414d5462，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cf5f6
// 地址：0x415cf5f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cf5f6(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;

  FUN_415cf318(param_2);
  local_38 = QArrayData::shared_null;
  FUN_415d11bc(&local_30,param_2 + 10);
  local_24 = (int *)(local_30 + 0x10 + *(int *)(local_30 + 0xc) * 4);
  for (local_28 = (int *)(local_30 + 0x10 + *(int *)(local_30 + 8) * 4); local_2c = 1,
      local_28 != local_24; local_28 = local_28 + 1) {
    iVar3 = *local_28;
    local_2c = 1;
    do {
      iVar2 = FUN_415cc13a(iVar3,param_3);
      if ((iVar2 != 0) && (iVar2 = FUN_415cc12a(iVar3), *param_4 < iVar2)) {
        *param_4 = iVar2;
        local_34 = *(undefined1 **)(iVar3 + 8);
        FUN_414d5462();
        puVar1 = local_38;
        local_38 = local_34;
        local_34 = puVar1;
        FUN_414d7bdc(&local_34);
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  FUN_415d0f66(&local_30);
  (**(code **)(*param_2 + 0xc))(param_1,param_2,&local_38);
  FUN_414d7bdc(&local_38);
  return param_1;
}
