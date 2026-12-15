// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_clear_error、BIO_ctrl、PEM_read_bio、PEM_read_bio_ex、strlen，使用字符串 "crypto/store/loader_file.c"，并访问全局量 LAB_0014f7c8，根据条件分支处理。
// 名称：FUN_0014f6b8
// 地址：0x14f6b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_0014f6b8(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  size_t sVar7;
  ulong uVar8;
  size_t sVar9;
  void *pvVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  BUF_MEM *a;
  undefined **local_190;
  char *local_18c;
  char *local_174;
  uchar *local_170;
  size_t local_16c;
  char *local_15c;
  char *local_148;
  char *local_144;
  uchar *local_140;
  size_t local_13c;
  EVP_CIPHER *local_138;
  int local_134;
  undefined4 local_130;
  undefined *local_12c;
  EVP_CIPHER_INFO local_128 [13];

  param_1[1] = 0;
  ERR_clear_error();
  if (*param_1 != 2) {
    do {
      local_128[0].cipher = (EVP_CIPHER *)0x0;
      if (param_1[4] != 0) {
        pvVar2 = (void *)(**(code **)(param_1[4] + 4))
                                   (0,0,0,0,param_1 + 5,local_128,param_2,param_3);
        if (pvVar2 != (void *)0x0) {
          return pvVar2;
        }
        piVar4 = param_1 + 4;
        (**(code **)(*piVar4 + 0xc))(param_1 + 5);
        piVar4[0] = 0;
        piVar4[1] = 0;
      }
      if (*param_1 == 2) {
        lVar14 = param_1[4];
      }
      else {
        lVar14 = BIO_ctrl((BIO *)param_1[3],2,0,(void *)0x0);
      }
      if (lVar14 != 0) {
        return (void *)0x0;
      }
      pvVar2 = (void *)0x0;
      do {
        local_148 = (char *)0x0;
        local_144 = (char *)0x0;
        local_140 = (uchar *)0x0;
        local_13c = 0;
        if (*param_1 == 1) {
          if ((param_1[2] & 1U) == 0) {
            iVar3 = PEM_read_bio((BIO *)param_1[3],&local_148,&local_144,&local_140,
                                 (long *)&local_13c);
          }
          else {
            iVar3 = PEM_read_bio_ex((BIO *)param_1[3],&local_148,&local_144,&local_140,&local_13c,3)
            ;
          }
          pcVar13 = local_144;
          if (0 < iVar3) {
            local_15c = local_144;
            sVar7 = strlen(local_144);
            if (sVar7 < 0xb) goto LAB_0014f7c8;
            iVar3 = PEM_get_EVP_CIPHER_INFO(pcVar13,local_128);
            if (iVar3 != 0) {
              local_12c = &DAT_001ab8a8;
              local_134 = param_2;
              local_130 = param_3;
              iVar3 = PEM_do_header(local_128,local_140,(long *)&local_13c,&DAT_0014eba9,&local_134)
              ;
              if (iVar3 != 0) goto LAB_0014f7c2;
            }
          }
LAB_0014fac8:
          iVar3 = -1;
          param_1[1] = param_1[1] + 1;
          pcVar13 = local_148;
        }
        else {
          local_128[0].cipher = (EVP_CIPHER *)0x0;
          iVar3 = FUN_000663e8(param_1[3],local_128);
          if (iVar3 < 0) goto LAB_0014fac8;
          local_13c = (local_128[0].cipher)->nid;
          local_140 = (uchar *)(local_128[0].cipher)->block_size;
          CRYPTO_free(local_128[0].cipher);
LAB_0014f7c2:
          local_15c = local_144;
LAB_0014f7c8:
          iVar3 = -1;
          local_170 = local_140;
          local_174 = local_148;
          a = (BUF_MEM *)0x0;
          local_18c = (char *)0x0;
          local_16c = local_13c;
          while( true ) {
            local_138 = (EVP_CIPHER *)0x0;
            piVar4 = (int *)CRYPTO_zalloc(0x1c,"crypto/store/loader_file.c",0x3e5);
            if (piVar4 == (int *)0x0) break;
            iVar3 = 0;
            pvVar2 = (void *)0x0;
            local_190 = &PTR_DAT_001d4850;
            do {
              while( true ) {
                local_128[0].cipher = (EVP_CIPHER *)0x0;
                ppuVar12 = local_190 + 1;
                puVar11 = *local_190;
                local_134 = 0;
                pvVar5 = (void *)(**(code **)(puVar11 + 4))
                                           (local_174,local_15c,local_170,local_16c,local_128,
                                            &local_134,param_2,param_3);
                pvVar10 = pvVar2;
                local_190 = ppuVar12;
                if (0 < local_134) break;
LAB_0014f81e:
                pvVar2 = pvVar10;
                if (ppuVar12 == (undefined **)&DAT_001d486c) goto LAB_0014f8ac;
              }
              piVar4[iVar3] = (int)puVar11;
              if (local_138 != (EVP_CIPHER *)0x0) {
                (**(code **)(puVar11 + 0xc))(&local_138);
              }
              iVar3 = iVar3 + local_134;
              if (pvVar2 == (void *)0x0) {
                pvVar10 = pvVar5;
              }
              local_138 = local_128[0].cipher;
              if (iVar3 < 2) goto LAB_0014f81e;
              OSSL_STORE_INFO_free(pvVar2);
              OSSL_STORE_INFO_free(pvVar5);
              pvVar2 = (void *)0x0;
              if (*(code **)(puVar11 + 0xc) != (code *)0x0) {
                (**(code **)(puVar11 + 0xc))(&local_138);
              }
              local_138 = (EVP_CIPHER *)0x0;
            } while (ppuVar12 != (undefined **)&DAT_001d486c);
LAB_0014f8ac:
            if ((iVar3 == 1) && (*(int *)(*piVar4 + 0x10) != 0)) {
              param_1[4] = *piVar4;
              param_1[5] = (int)local_138;
            }
            CRYPTO_free(piVar4);
            CRYPTO_free(local_18c);
            BUF_MEM_free(a);
            if (pvVar2 == (void *)0x0) goto LAB_0014f948;
            iVar6 = OSSL_STORE_INFO_get_type(pvVar2);
            if (iVar6 != -1) {
              ERR_clear_error();
              pcVar13 = local_148;
              goto LAB_0014f962;
            }
            local_18c = (char *)FUN_001507f0(pvVar2);
            a = (BUF_MEM *)FUN_001507e4(pvVar2);
            local_170 = (uchar *)a->data;
            local_16c = a->length;
            CRYPTO_free(pvVar2);
            local_174 = local_18c;
          }
          ERR_put_error(0x2c,0x7c,0x41,"crypto/store/loader_file.c",0x3e9);
          CRYPTO_free(local_18c);
          BUF_MEM_free(a);
LAB_0014f948:
          pcVar13 = local_148;
          if (local_148 == (char *)0x0) {
            if (iVar3 < 2) goto LAB_0014f958;
            ERR_put_error(0x2c,0x77,0x6b,"crypto/store/loader_file.c",0x540);
            pcVar13 = local_148;
LAB_0014fb0a:
            pvVar2 = (void *)0x0;
            param_1[1] = param_1[1] + 1;
          }
          else {
            if (1 < iVar3) goto LAB_0014fb0a;
LAB_0014f958:
            if (iVar3 == 1) {
              uVar8 = ERR_peek_error();
              if (uVar8 == 0) {
                ERR_put_error(0x2c,0x77,0x6e,"crypto/store/loader_file.c",0x548);
                pcVar13 = (char *)0x0;
                if (local_148 == (char *)0x0) goto LAB_0014fb0a;
                pvVar2 = (void *)0x0;
                ERR_add_error_data(3,"PEM type is \'",local_148,"\'");
                param_1[1] = param_1[1] + 1;
                pcVar13 = local_148;
              }
              else {
                pvVar2 = (void *)0x0;
                param_1[1] = param_1[1] + 1;
                pcVar13 = local_148;
              }
            }
            else {
              pvVar2 = (void *)0x0;
            }
          }
        }
LAB_0014f962:
        if (param_1[2] << 0x1f < 0) {
          CRYPTO_secure_clear_free(pcVar13,0,"crypto/store/loader_file.c",0x447);
        }
        else {
          CRYPTO_free(pcVar13);
        }
        if (param_1[2] << 0x1f < 0) {
          CRYPTO_secure_clear_free(local_144,0,"crypto/store/loader_file.c",0x447);
        }
        else {
          CRYPTO_free(local_144);
        }
        if (param_1[2] << 0x1f < 0) {
          CRYPTO_secure_clear_free(local_140,local_13c,"crypto/store/loader_file.c",0x447);
        }
        else {
          CRYPTO_free(local_140);
        }
        if (iVar3 != 0) {
          if (1 < iVar3) {
            return (void *)0x0;
          }
          break;
        }
        if (*param_1 == 2) {
          iVar3 = param_1[4];
LAB_0014f9e4:
          if (iVar3 != 0) break;
        }
        else if ((param_1[4] == 0) ||
                (iVar3 = (**(code **)(param_1[4] + 8))(param_1[5]), iVar3 != 0)) {
          iVar3 = BIO_ctrl((BIO *)param_1[3],2,0,(void *)0x0);
          goto LAB_0014f9e4;
        }
      } while (param_1[1] < 1);
      if (pvVar2 == (void *)0x0) {
        return (void *)0x0;
      }
      iVar3 = param_1[0xb];
      if (iVar3 == 0) {
        return pvVar2;
      }
      iVar6 = OSSL_STORE_INFO_get_type(pvVar2);
      if (iVar3 == iVar6) {
        return pvVar2;
      }
      OSSL_STORE_INFO_free(pvVar2);
    } while( true );
  }
  pcVar13 = (char *)param_1[9];
  if (pcVar13 != (char *)0x0) {
    do {
      if (*pcVar13 != '.') {
        if ((char)param_1[6] == '\0') goto LAB_0014fbfa;
        iVar3 = param_1[0xb];
        if (((iVar3 == 4 || (iVar3 == 0 || iVar3 == 5)) &&
            (iVar6 = strncasecmp(pcVar13,(char *)(param_1 + 6),8), iVar6 == 0)) &&
           (pcVar13[8] == '.')) {
          cVar1 = pcVar13[9];
          if (cVar1 == 'r') {
            if (iVar3 == 5 || iVar3 == 0) {
              cVar1 = pcVar13[10];
              pcVar13 = pcVar13 + 10;
              goto LAB_0014fbd4;
            }
          }
          else if (iVar3 != 5) {
            pcVar13 = pcVar13 + 9;
LAB_0014fbd4:
            iVar3 = FUN_000a5114(cVar1,4);
            if (iVar3 != 0) {
              do {
                pcVar15 = pcVar13;
                iVar3 = FUN_000a5114(*pcVar15,4);
                pcVar13 = pcVar15 + 1;
              } while (iVar3 != 0);
              if (*pcVar15 == '\0') {
                pcVar13 = (char *)param_1[9];
LAB_0014fbfa:
                pcVar15 = (char *)param_1[5];
                if (*pcVar15 == '\0') {
                  sVar7 = strlen(pcVar15);
                  puVar11 = &DAT_0017fe6c;
                  sVar7 = sVar7 + 1;
                }
                else {
                  sVar7 = strlen(pcVar15);
                  if (pcVar15[sVar7 - 1] == '/') {
                    puVar11 = &DAT_00197ee4;
                  }
                  else {
                    sVar7 = sVar7 + 1;
                    puVar11 = &DAT_0017fe6c;
                  }
                }
                sVar9 = strlen(pcVar13);
                iVar3 = sVar7 + sVar9 + 1;
                pvVar2 = (void *)CRYPTO_zalloc(iVar3,"crypto/store/loader_file.c",0x492);
                if (pvVar2 == (void *)0x0) {
                  ERR_put_error(0x2c,0x7e,0x41,"crypto/store/loader_file.c",0x494);
                  return (void *)0x0;
                }
                OPENSSL_strlcat(pvVar2,param_1[5],iVar3);
                OPENSSL_strlcat(pvVar2,puVar11,iVar3);
                OPENSSL_strlcat(pvVar2,pcVar13,iVar3);
                iVar3 = OPENSSL_DIR_read(param_1 + 3,param_1[5]);
                param_1[9] = iVar3;
                piVar4 = __errno_location();
                iVar6 = *piVar4;
                param_1[10] = iVar6;
                if ((iVar3 == 0) && (iVar6 == 0)) {
                  param_1[4] = 1;
                }
                pvVar10 = (void *)OSSL_STORE_INFO_new_NAME(pvVar2);
                if (pvVar10 == (void *)0x0) {
                  CRYPTO_free(pvVar2);
                  ERR_put_error(0x2c,0x77,0x2c,"crypto/store/loader_file.c",0x50c);
                  return (void *)0x0;
                }
                return pvVar10;
              }
            }
          }
        }
      }
      iVar3 = OPENSSL_DIR_read(param_1 + 3,param_1[5]);
      param_1[9] = iVar3;
      piVar4 = __errno_location();
      iVar6 = *piVar4;
      param_1[10] = iVar6;
      if ((iVar3 == 0) && (iVar6 == 0)) {
        param_1[4] = 1;
      }
      if (*param_1 == 2) {
        iVar3 = param_1[4];
LAB_0014fcf4:
        if (iVar3 != 0) {
          return (void *)0x0;
        }
      }
      else if ((param_1[4] == 0) || (iVar3 = (**(code **)(param_1[4] + 8))(param_1[5]), iVar3 != 0))
      {
        iVar3 = BIO_ctrl((BIO *)param_1[3],2,0,(void *)0x0);
        goto LAB_0014fcf4;
      }
      pcVar13 = (char *)param_1[9];
    } while (pcVar13 != (char *)0x0);
  }
  if (param_1[4] == 0) {
    piVar4 = __errno_location();
    *piVar4 = param_1[10];
    param_1[1] = param_1[1] + 1;
    FUN_001204b8(*piVar4,local_128,0x100);
    ERR_put_error(0x2c,0x77,2,"crypto/store/loader_file.c",0x4f2);
    ERR_add_error_data(1,local_128);
    return (void *)0x0;
  }
  return (void *)0x0;
}
