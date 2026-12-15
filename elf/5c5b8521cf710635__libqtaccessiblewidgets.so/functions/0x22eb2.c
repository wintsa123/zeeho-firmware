// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e8fc、FUN_000244f2、FUN_0001e52a、QAccessible::deleteAccessibleInterface、FUN_000241d8，操作全局量 PTR_FUN_00022eb2_1_00037bd4、PTR_LAB_00022f2c_1_00037c60，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022eb2
// 地址：0x22eb2
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022eb2(undefined4 *param_1)

{
  uint uVar1;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  uint *local_20;
  uint *puStack_1c;

  *param_1 = &PTR_FUN_00022eb2_1_00037bd4;
  param_1[1] = &PTR_LAB_00022f2c_1_00037c60;
  FUN_0001e8fc(auStack_2c,param_1 + 3);
  FUN_000244f2(auStack_28,auStack_2c);
  FUN_0001e52a(auStack_2c);
  while( true ) {
    if (local_24 != 0) break;
    if (local_20 == puStack_1c) break;
    uVar1 = *local_20;
    local_24 = 1;
    do {
      QAccessible::deleteAccessibleInterface(uVar1);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_20 = local_20 + 1;
    local_24 = 0;
  }
  local_24 = local_24 + 1;
  FUN_0001e52a(auStack_28);
  FUN_000241d8(param_1 + 3);
  QAccessibleObject::~QAccessibleObject((QAccessibleObject *)(param_1 + 1));
  return param_1;
}
