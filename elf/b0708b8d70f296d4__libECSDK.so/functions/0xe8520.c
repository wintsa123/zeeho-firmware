// 功能：通过过程链接表转发对 i2v_GENERAL_NAMES 的调用。
// 名称：i2v_GENERAL_NAMES
// 地址：0xe8520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE *
i2v_GENERAL_NAMES(X509V3_EXT_METHOD *method,GENERAL_NAMES *gen,stack_st_CONF_VALUE *extlist)

{
  stack_st_CONF_VALUE *psVar1;

  psVar1 = i2v_GENERAL_NAMES(method,gen,extlist);
  return psVar1;
}
