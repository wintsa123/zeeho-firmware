// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：FUN_0008e328
// 地址：0x8e328
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e328(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0008e32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x20));
  return;
}
