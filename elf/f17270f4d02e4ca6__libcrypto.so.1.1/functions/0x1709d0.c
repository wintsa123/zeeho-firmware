// 功能：实现 X509V3_parse_list：解析输入并执行相应处理流程；调用 CRYPTO_strdup、ERR_put_error、FUN_0016fd54、X509V3_add_value、CRYPTO_free，使用字符串 "crypto/x509v3/v3_utl.c"，并访问全局量 LAB_00170a52，根据条件分支处理。
// 名称：X509V3_parse_list
// 地址：0x1709d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * X509V3_parse_list(char *line)

{
  byte *ptr;
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  stack_st_CONF_VALUE *local_24;

  pcVar5 = (char *)0x0;
  local_24 = (stack_st_CONF_VALUE *)0x0;
  ptr = (byte *)CRYPTO_strdup(line,"crypto/x509v3/v3_utl.c",0x127);
  if (ptr == (byte *)0x0) {
    ERR_put_error(0x22,0x6d,0x41,"crypto/x509v3/v3_utl.c",0x129);
  }
  else {
    uVar3 = (uint)*ptr;
    pbVar7 = ptr;
    if (uVar3 != 0) {
      iVar2 = 1;
      pbVar6 = ptr;
      do {
        if (uVar3 == 0xd || uVar3 == 10) break;
        if (iVar2 != 2) goto LAB_00170a52;
        while (uVar3 == 0x2c) {
          *pbVar7 = 0;
          pcVar1 = (char *)FUN_0016fd54(pbVar6);
          if (pcVar1 == (char *)0x0) {
            ERR_put_error(0x22,0x6d,0x6d,"crypto/x509v3/v3_utl.c",0x151);
            goto LAB_00170b08;
          }
          X509V3_add_value(pcVar5,pcVar1,&local_24);
          uVar3 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          pbVar6 = pbVar7;
          if (uVar3 < 0xe) {
            if ((int)((0x2401U >> uVar3) << 0x1f) < 0) goto LAB_00170a26;
            pcVar5 = (char *)0x0;
LAB_00170a5a:
            iVar2 = 1;
            pbVar4 = pbVar7 + 1;
            goto LAB_00170a1c;
          }
          pcVar5 = (char *)0x0;
LAB_00170a52:
          if (uVar3 != 0x3a) {
            if (uVar3 != 0x2c) goto LAB_00170a5a;
            *pbVar7 = 0;
            pcVar5 = (char *)FUN_0016fd54(pbVar6);
            pbVar4 = pbVar7 + 1;
            if (pcVar5 == (char *)0x0) {
              iVar2 = 0x143;
              goto LAB_00170afc;
            }
            X509V3_add_value(pcVar5,(char *)0x0,&local_24);
            iVar2 = 1;
            pbVar6 = pbVar4;
            goto LAB_00170a1c;
          }
          *pbVar7 = 0;
          pcVar5 = (char *)FUN_0016fd54(pbVar6);
          if (pcVar5 == (char *)0x0) {
            iVar2 = 0x139;
            goto LAB_00170afc;
          }
          uVar3 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          pbVar6 = pbVar7;
          if ((uVar3 < 0xe) && ((int)((0x2401U >> uVar3) << 0x1f) < 0)) goto LAB_00170ade;
        }
        pbVar4 = pbVar7 + 1;
        iVar2 = 2;
LAB_00170a1c:
        uVar3 = (uint)pbVar7[1];
        pbVar7 = pbVar4;
      } while (uVar3 != 0);
      pbVar7 = pbVar6;
      if (iVar2 == 2) {
LAB_00170ade:
        pcVar1 = (char *)FUN_0016fd54(pbVar7);
        if (pcVar1 == (char *)0x0) {
          ERR_put_error(0x22,0x6d,0x6d,"crypto/x509v3/v3_utl.c",0x160);
          goto LAB_00170b08;
        }
        X509V3_add_value(pcVar5,pcVar1,&local_24);
        goto LAB_00170a38;
      }
    }
LAB_00170a26:
    pcVar5 = (char *)FUN_0016fd54(pbVar7);
    if (pcVar5 != (char *)0x0) {
      X509V3_add_value(pcVar5,(char *)0x0,&local_24);
LAB_00170a38:
      CRYPTO_free(ptr);
      return local_24;
    }
    iVar2 = 0x168;
LAB_00170afc:
    ERR_put_error(0x22,0x6d,0x6c,"crypto/x509v3/v3_utl.c",iVar2);
  }
LAB_00170b08:
  CRYPTO_free(ptr);
  OPENSSL_sk_pop_free(local_24,X509V3_conf_free + 1);
  return (stack_st_CONF_VALUE *)0x0;
}
