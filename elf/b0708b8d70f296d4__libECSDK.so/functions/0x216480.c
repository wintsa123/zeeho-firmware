// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、ERR_put_error、BUF_strdup、_CONF_new_data、_CONF_new_section，使用字符串 "conf_def.c"，并访问全局量 LAB_002165a8，根据条件分支处理。
// 名称：FUN_00216480
// 地址：0x216480
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00216480(CONF *param_1,BIO *param_2,long *param_3)

{
  ushort uVar1;
  BUF_MEM *str;
  int iVar2;
  lhash_st_CONF_VALUE *conf;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  CONF_VALUE *value;
  CONF_VALUE *section;
  char *pcVar7;
  byte *pbVar8;
  void *pvVar9;
  lhash_st_CONF_VALUE *plVar10;
  size_t sVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte *__s1;
  byte *pbVar19;
  uint uVar20;
  bool bVar21;
  int local_5c;
  CONF_VALUE *local_44;
  byte *local_3c;
  char acStack_38 [20];

  plVar10 = param_1->data;
  local_3c = (byte *)0x0;
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xe,0x79,7,"conf_def.c",0xe6);
    value = (CONF_VALUE *)0x0;
    local_5c = 0;
  }
  else {
    local_3c = (byte *)BUF_strdup("default");
    if (local_3c == (byte *)0x0) {
      ERR_put_error(0xe,0x79,0x41,"conf_def.c",0xec);
      value = (CONF_VALUE *)0x0;
      local_5c = 0;
    }
    else {
      iVar2 = _CONF_new_data(param_1);
      if (iVar2 == 0) {
        ERR_put_error(0xe,0x79,0x41,"conf_def.c",0xf1);
        value = (CONF_VALUE *)0x0;
        local_5c = 0;
      }
      else {
        local_44 = _CONF_new_section(param_1,(char *)local_3c);
        if (local_44 == (CONF_VALUE *)0x0) {
          ERR_put_error(0xe,0x79,0x67,"conf_def.c",0xf7);
          value = (CONF_VALUE *)0x0;
          local_5c = 0;
        }
        else {
          iVar17 = 0;
          local_5c = 0;
          iVar2 = 0;
LAB_002165a8:
          while (iVar3 = BUF_MEM_grow(str,iVar2 + 0x200), iVar3 != 0) {
            pcVar15 = str->data + iVar2;
            str->data[iVar2] = '\0';
            BIO_gets(param_2,pcVar15,0x1ff);
            pcVar15[0x1ff] = '\0';
            sVar4 = strlen(pcVar15);
            if (iVar17 == 0 && sVar4 == 0) {
              BUF_MEM_free(str);
              if (local_3c == (byte *)0x0) {
                return 1;
              }
              CRYPTO_free(local_3c);
              return 1;
            }
            if (sVar4 == 0) {
LAB_0021660c:
              iVar17 = 0;
              *pcVar15 = '\0';
              local_5c = local_5c + 1;
              if (iVar2 != 0) goto LAB_0021661e;
              pbVar19 = (byte *)str->data;
              goto LAB_00216650;
            }
            pcVar7 = pcVar15 + (sVar4 - 1);
            if (pcVar15[sVar4 - 1] == '\r' || pcVar15[sVar4 - 1] == '\n') {
              sVar11 = sVar4;
              do {
                sVar11 = sVar11 - 1;
                if (sVar11 == 0) goto LAB_0021660c;
                pcVar7 = pcVar7 + -1;
              } while (*pcVar7 == '\r' || *pcVar7 == '\n');
              iVar2 = iVar2 + sVar11;
              if (sVar4 == sVar11) {
                iVar17 = 1;
              }
              else {
                iVar17 = 0;
                pcVar15[sVar11] = '\0';
                local_5c = local_5c + 1;
              }
            }
            else {
              iVar2 = iVar2 + sVar4;
              iVar17 = 1;
            }
LAB_0021661e:
            pbVar19 = (byte *)str->data;
            if ((-1 < (int)((uint)*(ushort *)
                                   ((int)param_1->meth_data + (uint)pbVar19[iVar2 + -1] * 2) << 0x1a
                           )) ||
               ((iVar2 != 1 &&
                ((int)((uint)*(ushort *)((int)param_1->meth_data + (uint)pbVar19[iVar2 + -2] * 2) <<
                      0x1a) < 0)))) goto LAB_0021664c;
            iVar17 = 1;
            iVar2 = iVar2 + -1;
          }
          ERR_put_error(0xe,0x79,7,"conf_def.c",0xff);
          value = (CONF_VALUE *)0x0;
        }
      }
    }
LAB_002164d2:
    BUF_MEM_free(str);
  }
  if (local_3c != (byte *)0x0) {
    CRYPTO_free(local_3c);
  }
  if (param_3 != (long *)0x0) {
    *param_3 = local_5c;
  }
  BIO_snprintf(acStack_38,0xd,"%ld",local_5c);
  ERR_add_error_data(2,"line ",acStack_38);
  conf = param_1->data;
  if (conf != (lhash_st_CONF_VALUE *)0x0 && conf != plVar10) {
    CONF_free(conf);
    param_1->data = (lhash_st_CONF_VALUE *)0x0;
  }
  if (value != (CONF_VALUE *)0x0) {
    if (value->name != (char *)0x0) {
      CRYPTO_free(value->name);
    }
    if (value->value != (char *)0x0) {
      CRYPTO_free(value->value);
    }
    CRYPTO_free(value);
  }
  return 0;
