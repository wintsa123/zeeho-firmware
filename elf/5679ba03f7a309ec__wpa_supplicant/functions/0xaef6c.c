// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_session_reused，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000aef6c
// 地址：0xaef6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aef6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = SSL_session_reused(*(undefined4 *)(param_2 + 0xc));
  return uVar1;
}
