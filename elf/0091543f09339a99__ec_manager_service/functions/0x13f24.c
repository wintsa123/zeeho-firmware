// 功能：初始化主动作处理器注册表：把 10 个处理器描述符地址通过 FUN_00013f04 依次挂到全局链表 0x2b2ac。
// 名称：FUN_00013f24
// 地址：0x13f24
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00013f24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *local_14;

  local_14 = &DAT_0002b290;
  FUN_00013f04(param_1,&local_14,param_3,&DAT_0002b290,param_1);
  local_14 = &DAT_0002b28c;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b284;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b27c;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b278;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b288;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b274;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b270;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b26c;
  FUN_00013f04(param_1,&local_14);
  local_14 = &DAT_0002b280;
  FUN_00013f04(param_1,&local_14);
  return;
}
