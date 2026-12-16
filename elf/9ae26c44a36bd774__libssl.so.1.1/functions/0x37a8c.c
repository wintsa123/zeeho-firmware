// 功能：实现 SSL_bytes_to_cipher_list：处理相关业务逻辑；调用 FUN_000377d0，根据条件分支处理。
// 名称：SSL_bytes_to_cipher_list
// 地址：0x37a8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_bytes_to_cipher_list
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 local_18;
  int iStack_14;

  if (-1 < param_3) {
    local_18 = param_2;
    iStack_14 = param_3;
    FUN_000377d0(param_1,&local_18,param_5,param_6,param_4,0);
  }
  return;
}
