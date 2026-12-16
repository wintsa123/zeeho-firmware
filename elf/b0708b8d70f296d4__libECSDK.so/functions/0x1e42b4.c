// 功能：实现 X509_cmp_time：处理相关业务逻辑；调用 __ctype_b_loc、X509_time_adj、ASN1_TIME_diff、ASN1_TIME_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_cmp_time
// 地址：0x1e42b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_cmp_time(ASN1_TIME *s,time_t *t)

{
  ushort **ppuVar1;
  ASN1_TIME *a;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  int local_20;
  int local_1c [2];

  if (s->type == 0x17) {
    if (s->length != 0xd) {
      return 0;
    }
    iVar5 = 0xd;
  }
  else {
    if (s->type != 0x18) {
      return 0;
    }
    iVar5 = s->length;
    if (iVar5 != 0xf) {
      return 0;
    }
  }
  ppuVar1 = __ctype_b_loc();
  pbVar2 = s->data;
  pbVar4 = pbVar2;
  do {
    pbVar3 = pbVar4 + 1;
    if (((*ppuVar1)[*pbVar4] & 0x800) == 0) {
      return 0;
    }
    pbVar4 = pbVar3;
  } while ((int)pbVar3 - (int)pbVar2 < iVar5 + -1);
  if (pbVar2[iVar5 + -1] != 0x5a) {
    return 0;
  }
  a = X509_time_adj((ASN1_TIME *)0x0,0,t);
  if ((a == (ASN1_TIME *)0x0) || (iVar5 = ASN1_TIME_diff(&local_20,local_1c,s,a), iVar5 == 0)) {
    iVar5 = 0;
  }
  else if (local_20 < 0) {
    iVar5 = 1;
  }
  else if (local_1c[0] < 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = -1;
  }
  ASN1_TIME_free(a);
  return iVar5;
}
