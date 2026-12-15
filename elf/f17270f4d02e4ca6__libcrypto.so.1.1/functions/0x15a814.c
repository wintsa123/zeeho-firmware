// 功能：实现 X509at_add1_attr：设置、写入或发送数据；调用 ERR_put_error、OPENSSL_sk_new_null、X509_ATTRIBUTE_dup、OPENSSL_sk_push、X509_ATTRIBUTE_free，使用字符串 "crypto/x509/x509_att.c"，并访问全局量 LAB_0015a85e，根据条件分支处理。
// 名称：X509at_add1_attr
// 地址：0x15a814
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_ATTRIBUTE * X509at_add1_attr(stack_st_X509_ATTRIBUTE **x,X509_ATTRIBUTE *attr)

{
  X509_ATTRIBUTE *a;
  int iVar1;
  stack_st_X509_ATTRIBUTE *psVar2;

  if (x == (stack_st_X509_ATTRIBUTE **)0x0) {
    ERR_put_error(0xb,0x87,0x43,"crypto/x509/x509_att.c",0x50);
    psVar2 = (stack_st_X509_ATTRIBUTE *)0x0;
    a = (X509_ATTRIBUTE *)0x0;
  }
  else {
    psVar2 = *x;
    if ((psVar2 == (stack_st_X509_ATTRIBUTE *)0x0) &&
       (psVar2 = (stack_st_X509_ATTRIBUTE *)OPENSSL_sk_new_null(),
       psVar2 == (stack_st_X509_ATTRIBUTE *)0x0)) {
      a = (X509_ATTRIBUTE *)0x0;
    }
    else {
      a = X509_ATTRIBUTE_dup(attr);
      if (a == (X509_ATTRIBUTE *)0x0) goto LAB_0015a85e;
      iVar1 = OPENSSL_sk_push(psVar2,a);
      if (iVar1 != 0) {
        if (*x == (stack_st_X509_ATTRIBUTE *)0x0) {
          *x = psVar2;
          return psVar2;
        }
        return psVar2;
      }
    }
    ERR_put_error(0xb,0x87,0x41,"crypto/x509/x509_att.c",0x62);
  }
LAB_0015a85e:
  X509_ATTRIBUTE_free(a);
  OPENSSL_sk_free(psVar2);
  return (stack_st_X509_ATTRIBUTE *)0x0;
}
