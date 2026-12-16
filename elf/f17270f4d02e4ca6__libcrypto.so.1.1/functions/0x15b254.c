// 功能：实现 X509_chain_up_ref：处理相关业务逻辑；调用 OPENSSL_sk_dup、OPENSSL_sk_num、OPENSSL_sk_value、X509_up_ref，根据条件分支处理，包含循环遍历。
// 名称：X509_chain_up_ref
// 地址：0x15b254
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_chain_up_ref(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar3;

  uVar1 = OPENSSL_sk_dup();
  iVar3 = 0;
  while( true ) {
    iVar2 = OPENSSL_sk_num(uVar1);
    if (iVar2 <= iVar3) break;
    OPENSSL_sk_value(uVar1,iVar3,extraout_r2,iVar2,in_r3);
    X509_up_ref();
    iVar3 = iVar3 + 1;
  }
  return;
}
