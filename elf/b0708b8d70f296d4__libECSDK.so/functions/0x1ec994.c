// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、BIO_printf、i2a_ASN1_OBJECT、BIO_puts，使用字符串 "%*sPolicy:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ec994
// 地址：0x1ec994
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ec994(undefined4 param_1,_STACK *param_2,BIO *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  while( true ) {
    iVar1 = sk_num(param_2);
    iVar4 = iVar3 + 1;
    if (iVar1 <= iVar3) break;
    puVar2 = sk_value(param_2,iVar3);
    BIO_printf(param_3,"%*sPolicy: ",param_4,"");
    i2a_ASN1_OBJECT(param_3,(ASN1_OBJECT *)*puVar2);
    BIO_puts(param_3,"\n");
    iVar3 = iVar4;
    if (puVar2[1] != 0) {
      FUN_001ec7d0(param_3,puVar2[1],param_4 + 2);
    }
  }
  return 1;
}
