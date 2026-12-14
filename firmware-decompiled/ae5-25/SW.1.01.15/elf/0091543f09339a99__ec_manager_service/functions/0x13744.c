// 功能：构造 ECManagerService 本体：初始化各字符串和字段，创建并启动 ECManagerStateMachine，向 DeviceDetector 注册 DeviceDetectorCallback，并保存外层通知回调对象指针。
// 名称：FUN_00013744
// 地址：0x13744
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int * FUN_00013744(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  int *local_20;
  int local_1c;
  int iStack_18;

  *param_1 = -1;
  param_1[1] = -1;
  param_1[2] = -1;
  param_1[4] = 0;
  param_1[3] = (int)(param_1 + 5);
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[9] = (int)(param_1 + 0xb);
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0x12] = (int)(param_1 + 0x14);
  param_1[0x13] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x18] = (int)(param_1 + 0x1a);
  param_1[0x19] = 0;
  param_1[0x11] = 0;
  param_1[0x1e] = (int)(param_1 + 0x20);
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x28] = (int)(param_1 + 0x2a);
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x2e] = (int)(param_1 + 0x30);
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x34] = (int)(param_1 + 0x36);
  param_1[0x35] = 0;
  param_1[0x60] = param_2;
  param_1[0x61] = param_3;
  param_1[0x3a] = (int)(param_1 + 0x3c);
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x40] = (int)(param_1 + 0x42);
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x46] = (int)(param_1 + 0x48);
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x4c] = (int)(param_1 + 0x4e);
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x52] = (int)(param_1 + 0x54);
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  local_20 = param_1;
  local_1c = param_2;
  iStack_18 = param_3;
  pvVar2 = operator_new(0x80);
  FUN_000131bc(pvVar2,param_1);
  param_1[0x62] = (int)pvVar2;
  puVar3 = operator_new(8);
  param_1[100] = (int)puVar3;
  *puVar3 = &PTR_FUN_000135b0_1_0002a5f4;
  puVar3[1] = param_1;
  puVar3 = operator_new(8);
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  *puVar3 = 1;
  param_1[99] = (int)puVar3;
  puVar3[1] = 0;
  piVar4 = (int *)splus_detector::DeviceDetector::self();
  pcVar5 = *(code **)(*piVar4 + 8);
  local_1c = param_1[100];
  local_20 = (int *)param_1[99];
  if (local_20 != (int *)0x0) {
    do {
      ExclusiveAccess(local_20);
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *local_20 = *local_20 + 1;
  }
  (*pcVar5)(piVar4,&local_20);
  FUN_00013696(&local_20);
  *param_1 = 2;
  param_1[1] = 3;
  param_1[2] = 0x10;
  std::__cxx11::string::operator=
            ((string *)(param_1 + 0x28),"/usr/local/etc/EasyConnect/EasyConnect_config.xml");
  HierarchicalStateMachine::StateMachine::start();
  return param_1;
}
