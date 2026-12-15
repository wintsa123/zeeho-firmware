// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、free，使用字符串 "WPA: Remove group state machine for VLAN-ID %…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029d0c
// 地址：0x29d0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00029d0c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 != param_1) {
    iVar1 = param_2[0x57];
    param_2[0x57] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_000337a0(2,"WPA: Remove group state machine for VLAN-ID %d",param_2[1],0,param_4);
      while (param_1 != (undefined4 *)0x0) {
        if (param_2 == (undefined4 *)*param_1) {
          *param_1 = *param_2;
          free(param_2);
          return;
        }
        param_1 = (undefined4 *)*param_1;
      }
    }
  }
  return;
}