LAB_0021664c:
  if (iVar17 != 0) goto LAB_002165a8;
LAB_00216650:
  uVar18 = (uint)*pbVar19;
  pvVar9 = param_1->meth_data;
  uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
  pbVar8 = pbVar19;
  if (-1 < (int)(uVar16 << 0x14)) {
    if ((int)(uVar16 << 0x1b) < 0) {
      do {
        pbVar8 = pbVar8 + 1;
        uVar1 = *(ushort *)((int)pvVar9 + (uint)*pbVar8 * 2);
        if ((uVar1 & 0x800) != 0) goto LAB_00216682;
        uVar5 = (uint)*pbVar8;
        uVar12 = (uint)uVar1;
      } while ((uVar1 & 0x10) != 0);
    }
    else {
      uVar5 = uVar18;
      uVar12 = uVar16;
    }
LAB_00216724:
    if ((uVar12 & 0x80) == 0) {
      if ((uVar12 & 0x400) == 0) {
        do {
          if ((uVar12 & 0x40) == 0) {
            if ((int)(uVar12 << 0x1a) < 0) {
              uVar5 = (uint)pbVar8[1];
              uVar1 = *(ushort *)((int)pvVar9 + uVar5 * 2);
              if ((uVar1 & 8) == 0) {
                uVar5 = (uint)pbVar8[2];
                pbVar8 = pbVar8 + 2;
                uVar1 = *(ushort *)((int)pvVar9 + uVar5 * 2);
              }
              else {
                pbVar8 = pbVar8 + 1;
              }
              uVar12 = (uint)uVar1;
              goto LAB_00216724;
            }
            if ((int)(uVar12 << 0x1c) < 0) goto joined_r0x00216698;
          }
          else {
            uVar20 = (uint)pbVar8[1];
            pbVar8 = pbVar8 + 1;
            uVar12 = (uint)*(ushort *)((int)pvVar9 + uVar20 * 2);
            if ((int)(uVar12 << 0x1c) < 0) {
LAB_00216818:
              if (uVar20 != uVar5) goto LAB_0021681c;
            }
            else {
              pbVar14 = pbVar8;
              if (uVar20 != uVar5) {
                do {
                  uVar20 = (uint)pbVar14[1];
                  uVar6 = uVar12 & 0x20;
                  pbVar8 = pbVar14 + 1;
                  uVar1 = *(ushort *)((int)pvVar9 + uVar20 * 2);
                  uVar12 = (uint)uVar1;
                  if (uVar6 != 0) {
                    if ((uVar1 & 8) != 0) {
                      uVar5 = uVar20;
                      goto LAB_00216724;
                    }
                    uVar20 = (uint)pbVar14[2];
                    pbVar8 = pbVar14 + 2;
                    uVar12 = (uint)*(ushort *)((int)pvVar9 + uVar20 * 2);
                  }
                  if ((uVar12 & 8) != 0) goto LAB_00216818;
                  pbVar14 = pbVar8;
                } while (uVar5 != uVar20);
              }
            }
          }
          uVar5 = (uint)pbVar8[1];
          pbVar8 = pbVar8 + 1;
          uVar1 = *(ushort *)((int)pvVar9 + uVar5 * 2);
          uVar12 = (uint)uVar1;
          if ((uVar1 & 0x80) != 0) goto LAB_00216682;
        } while ((uVar1 & 0x400) == 0);
      }
      uVar20 = (uint)pbVar8[1];
      pbVar8 = pbVar8 + 1;
      uVar12 = (uint)*(ushort *)((int)pvVar9 + uVar20 * 2);
      uVar6 = uVar20;
      pbVar14 = pbVar8;
      if (-1 < (int)(uVar12 << 0x1c)) {
        do {
          pbVar8 = pbVar14 + 1;
          uVar20 = (uint)*pbVar8;
          if (uVar6 == uVar5) {
            if (uVar6 != uVar20) goto LAB_0021671e;
            pbVar8 = pbVar14 + 2;
            uVar20 = (uint)*pbVar8;
          }
          uVar1 = *(ushort *)((int)pvVar9 + uVar20 * 2);
          uVar12 = (uint)uVar1;
          uVar6 = uVar20;
          pbVar14 = pbVar8;
        } while ((uVar1 & 8) == 0);
      }
      if (uVar20 == uVar5) {
        uVar20 = (uint)pbVar8[1];
        pbVar8 = pbVar8 + 1;
LAB_0021671e:
        uVar5 = uVar20;
        uVar12 = (uint)*(ushort *)((int)pvVar9 + uVar20 * 2);
      }
      else {
LAB_0021681c:
        uVar5 = uVar20;
      }
      goto LAB_00216724;
    }
  }
