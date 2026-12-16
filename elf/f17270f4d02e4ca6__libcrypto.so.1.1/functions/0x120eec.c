// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_OBJECT_free、CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00120eec
// 地址：0x120eec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00120eec(void *param_1)

{
  ASN1_OBJECT *a;
  int iVar1;

  a = *(ASN1_OBJECT **)((int)param_1 + 4);
  iVar1 = a->nid + -1;
  a->nid = iVar1;
  if (iVar1 == 0) {
    ASN1_OBJECT_free(a);
  }
  CRYPTO_free(param_1);
  return;
}
