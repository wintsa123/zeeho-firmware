// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00014a62
// 地址：0x14a62
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014a62(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
