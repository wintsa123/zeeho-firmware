// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_get_new_dynlockid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011938
// 地址：0x11938
// 组件：libchil.so
// 反编译器：Ghidra 12.2

int FUN_00011938(uint *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = CRYPTO_get_new_dynlockid();
  *param_1 = uVar1;
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
