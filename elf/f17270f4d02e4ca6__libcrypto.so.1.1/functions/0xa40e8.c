// 功能：实现 CT_POLICY_EVAL_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、time，使用字符串 "crypto/ct/ct_policy.c"，根据条件分支处理，读写参数对象字段。
// 名称：CT_POLICY_EVAL_CTX_new
// 地址：0xa40e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CT_POLICY_EVAL_CTX_new(void)

{
  int iVar1;
  time_t tVar2;

  iVar1 = CRYPTO_zalloc(0x18,"crypto/ct/ct_policy.c",0x1e);
  if (iVar1 == 0) {
    ERR_put_error(0x32,0x85,0x41,"crypto/ct/ct_policy.c",0x21);
  }
  else {
    tVar2 = time((time_t *)0x0);
    *(longlong *)(iVar1 + 0x10) = (longlong)(tVar2 + 300) * 1000;
  }
  return iVar1;
}
