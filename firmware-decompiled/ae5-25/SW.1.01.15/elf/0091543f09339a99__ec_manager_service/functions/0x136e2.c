// 功能：ECManagerService 析构：从 DeviceDetector 注销回调（虚表 +0xc），退出并删除状态机，释放通知句柄并析构底层记录。
// 名称：FUN_000136e2
// 地址：0x136e2
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int * FUN_000136e2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  piVar2 = (int *)splus_detector::DeviceDetector::self();
  pcVar3 = *(code **)(*piVar2 + 0xc);
  local_1c = param_1[100];
  local_20 = (int *)param_1[99];
  if (local_20 != (int *)0x0) {
    do {
      ExclusiveAccess(local_20);
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = *local_20 + 1;
  }
  (*pcVar3)(piVar2,&local_20);
  FUN_00013696(&local_20);
  HierarchicalStateMachine::StateMachine::quitNow();
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  FUN_00013696(param_1 + 99);
  FUN_00012e4c(param_1);
  return param_1;
}
