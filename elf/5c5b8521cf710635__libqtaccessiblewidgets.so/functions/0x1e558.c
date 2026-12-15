// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b8f8、operator_delete、QAccessibleInterface::~QAccessibleInterface，操作全局量 PTR_FUN_0001e558_1_00036d34、PTR_LAB_0001e594_1_00036d9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e558
// 地址：0x1e558
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_0001e558(QAccessibleInterface *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_0001e558_1_00036d34;
  *(undefined ***)(param_1 + 4) = &PTR_LAB_0001e594_1_00036d9c;
  if (((*(int *)(param_1 + 8) != 0) && (iVar1 = FUN_0001b8f8(), iVar1 == 0)) &&
     (*(void **)(param_1 + 8) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 8));
  }
  QAccessibleInterface::~QAccessibleInterface(param_1);
  return param_1;
}
