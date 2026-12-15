// 功能：实现 CRYPTO_ocb128_finish：处理相关业务逻辑；调用 CRYPTO_memcmp，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_ocb128_finish
// 地址：0x11f3b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_ocb128_finish(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;

  if (param_3 - 1 < 0x10) {
    local_28 = param_1[0x22] ^ param_1[0x1e] ^ param_1[0xc];
    uStack_24 = param_1[0x23] ^ param_1[0x1f] ^ param_1[0xd];
    uStack_20 = param_1[0x24] ^ param_1[0x20] ^ param_1[0xe];
    uStack_1c = param_1[0x25] ^ param_1[0x21] ^ param_1[0xf];
    (*(code *)*param_1)(&local_28,&local_28,param_1[2]);
    local_28 = local_28 ^ param_1[0x1a];
    uStack_24 = uStack_24 ^ param_1[0x1b];
    uStack_20 = uStack_20 ^ param_1[0x1c];
    uStack_1c = uStack_1c ^ param_1[0x1d];
    iVar1 = CRYPTO_memcmp(&local_28,param_2,param_3);
    return iVar1;
  }
  return -1;
}
