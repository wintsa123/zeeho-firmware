// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_printf、sk_num、sk_value、GENERAL_NAME_print、BIO_puts，使用字符串 "%*sFull Name: "，并访问全局量 UNK_0031ed04，根据条件分支处理。
// 名称：FUN_001ed4a0
// 地址：0x1ed4a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ed4a0(undefined4 param_1,int *param_2,BIO *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  GENERAL_NAME *gen;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  ASN1_BIT_STRING *a;
  _STACK *p_Var6;
  X509_NAME local_3c;

  piVar5 = (int *)*param_2;
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == 0) {
      BIO_printf(param_3,"%*sFull Name:\n",param_4,"");
      p_Var6 = (_STACK *)piVar5[1];
      iVar2 = 0;
      while( true ) {
        iVar3 = sk_num(p_Var6);
        if (iVar3 <= iVar2) break;
        BIO_printf(param_3,"%*s",param_4 + 2,"");
        gen = sk_value(p_Var6,iVar2);
        GENERAL_NAME_print(param_3,gen);
        iVar2 = iVar2 + 1;
        BIO_puts(param_3,"\n");
      }
    }
    else {
      local_3c.entries = (stack_st_X509_NAME_ENTRY *)piVar5[1];
      BIO_printf(param_3,"%*sRelative Name:\n%*s",param_4,"",param_4 + 2,"");
      X509_NAME_print_ex(param_3,&local_3c,0,0x82031f);
      BIO_puts(param_3,"\n");
    }
  }
  if (0 < param_2[1]) {
    BIO_printf(param_3,"%*sOnly User Certificates\n",param_4,"");
  }
  if (0 < param_2[2]) {
    BIO_printf(param_3,"%*sOnly CA Certificates\n",param_4,"");
  }
  if (0 < param_2[4]) {
    BIO_printf(param_3,"%*sIndirect CRL\n",param_4,"");
  }
  a = (ASN1_BIT_STRING *)param_2[3];
  if (a != (ASN1_BIT_STRING *)0x0) {
    bVar1 = true;
    BIO_printf(param_3,"%*s%s:\n%*s",param_4,"","Only Some Reasons",param_4 + 2,"");
    puVar4 = &UNK_0031ed04;
    do {
      HintPreloadData(puVar4);
      iVar2 = ASN1_BIT_STRING_get_bit(a,*(int *)(puVar4 + -0x4c));
      if (iVar2 != 0) {
        if (!bVar1) {
          BIO_puts(param_3,", ");
        }
        bVar1 = false;
        BIO_puts(param_3,*(char **)(puVar4 + -0x48));
      }
      piVar5 = (int *)(puVar4 + -0x3c);
      puVar4 = puVar4 + 0xc;
    } while (*piVar5 != 0);
    if (bVar1) {
      BIO_puts(param_3,"<EMPTY>\n");
    }
    else {
      BIO_puts(param_3,"\n");
    }
  }
  if (0 < param_2[5]) {
    BIO_printf(param_3,"%*sOnly Attribute Certificates\n",param_4,"");
  }
  if ((((*param_2 == 0) && (param_2[1] < 1)) && (param_2[2] < 1)) &&
     (((param_2[4] < 1 && (param_2[3] == 0)) && (param_2[5] < 1)))) {
    BIO_printf(param_3,"%*s<EMPTY>\n",param_4,"");
  }
  return 1;
}
