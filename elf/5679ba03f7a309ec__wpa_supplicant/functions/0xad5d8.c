// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000200aa、FUN_000204c8、X509_get_ext_d2i、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "suffix"，并访问全局量 DAT_000f6dd2，根据条件分支处理。
// 名称：FUN_000ad5d8
// 地址：0xad5d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad5d8(X509 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_2c [2];

  local_2c[0] = 0;
  pcVar6 = "suffix ";
  if (param_3 != 0) {
    pcVar6 = "";
  }
  do {
    while( true ) {
      iVar1 = FUN_000200aa(param_2,&DAT_000f6dd2,local_2c);
      if (iVar1 == 0) {
        return 0;
      }
      iVar8 = 0;
      iVar7 = local_2c[0] - iVar1;
      FUN_000204c8(2,"TLS: Match domain against %s%s",pcVar6,iVar1);
      pvVar2 = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
      for (iVar9 = 0; (pvVar2 != (void *)0x0 && (iVar3 = OPENSSL_sk_num(pvVar2), iVar9 < iVar3));
          iVar9 = iVar9 + 1) {
        piVar4 = (int *)OPENSSL_sk_value(pvVar2,iVar9);
        if (*piVar4 == 2) {
          iVar8 = iVar8 + 1;
          FUN_000208cc(2,"TLS: Certificate dNSName",((undefined4 *)piVar4[1])[2],
                       *(undefined4 *)piVar4[1]);
          iVar3 = FUN_000ad578(((undefined4 *)piVar4[1])[2],*(undefined4 *)piVar4[1],iVar1,iVar7,
                               param_3);
          if (iVar3 == 1) {
            pcVar6 = "Suffix match";
            if (param_3 != 0) {
              pcVar6 = "Match";
            }
            FUN_000204c8(2,"TLS: %s in dNSName found",pcVar6);
            OPENSSL_sk_pop_free(pvVar2,GENERAL_NAME_free);
            return 1;
          }
        }
      }
      OPENSSL_sk_pop_free(pvVar2,GENERAL_NAME_free);
      if (iVar8 == 0) break;
      FUN_000204c8(2,"TLS: None of the dNSName(s) matched");
    }
    iVar8 = -1;
    name = X509_get_subject_name(param_1);
    while (iVar8 = X509_NAME_get_index_by_NID(name,0xd,iVar8), iVar8 != -1) {
      ne = X509_NAME_get_entry(name,iVar8);
      if ((ne != (X509_NAME_ENTRY *)0x0) &&
         (pAVar5 = X509_NAME_ENTRY_get_data(ne), pAVar5 != (ASN1_STRING *)0x0)) {
        FUN_000208cc(2,"TLS: Certificate commonName",pAVar5->data,pAVar5->length);
        iVar9 = FUN_000ad578(pAVar5->data,pAVar5->length,iVar1,iVar7,param_3);
        if (iVar9 == 1) {
          pcVar6 = "Suffix match";
          if (param_3 != 0) {
            pcVar6 = "Match";
          }
          FUN_000204c8(2,"TLS: %s in commonName found",pcVar6);
          return 1;
        }
      }
    }
    FUN_000204c8(2,"TLS: No CommonName %smatch found",pcVar6);
  } while( true );
}
