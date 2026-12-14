// 功能：清理第二个动作处理器全局循环链表（AccWake 通知处理器表）：逐节点 operator_delete 并返回哨兵；由 __aeabi_atexit 注册。
// 名称：FUN_00013902
// 地址：0x13902
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013902(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  return param_1;
}
