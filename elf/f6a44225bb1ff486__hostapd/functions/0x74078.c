// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_get_error、ERR_error_string、FUN_000337a0、free、strdup，使用字符串 "%s: Clearing pending SSL error: %s"，并访问全局量 LAB_0007415c，根据条件分支处理。
// 名称：FUN_00074078
// 地址：0x74078
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00074078(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  char *pcVar2;
  int iVar3;
  BIO *pBVar4;
  char *pcVar5;
  stack_st_X509_NAME *name_list;
  DH *dh;
  DSA *r;
  SSL *s;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  SSL_CTX *ctx;
  SSL_CTX *pSVar9;
  undefined4 *puVar10;
  undefined4 *local_24;

  ctx = (SSL_CTX *)*param_1;
  puVar10 = param_1;
  local_24 = param_2;
  while (uVar1 = ERR_get_error(), uVar1 != 0) {
    pcVar2 = ERR_error_string(uVar1,(char *)0x0);
    FUN_000337a0(3,"%s: Clearing pending SSL error: %s","tls_global_set_params",pcVar2,puVar10);
  }
  free((void *)param_1[8]);
  pcVar2 = (char *)param_2[0x20];
  param_1[8] = 0;
  if (pcVar2 != (char *)0x0) {
    pcVar2 = strdup(pcVar2);
    param_1[8] = pcVar2;
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  pcVar2 = (char *)*param_2;
  if (pcVar2 != (char *)0x0) {
    pSVar9 = (SSL_CTX *)*param_1;
    iVar3 = SSL_CTX_load_verify_locations(pSVar9,pcVar2,(char *)0x0);
    if (iVar3 != 1) {
      FUN_00070f1c(4,"tls_global_ca_cert","Failed to load root certificates");
      goto LAB_0007415c;
    }
    FUN_000337a0(2,"TLS: Trusted root certificate(s) loaded");
    name_list = SSL_load_client_CA_file(pcVar2);
    SSL_CTX_set_client_CA_list(pSVar9,name_list);
    free((void *)param_1[4]);
    pcVar2 = strdup(pcVar2);
    param_1[4] = pcVar2;
  }
  iVar3 = FUN_00071d24(*param_1,param_2[8]);
  if ((((iVar3 != 0) || (iVar3 = FUN_00072b04(param_1,param_2[0xc],param_2[0x10]), iVar3 != 0)) ||
      (iVar3 = FUN_00071d24(*param_1,param_2[9]), iVar3 != 0)) ||
     (iVar3 = FUN_00072b04(param_1,param_2[0xd],param_2[0x11]), iVar3 != 0)) goto LAB_0007415c;
  pcVar2 = (char *)param_2[0x12];
  if (pcVar2 == (char *)0x0) goto LAB_0007422c;
  pSVar9 = (SSL_CTX *)*param_1;
  if (pSVar9 == (SSL_CTX *)0x0) goto LAB_0007415c;
  pBVar4 = BIO_new_file(pcVar2,"r");
  if (pBVar4 == (BIO *)0x0) {
    uVar1 = ERR_get_error();
    pcVar5 = ERR_error_string(uVar1,(char *)0x0);
    FUN_000337a0(3,"TLS: Failed to open DH file \'%s\': %s",pcVar2,pcVar5);
    goto LAB_0007415c;
  }
  dh = PEM_read_bio_DHparams(pBVar4,(DH **)0x0,(undefined1 *)0x0,(void *)0x0);
  BIO_free(pBVar4);
  if (dh == (DH *)0x0) {
    uVar1 = ERR_get_error();
    pcVar5 = ERR_error_string(uVar1,(char *)0x0);
    FUN_000337a0(2,"TLS: Failed to parse DH file \'%s\': %s - trying to parse as DSA params",pcVar2,
                 pcVar5);
    pBVar4 = BIO_new_file(pcVar2,"r");
    if (pBVar4 != (BIO *)0x0) {
      r = PEM_read_bio_DSAparams(pBVar4,(DSA **)0x0,(undefined1 *)0x0,(void *)0x0);
      BIO_free(pBVar4);
      if (r == (DSA *)0x0) {
        uVar1 = ERR_get_error();
        pcVar5 = ERR_error_string(uVar1,(char *)0x0);
        FUN_000337a0(2,"TLS: Failed to parse DSA file \'%s\': %s",pcVar2,pcVar5);
      }
      else {
        FUN_000337a0(2,"TLS: DH file in DSA param format");
        dh = DSA_dup_DH(r);
        DSA_free(r);
        if (dh != (DH *)0x0) goto LAB_0007435e;
        FUN_000337a0(3,"TLS: Failed to convert DSA params into DH params");
      }
    }
    FUN_000337a0(3,"TLS: Failed to read/parse DH/DSA file \'%s\'",pcVar2);
  }
  else {
LAB_0007435e:
    lVar7 = SSL_CTX_ctrl(pSVar9,3,0,dh);
    if (lVar7 == 1) {
      DH_free(dh);
LAB_0007422c:
      if (((char *)param_2[0x1b] == (char *)0x0) ||
         (iVar3 = SSL_CTX_set_cipher_list(ctx,(char *)param_2[0x1b]), iVar3 == 1)) {
        pcVar2 = (char *)param_2[0x1c];
        if ((pcVar2 == (char *)0x0) ||
           ((*pcVar2 == '\0' || (lVar7 = SSL_CTX_ctrl(ctx,0x5c,0,pcVar2), lVar7 == 1)))) {
          if ((int)(param_2[0x1d] << 0x1d) < 0) {
            SSL_CTX_set_options();
          }
          else {
            SSL_CTX_clear_options(ctx,0x4000);
          }
          SSL_CTX_callback_ctrl(ctx,0x3f,(_func_3520 *)&LAB_000714b4_1);
          SSL_CTX_ctrl(ctx,0x40,0,ctx);
          iVar3 = DAT_000d0318;
          free(*(void **)(DAT_000d0318 + 0xc));
          pcVar2 = (char *)0x0;
          if ((char *)param_2[0x1e] != (char *)0x0) {
            pcVar2 = strdup((char *)param_2[0x1e]);
          }
          *(char **)(iVar3 + 0xc) = pcVar2;
          s = SSL_new(ctx);
          if (s != (SSL *)0x0) {
            FUN_000337a0(2,"OpenSSL: Enabled cipher suites in priority order");
            iVar3 = 0;
            while (pcVar2 = SSL_get_cipher_list(s,iVar3), pcVar2 != (char *)0x0) {
              FUN_000337a0(2,"Cipher %d: %s",iVar3,pcVar2);
              iVar3 = iVar3 + 1;
            }
            SSL_free(s);
          }
          iVar3 = SSL_CTX_ctrl(ctx,0x75,1,(void *)0x0);
          while (iVar3 == 1) {
            FUN_000337a0(2,"OpenSSL: Configured certificate chain");
            lVar7 = SSL_CTX_ctrl(ctx,0x73,0,&local_24);
            if (lVar7 == 1) {
              iVar3 = OPENSSL_sk_num(local_24);
              while (0 < iVar3) {
                iVar6 = OPENSSL_sk_value(local_24,iVar3 + -1);
                if (iVar6 != 0) {
                  FUN_00071d6c(iVar3,iVar6);
                }
                iVar3 = iVar3 + -1;
              }
            }
            iVar3 = SSL_CTX_get0_certificate(ctx);
            if (iVar3 != 0) {
              FUN_00071d6c(0,iVar3);
            }
            iVar3 = SSL_CTX_ctrl(ctx,0x75,2,(void *)0x0);
          }
          SSL_CTX_ctrl(ctx,0x75,1,(void *)0x0);
          return 0;
        }
        uVar8 = param_2[0x1c];
        pcVar2 = "OpenSSL: Failed to set ECDH curves \'%s\'";
      }
      else {
        uVar8 = param_2[0x1b];
        pcVar2 = "OpenSSL: Failed to set cipher string \'%s\'";
      }
      FUN_000337a0(3,pcVar2,uVar8);
      return 0xffffffff;
    }
    uVar1 = ERR_get_error();
    pcVar5 = ERR_error_string(uVar1,(char *)0x0);
    FUN_000337a0(3,"TLS: Failed to set DH params from \'%s\': %s",pcVar2,pcVar5);
    DH_free(dh);
  }
LAB_0007415c:
  FUN_000337a0(3,"TLS: Failed to set global parameters");
  return 0xffffffff;
}
