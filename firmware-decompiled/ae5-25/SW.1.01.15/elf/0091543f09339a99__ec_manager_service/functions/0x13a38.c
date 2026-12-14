// 功能：构造 EasyConnectManagerService 外层对象：创建 ECManagerNotifier 与 ECManagerAccControlHandle 两个 8 字节回调对象，再构造内嵌 ECManagerService，并清零 +0x1ac/+0x1b0。
// 名称：FUN_00013a38
// 地址：0x13a38
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00013a38(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  *param_1 = &PTR_FUN_00013964_1_0002a71c;
  puVar1 = operator_new(8);
  param_1[1] = puVar1;
  *puVar1 = &PTR_LAB_000138b4_1_0002a6e4;
  puVar1[1] = param_1;
  puVar1 = operator_new(8);
  uVar2 = param_1[1];
  *puVar1 = &PTR_LAB_000138b2_1_0002a704;
  puVar1[1] = param_1;
  param_1[2] = puVar1;
  FUN_00013744(param_1 + 3,uVar2,puVar1,&PTR_LAB_000138b2_1_0002a704,param_4);
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  return param_1;
}
