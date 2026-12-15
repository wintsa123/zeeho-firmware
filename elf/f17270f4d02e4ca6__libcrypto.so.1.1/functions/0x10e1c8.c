// 功能：实现 EVP_PKEY_size：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x0010e1d2，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：EVP_PKEY_size
// 地址：0x10e1c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_size(EVP_PKEY *pkey)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((pkey == (EVP_PKEY *)0x0) || (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(pkey->ameth + 0x30), UNRECOVERED_JUMPTABLE == (code *)0x0))
  {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0010e1d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
