// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、i2t_ASN1_OBJECT、X509V3_add_value，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_002151d8
// 地址：0x2151d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * FUN_002151d8(undefined4 param_1,_STACK *param_2,stack_st_CONF_VALUE *param_3)

{
  ASN1_OBJECT *a;
  int iVar1;
  int iVar2;
  stack_st_CONF_VALUE *local_6c;
  char acStack_68 [84];

  iVar2 = 0;
  local_6c = param_3;
  while( true ) {
    iVar1 = sk_num(param_2);
    if (iVar1 <= iVar2) break;
    a = sk_value(param_2,iVar2);
    i2t_ASN1_OBJECT(acStack_68,0x50,a);
    X509V3_add_value((char *)0x0,acStack_68,&local_6c);
    iVar2 = iVar2 + 1;
  }
  return local_6c;
}
