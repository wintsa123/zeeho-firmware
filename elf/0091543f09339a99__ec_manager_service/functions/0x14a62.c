// 功能：非空时调用 operator_delete 释放传入指针。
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
