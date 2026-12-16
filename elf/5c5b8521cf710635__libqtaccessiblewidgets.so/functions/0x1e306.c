// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001e8fc、FUN_0001e9b0、FUN_0001e52a、QAccessible::deleteAccessibleInterface、FUN_0001cfce，操作全局量 PTR_FUN_0001e306_1_00036edc、PTR_LAB_0001e3b8_1_00036f44，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e306
// 地址：0x1e306
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001e306(QAccessibleWidget *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  uint *local_20;
  uint *local_1c;

  *(undefined ***)param_1 = &PTR_FUN_0001e306_1_00036edc;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e3b8_1_00036f44;
  FUN_0001e8fc(auStack_2c,param_1 + 0x10);
  FUN_0001e9b0(&local_28,auStack_2c);
  local_24 = 0;
  local_20 = (uint *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4);
  local_1c = (uint *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
  FUN_0001e52a(auStack_2c);
  while( true ) {
    if (local_24 != 0) break;
    if (local_20 == local_1c) break;
    uVar2 = *local_20;
    local_24 = 1;
    do {
      QAccessible::deleteAccessibleInterface(uVar2);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_20 = local_20 + 1;
    local_24 = 0;
  }
  local_24 = local_24 + 1;
  FUN_0001e52a(&local_28);
  iVar1 = FUN_0001cfce(*(int *)(param_1 + 0x10) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x10));
  }
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
