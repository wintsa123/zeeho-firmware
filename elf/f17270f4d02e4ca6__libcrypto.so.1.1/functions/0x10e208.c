// 功能：实现 EVP_PKEY_cmp_parameters：处理相关业务逻辑；根据条件分支处理，使用常量 0x0010e21e，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：EVP_PKEY_cmp_parameters
// 地址：0x10e208
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_cmp_parameters(EVP_PKEY *a,EVP_PKEY *b)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (a->type == b->type) {
    if ((a->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(a->ameth + 0x4c), UNRECOVERED_JUMPTABLE != (code *)0x0))
    {
                    /* WARNING: Could not recover jumptable at 0x0010e21e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    iVar1 = -2;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
