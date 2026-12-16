// 功能：将调用转交给 aes_ctr_encrypt。
// 名称：aes_128_ctr_encrypt
// 地址：0x666ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void aes_128_ctr_encrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  aes_ctr_encrypt(param_1,0x10,param_2,param_3,param_4);
  return;
}
