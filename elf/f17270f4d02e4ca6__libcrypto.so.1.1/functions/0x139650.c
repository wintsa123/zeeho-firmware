// 功能：实现 RSA_meth_dup：处理相关业务逻辑；调用 CRYPTO_malloc、CRYPTO_strdup、CRYPTO_free、ERR_put_error，使用字符串 "crypto/rsa/rsa_meth.c"，根据条件分支处理，包含循环遍历。
// 名称：RSA_meth_dup
// 地址：0x139650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * RSA_meth_dup(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *ptr;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  ptr = CRYPTO_malloc(0x3c,"crypto/rsa/rsa_meth.c",0x2a);
  if (ptr != (undefined4 *)0x0) {
    puVar7 = param_1;
    puVar1 = ptr;
    do {
      puVar8 = puVar1;
      puVar6 = puVar7;
      puVar7 = puVar6 + 4;
      uVar2 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar8 = *puVar6;
      puVar8[1] = uVar2;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      puVar1 = puVar8 + 4;
    } while (puVar7 != param_1 + 0xc);
    uVar2 = puVar6[5];
    uVar4 = puVar6[6];
    puVar8[4] = *puVar7;
    puVar8[5] = uVar2;
    puVar8[6] = uVar4;
    pcVar3 = CRYPTO_strdup((char *)*param_1,"crypto/rsa/rsa_meth.c",0x2f);
    *ptr = pcVar3;
    if (pcVar3 != (char *)0x0) {
      return ptr;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(4,0xa1,0x41,"crypto/rsa/rsa_meth.c",0x36);
  return (undefined4 *)0x0;
}
