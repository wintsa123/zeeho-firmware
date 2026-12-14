// 功能：EasyConnectManagerService 外层对象析构函数：销毁 ECManagerNotifier 和 ECManagerAccControlHandle 两个子对象，并析构内嵌的 ECManagerService 本体。
// 名称：FUN_00013964
// 地址：0x13964
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013964(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013964_1_0002a71c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_000136e2(param_1 + 3);
  return param_1;
}
