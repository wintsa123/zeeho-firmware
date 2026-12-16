// 功能：释放临时 IPC 参数对象：若 *param_1 非空则 operator_delete 并返回 param_1。
// 名称：FUN_00013a94
// 地址：0x13a94
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013a94(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
