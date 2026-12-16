// 功能：将调用转交给 omac1_aes_vector。
// 名称：omac1_aes_128_vector
// 地址：0x65fc2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void omac1_aes_128_vector
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  omac1_aes_vector(param_1,0x10,param_2,param_3,param_4,param_5);
  return;
}
