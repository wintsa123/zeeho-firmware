// 功能：实现 i2v_GENERAL_NAMES：处理相关业务逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、i2v_GENERAL_NAME、OPENSSL_sk_new_null，根据条件分支处理，包含循环遍历。
// 名称：i2v_GENERAL_NAMES
// 地址：0x168174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE *
i2v_GENERAL_NAMES(X509V3_EXT_METHOD *method,GENERAL_NAMES *gen,stack_st_CONF_VALUE *extlist)

{
  GENERAL_NAME *gen_00;
  int iVar1;
  stack_st_CONF_VALUE *psVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    iVar1 = OPENSSL_sk_num(gen);
    if (iVar1 <= iVar3) break;
    gen_00 = (GENERAL_NAME *)OPENSSL_sk_value(gen,iVar3);
    extlist = i2v_GENERAL_NAME(method,gen_00,extlist);
    iVar3 = iVar3 + 1;
  }
  if (extlist == (stack_st_CONF_VALUE *)0x0) {
    psVar2 = (stack_st_CONF_VALUE *)OPENSSL_sk_new_null();
    return psVar2;
  }
  return extlist;
}
