// 功能：实现 X509_check_email：检查条件或比较数据并返回判断结果；调用 strlen、memchr、X509_get_ext_d2i、sk_num、sk_value，操作全局量 LAB_001eac4a，根据条件分支处理，包含循环遍历。
// 名称：X509_check_email
// 地址：0x1eac0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_email(X509 *param_1,char *param_2,size_t param_3,uint param_4)

{
  bool bVar1;
  uchar *ptr;
  _STACK *a;
  int iVar2;
  int *piVar3;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  void *pvVar4;
  int iVar5;
  size_t __n;
  uchar *local_2c [2];

  if (param_2 == (char *)0x0) {
    return -2;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    if (param_3 < 2) {
      __n = param_3;
      if (param_3 != 0) {
        __n = 1;
      }
      goto LAB_001eac4a;
    }
    __n = param_3 - 1;
  }
  else {
    if (param_3 < 2) {
      pvVar4 = memchr(param_2,0,1);
      if (pvVar4 != (void *)0x0) {
        return -2;
      }
      __n = 1;
      goto LAB_001eac4a;
    }
    __n = param_3 - 1;
    pvVar4 = memchr(param_2,0,__n);
    if (pvVar4 != (void *)0x0) {
      return -2;
    }
  }
  if (param_2[__n] != '\0') {
    __n = param_3;
  }
LAB_001eac4a:
  bVar1 = false;
  a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  iVar5 = 0;
  if (a != (_STACK *)0x0) {
    iVar2 = sk_num(a);
    if (0 < iVar2) {
      do {
        piVar3 = sk_value(a,iVar5);
        if (*piVar3 == 1) {
          piVar3 = (int *)piVar3[1];
          if ((((piVar3[2] != 0) && (*piVar3 != 0)) && (piVar3[1] == 0x16)) &&
             (iVar2 = FUN_001e9a68(piVar3[2],*piVar3,param_2,__n,param_4 & 0xffff7fff), iVar2 != 0))
          {
            GENERAL_NAMES_free((GENERAL_NAMES *)a);
            return iVar2;
          }
          bVar1 = true;
        }
        iVar5 = iVar5 + 1;
        iVar2 = sk_num(a);
      } while (iVar5 < iVar2);
    }
    GENERAL_NAMES_free((GENERAL_NAMES *)a);
    if ((bVar1) && (-1 < (int)(param_4 << 0x1f))) {
      return 0;
    }
  }
  iVar5 = -1;
  name = X509_get_subject_name(param_1);
  while( true ) {
    do {
      iVar5 = X509_NAME_get_index_by_NID(name,0x30,iVar5);
      if (iVar5 < 0) {
        return 0;
      }
      ne = X509_NAME_get_entry(name,iVar5);
      in = X509_NAME_ENTRY_get_data(ne);
    } while ((in->data == (uchar *)0x0) || (in->length == 0));
    iVar2 = ASN1_STRING_to_UTF8(local_2c,in);
    ptr = local_2c[0];
    if (iVar2 < 0) break;
    iVar2 = FUN_001e9a68(local_2c[0],iVar2,param_2,__n,param_4 & 0xffff7fff);
    CRYPTO_free(ptr);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return -1;
}