LAB_00216682:
  *pbVar8 = 0;
  uVar18 = (uint)*pbVar19;
  pvVar9 = param_1->meth_data;
  uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
joined_r0x00216698:
  while ((uVar16 & 0x18) == 0x10) {
    pbVar19 = pbVar19 + 1;
    uVar18 = (uint)*pbVar19;
    uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
  }
  if (-1 < (int)(uVar16 << 0x1c)) {
    pbVar8 = pbVar19;
    if (uVar18 != 0x5b) {
      while( true ) {
        while ((int)(uVar16 << 0x1a) < 0) {
          uVar18 = (uint)pbVar8[1];
          uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
          if ((int)(uVar16 << 0x1c) < 0) {
            pbVar8 = pbVar8 + 1;
          }
          else {
            uVar18 = (uint)pbVar8[2];
            pbVar8 = pbVar8 + 2;
            uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
          }
        }
        if ((uVar16 & 0x307) == 0) break;
        uVar18 = (uint)pbVar8[1];
        uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
        pbVar8 = pbVar8 + 1;
      }
      pbVar14 = pbVar19;
      __s1 = (byte *)0x0;
      if ((uVar18 == 0x3a) && (pbVar8[1] == 0x3a)) {
        pbVar14 = pbVar8 + 2;
        *pbVar8 = 0;
        uVar18 = (uint)pbVar8[2];
        pvVar9 = param_1->meth_data;
        uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
        pbVar8 = pbVar14;
        while( true ) {
          while ((int)(uVar16 << 0x1a) < 0) {
            uVar18 = (uint)pbVar8[1];
            uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
            if ((int)(uVar16 << 0x1c) < 0) {
              pbVar8 = pbVar8 + 1;
            }
            else {
              uVar18 = (uint)pbVar8[2];
              pbVar8 = pbVar8 + 2;
              uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
            }
          }
          if ((uVar16 & 0x307) == 0) break;
          uVar18 = (uint)pbVar8[1];
          uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
          pbVar8 = pbVar8 + 1;
        }
        __s1 = pbVar19;
      }
      pbVar19 = pbVar8;
      if ((uVar16 & 0x18) == 0x10) {
        do {
          pbVar19 = pbVar19 + 1;
          uVar18 = (uint)*pbVar19;
        } while ((*(ushort *)((int)pvVar9 + uVar18 * 2) & 0x18) == 0x10);
      }
      if (uVar18 != 0x3d) {
        value = (CONF_VALUE *)0x0;
        ERR_put_error(0xe,0x79,0x65,"conf_def.c",0x15f);
        goto LAB_002164d2;
      }
      pbVar13 = pbVar19 + 1;
      *pbVar8 = 0;
      pvVar9 = param_1->meth_data;
      uVar18 = (uint)*(ushort *)((int)pvVar9 + (uint)pbVar19[1] * 2);
      pbVar19 = pbVar13;
      if ((uVar18 & 0x18) == 0x10) {
        do {
          pbVar19 = pbVar19 + 1;
        } while ((*(ushort *)((int)pvVar9 + (uint)*pbVar19 * 2) & 0x18) == 0x10);
      }
      while (-1 < (int)(uVar18 << 0x1c)) {
        pbVar13 = pbVar13 + 1;
        uVar18 = (uint)*(ushort *)((int)pvVar9 + (uint)*pbVar13 * 2);
      }
      if (pbVar13 + -1 == pbVar19) {
LAB_002168aa:
        pbVar8 = pbVar19;
      }
      else {
        pbVar8 = pbVar13 + -1;
        if ((int)((uint)*(ushort *)((int)pvVar9 + (uint)pbVar13[-1] * 2) << 0x1b) < 0) {
          pbVar13 = pbVar13 + -2;
          do {
            pbVar8 = pbVar13;
            if (pbVar8 == pbVar19) goto LAB_002168aa;
            pbVar13 = pbVar8 + -1;
          } while ((int)((uint)*(ushort *)((int)pvVar9 + (uint)*pbVar8 * 2) << 0x1b) < 0);
        }
      }
      pbVar8[1] = 0;
      value = CRYPTO_malloc(0xc,"conf_def.c",0x16d);
      if (value == (CONF_VALUE *)0x0) {
        iVar2 = 0x16e;
      }
      else {
        if (__s1 == (byte *)0x0) {
          __s1 = local_3c;
        }
        sVar4 = strlen((char *)pbVar14);
        pcVar15 = CRYPTO_malloc(sVar4 + 1,"conf_def.c",0x173);
        value->name = pcVar15;
        value->value = (char *)0x0;
        if (pcVar15 == (char *)0x0) {
          iVar2 = 0x176;
        }
        else {
          sVar4 = strlen((char *)pbVar14);
          BUF_strlcpy(pcVar15,(char *)pbVar14,sVar4 + 1);
          iVar2 = FUN_002160e8(param_1,__s1,&value->value,pbVar19);
          if (iVar2 == 0) goto LAB_002164d2;
          iVar2 = strcmp((char *)__s1,(char *)local_3c);
          if (iVar2 == 0) {
            section = local_44;
          }
          else {
            section = _CONF_get_section(param_1,(char *)__s1);
            if (section == (CONF_VALUE *)0x0) {
              section = _CONF_new_section(param_1,(char *)__s1);
              if (section == (CONF_VALUE *)0x0) {
                ERR_put_error(0xe,0x79,0x67,"conf_def.c",0x183);
                goto LAB_002164d2;
              }
            }
          }
          iVar2 = _CONF_add_string(param_1,section,value);
          if (iVar2 != 0) goto LAB_00216944;
          iVar2 = 0x18a;
        }
      }
      ERR_put_error(0xe,0x79,0x41,"conf_def.c",iVar2);
      goto LAB_002164d2;
    }
    uVar18 = (uint)pbVar19[1];
    pbVar19 = pbVar19 + 1;
    uVar1 = *(ushort *)((int)pvVar9 + uVar18 * 2);
    while( true ) {
      uVar16 = (uint)uVar1;
      pbVar8 = pbVar19;
      if ((uVar16 & 0x18) != 0x10) break;
      pbVar19 = pbVar19 + 1;
      uVar18 = (uint)*pbVar19;
      uVar1 = *(ushort *)((int)pvVar9 + uVar18 * 2);
    }
    while( true ) {
      while( true ) {
        while ((int)(uVar16 << 0x1a) < 0) {
          uVar18 = (uint)pbVar19[1];
          uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
          if ((int)(uVar16 << 0x1c) < 0) {
            pbVar19 = pbVar19 + 1;
          }
          else {
            uVar18 = (uint)pbVar19[2];
            pbVar19 = pbVar19 + 2;
            uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
          }
        }
        pbVar14 = pbVar19;
        if ((uVar16 & 0x307) == 0) break;
        uVar18 = (uint)pbVar19[1];
        uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
        pbVar19 = pbVar19 + 1;
      }
      while ((uVar16 & 0x18) == 0x10) {
        uVar18 = (uint)pbVar14[1];
        pbVar14 = pbVar14 + 1;
        uVar16 = (uint)*(ushort *)((int)pvVar9 + uVar18 * 2);
      }
      if (uVar18 == 0x5d) break;
      bVar21 = pbVar8 == pbVar14;
      pbVar19 = pbVar14;
      pbVar8 = pbVar14;
      if (uVar18 == 0 || bVar21) {
        ERR_put_error(0xe,0x79,100,"conf_def.c",0x144);
        value = (CONF_VALUE *)0x0;
        goto LAB_002164d2;
      }
    }
    *pbVar19 = 0;
    iVar2 = FUN_002160e8(param_1,0,&local_3c);
    if (iVar2 == 0) {
      value = (CONF_VALUE *)0x0;
      goto LAB_002164d2;
    }
    local_44 = _CONF_get_section(param_1,(char *)local_3c);
    if ((local_44 == (CONF_VALUE *)0x0) &&
       (local_44 = _CONF_new_section(param_1,(char *)local_3c), local_44 == (CONF_VALUE *)0x0)) {
      ERR_put_error(0xe,0x79,0x67,"conf_def.c",0x14e);
      value = (CONF_VALUE *)0x0;
      goto LAB_002164d2;
    }
  }
LAB_00216944:
  iVar17 = 0;
  iVar2 = iVar17;
  goto LAB_002165a8;
}
