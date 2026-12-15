// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_version、FUN_000252c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000af2e0
// 地址：0xaf2e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000af2e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;

  if (((param_2 == 0) || (*(SSL **)(param_2 + 0xc) == (SSL *)0x0)) ||
     (pcVar2 = SSL_get_version(*(SSL **)(param_2 + 0xc)), pcVar2 == (char *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000252c2(param_3,pcVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
