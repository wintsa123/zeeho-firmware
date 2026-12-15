// 功能：实现 EVP_PKEY_cmp：处理相关业务逻辑；根据条件分支处理，使用常量 0x001d36ce，返回处理结果，反编译提示：通过 pEVar2 + 0x48 处的函数指针间接调用。
// 名称：EVP_PKEY_cmp
// 地址：0x1d36a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_cmp(EVP_PKEY *a,EVP_PKEY *b)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;

  if (a->type != b->type) {
    return -1;
  }
  pEVar2 = a->ameth;
  if (pEVar2 != (EVP_PKEY_ASN1_METHOD *)0x0) {
    if (*(code **)(pEVar2 + 0x48) != (code *)0x0) {
      iVar1 = (**(code **)(pEVar2 + 0x48))();
      if (iVar1 < 1) {
        return iVar1;
      }
      pEVar2 = a->ameth;
    }
    if (*(code **)(pEVar2 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d36ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(pEVar2 + 0x1c))(a,b);
      return iVar1;
    }
  }
  return -2;
}
