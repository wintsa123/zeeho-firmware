// 功能：清理动作处理器全局循环链表：从哨兵出发逐节点 operator_delete 并返回哨兵地址；由 __aeabi_atexit 注册为表 0x2b2ac 的析构。
// 名称：FUN_000138ea
// 地址：0x138ea
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000138ea(undefined4 *param_1)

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
