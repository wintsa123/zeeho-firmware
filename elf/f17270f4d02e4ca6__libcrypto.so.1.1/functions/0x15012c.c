// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：OSSL_STORE_error
// 地址：0x15012c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OSSL_STORE_error(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00150132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1[1]);
  return;
}
