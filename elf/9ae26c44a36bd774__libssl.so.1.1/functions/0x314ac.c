// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：SSL_CIPHER_find
// 地址：0x314ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CIPHER_find(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000314b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 4) + 0x4c))(param_2);
  return;
}
