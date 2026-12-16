// 功能：通过函数指针 param_1[4] 转发调用。
// 名称：FUN_0003feba
// 地址：0x3feba
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003feba(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0003febe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[4])(*param_1);
  return;
}
