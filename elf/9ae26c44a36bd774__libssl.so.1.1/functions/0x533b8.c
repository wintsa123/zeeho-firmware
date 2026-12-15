// 功能：实现 SSL_SRP_CTX_free：清理、释放相关资源或注销对象；调用 CRYPTO_free、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_SRP_CTX_free
// 地址：0x533b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_SRP_CTX_free(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 != 0) {
    CRYPTO_free(*(void **)(param_1 + 0x604));
    CRYPTO_free(*(void **)(param_1 + 0x628));
    BN_free(*(BIGNUM **)(param_1 + 0x608));
    BN_free(*(BIGNUM **)(param_1 + 0x60c));
    BN_free(*(BIGNUM **)(param_1 + 0x610));
    BN_free(*(BIGNUM **)(param_1 + 0x614));
    BN_free(*(BIGNUM **)(param_1 + 0x618));
    BN_free(*(BIGNUM **)(param_1 + 0x61c));
    BN_free(*(BIGNUM **)(param_1 + 0x620));
    BN_free(*(BIGNUM **)(param_1 + 0x624));
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    *(undefined4 *)(param_1 + 0x5f8) = uVar1;
    *(undefined4 *)(param_1 + 0x5fc) = uVar2;
    *(undefined4 *)(param_1 + 0x600) = uVar3;
    *(undefined4 *)(param_1 + 0x604) = 0;
    *(undefined4 *)(param_1 + 0x608) = uVar1;
    *(undefined4 *)(param_1 + 0x60c) = uVar2;
    *(undefined4 *)(param_1 + 0x610) = uVar3;
    *(undefined4 *)(param_1 + 0x614) = 0;
    *(undefined4 *)(param_1 + 0x618) = uVar1;
    *(undefined4 *)(param_1 + 0x61c) = uVar2;
    *(undefined4 *)(param_1 + 0x620) = uVar3;
    *(undefined4 *)(param_1 + 0x624) = 0;
    *(undefined4 *)(param_1 + 0x628) = uVar1;
    *(undefined4 *)(param_1 + 0x62c) = uVar2;
    *(undefined4 *)(param_1 + 0x630) = uVar3;
    *(undefined4 *)(param_1 + 0x62c) = 0x400;
  }
  return param_1 != 0;
}
