// 功能：实现 NAME_CONSTRAINTS_check_CN：检查条件或比较数据并返回判断结果；调用 X509_get_subject_name、X509_NAME_get_index_by_NID、X509_NAME_get_entry、X509_NAME_ENTRY_get_data、ASN1_STRING_to_UTF8，操作全局量 LAB_0016d342、LAB_0016d3ca，根据条件分支处理，包含循环遍历。
// 名称：NAME_CONSTRAINTS_check_CN
// 地址：0x16d314
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NAME_CONSTRAINTS_check_CN(X509 *param_1,int param_2)

{
  byte *pbVar1;
  bool bVar2;
  byte *ptr;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int lastpos;
  bool bVar8;
  byte *local_3c;
  undefined4 local_38;
  size_t *local_34;
  size_t local_30 [2];
  byte *local_28;
  undefined4 local_24;

  name = X509_get_subject_name(param_1);
  lastpos = -1;
  local_24 = 0;
  local_30[1] = 0x16;
  local_38 = 2;
  local_34 = local_30;
LAB_0016d342:
  lastpos = X509_NAME_get_index_by_NID(name,0xd,lastpos);
  if (lastpos == -1) {
    return 0;
  }
  ne = X509_NAME_get_entry(name,lastpos);
  in = X509_NAME_ENTRY_get_data(ne);
  sVar3 = ASN1_STRING_to_UTF8(&local_3c,in);
  ptr = local_3c;
  if ((int)sVar3 < 0) {
    return 0x11;
  }
  if (sVar3 != 0) {
    pbVar7 = local_3c + sVar3;
    do {
      pbVar7 = pbVar7 + -1;
      if (*pbVar7 != 0) {
        sVar4 = strlen((char *)local_3c);
        if (sVar4 != sVar3) goto LAB_0016d3ca;
        bVar2 = false;
        pbVar7 = ptr + -1;
        goto LAB_0016d394;
      }
      sVar3 = sVar3 - 1;
    } while (sVar3 != 0);
  }
  sVar3 = strlen((char *)local_3c);
  if (sVar3 != 0) {
LAB_0016d3ca:
    CRYPTO_free(ptr);
    return 0x35;
  }
  goto LAB_0016d3b2;
LAB_0016d394:
  do {
    pbVar1 = pbVar7 + 1;
    uVar6 = (uint)*pbVar1;
    if (0x19 < (uVar6 & 0xffffffdf) - 0x41) {
      bVar8 = 0x5e < uVar6;
      if (uVar6 != 0x5f) {
        bVar8 = 8 < uVar6 - 0x30;
      }
      if (bVar8 && (uVar6 != 0x5f && uVar6 - 0x30 != 9)) {
        if ((pbVar1 == ptr) || ((int)(sVar3 - 1) <= (int)pbVar1 - (int)ptr)) goto LAB_0016d3b2;
        if (uVar6 != 0x2d) {
          if ((((uVar6 != 0x2e) || (pbVar7[2] == 0x2e)) || (*pbVar7 == 0x2d)) || (pbVar7[2] == 0x2d)
             ) goto LAB_0016d3b2;
          bVar2 = true;
        }
      }
    }
    pbVar7 = pbVar1;
  } while (ptr + -1 + sVar3 != pbVar1);
  if (bVar2) {
    local_28 = ptr;
    local_30[0] = sVar3;
    iVar5 = FUN_0016cfe0(&local_38,param_2,param_2 + 4);
    CRYPTO_free(ptr);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  else {
LAB_0016d3b2:
    CRYPTO_free(ptr);
  }
  goto LAB_0016d342;
}
