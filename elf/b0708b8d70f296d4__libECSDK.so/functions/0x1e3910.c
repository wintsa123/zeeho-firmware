// 功能：实现 X509_find_by_issuer_and_serial：查询、读取或获取所需数据；调用 sk_num、sk_value、X509_issuer_and_serial_cmp，操作全局量 LAB_001e3946，根据条件分支处理，包含循环遍历。
// 名称：X509_find_by_issuer_and_serial
// 地址：0x1e3910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * X509_find_by_issuer_and_serial(stack_st_X509 *sk,X509_NAME *name,ASN1_INTEGER *serial)

{
  int iVar1;
  int iVar2;
  X509 *a;
  X509_CINF XStack_b4;
  X509_CINF *local_80 [27];

  if (sk == (stack_st_X509 *)0x0) {
LAB_001e3946:
    a = (X509 *)0x0;
  }
  else {
    local_80[0] = &XStack_b4;
    iVar2 = 0;
    XStack_b4.serialNumber = serial;
    XStack_b4.issuer = name;
    do {
      iVar1 = sk_num(&sk->stack);
      if (iVar1 <= iVar2) goto LAB_001e3946;
      a = sk_value(&sk->stack,iVar2);
      iVar1 = X509_issuer_and_serial_cmp(a,(X509 *)local_80);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
  }
  return a;
}
