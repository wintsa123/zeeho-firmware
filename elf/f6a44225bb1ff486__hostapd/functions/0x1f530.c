// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、p、FUN_000338a0、FUN_0001f402，使用字符串 "%s(hapd=%p (%s))"，并访问全局量 DAT_000889a4，根据条件分支处理。
// 名称：FUN_0001f530
// 地址：0x1f530
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f530(undefined4 *param_1,undefined4 param_2)

{
  undefined *puVar1;

  puVar1 = (undefined *)param_1[2];
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_000889a4;
  }
  FUN_000337a0(2,"%s(hapd=%p (%s))","hostapd_cleanup",param_1,puVar1,param_2);
  if ((*(int *)*param_1 != 0) && (*(int *)(*(int *)*param_1 + 0xc) != 0)) {
    FUN_000338a0(param_1[0x14a],3,"CTRL-EVENT-TERMINATING ");
    (**(code **)(*(int *)*param_1 + 0xc))(param_1);
  }
  FUN_0001f402(param_1);
  return;
}
