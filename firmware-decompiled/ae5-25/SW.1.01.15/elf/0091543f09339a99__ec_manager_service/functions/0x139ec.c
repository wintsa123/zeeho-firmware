// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_000139ec
// 地址：0x139ec
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000139ec(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_000139ec_1_0002a60c;
  for (; puVar2 != puVar1; puVar1 = puVar1 + 2) {
    (**(code **)*puVar1)(puVar1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  return param_1;
}
