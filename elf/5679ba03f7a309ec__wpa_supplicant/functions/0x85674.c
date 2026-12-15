// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：FUN_00085674
// 地址：0x85674
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085674(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0008567a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x5c) + 0x1c))(*(undefined4 *)(param_1 + 0x58));
  return;
}
