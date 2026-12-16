// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_tag2str、strlen、BIO_write、i2d_ASN1_TYPE、CRYPTO_malloc，使用字符串 "a_strex.c"，并访问全局量 LAB_0020fbc6，按多分支选择处理路径。
// 名称：FUN_0020f99c
// 地址：0x20f99c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0020f99c(BIO *param_1,uint param_2,_union_263 param_3)

{
  bool bVar1;
  byte bVar2;
  size_t len;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte **ppbVar15;
  byte **ppbVar14;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  uint *puVar20;
  byte **ppbVar21;
  byte bVar22;
  uint local_68;
  uint local_64;
  byte local_41;
  undefined4 local_40;
  byte *local_3c;
  byte local_38;
  byte local_37;
  ASN1_TYPE local_34 [2];

  iVar17 = (param_3.asn1_string)->type;
  if ((param_2 & 0x40) == 0) {
    iVar4 = 0;
  }
  else {
    pcVar19 = ASN1_tag2str(iVar17);
    len = strlen(pcVar19);
    if (param_1 != (BIO *)0x0) {
      sVar3 = BIO_write(param_1,pcVar19,len);
      if (len != sVar3) {
        return -1;
      }
      iVar4 = BIO_write(param_1,":",1);
      if (iVar4 != 1) {
        return -1;
      }
    }
    iVar4 = len + 1;
  }
  if ((int)(param_2 << 0x18) < 0) {
LAB_0020fbc6:
    local_34[0].value.ptr = param_3.ptr;
    if (param_1 == (BIO *)0x0) {
      if (-1 < (int)(param_2 << 0x16)) {
        pcVar19 = (char *)(param_3.asn1_string)->length;
        goto LAB_0020fef6;
      }
      local_34[0].type = (param_3.asn1_string)->type;
      iVar17 = i2d_ASN1_TYPE(local_34,(uchar **)0x0);
      pbVar12 = CRYPTO_malloc(iVar17,"a_strex.c",0x152);
      if (pbVar12 == (byte *)0x0) {
        return -1;
      }
      local_3c = pbVar12;
      i2d_ASN1_TYPE(local_34,&local_3c);
    }
    else {
      iVar17 = BIO_write(param_1,"#",1);
      if (iVar17 != 1) {
        return -1;
      }
      if (-1 < (int)(param_2 << 0x16)) {
        pbVar12 = (param_3.asn1_string)->data;
        pcVar19 = (param_3.object)->sn;
        if (pbVar12 + (int)pcVar19 != pbVar12) {
          pbVar16 = pbVar12;
          do {
            pbVar13 = pbVar16 + 1;
            local_34[0].type =
                 CONCAT31(CONCAT21(local_34[0].type._2_2_,"0123456789ABCDEF"[*pbVar16 & 0xf]),
                          "0123456789ABCDEF"[*pbVar16 >> 4]);
            iVar17 = BIO_write(param_1,local_34,2);
            if (iVar17 != 2) {
              return -1;
            }
            pbVar16 = pbVar13;
          } while (pbVar12 + (int)pcVar19 != pbVar13);
        }
LAB_0020fef6:
        iVar17 = (int)pcVar19 << 1;
        goto joined_r0x0020fef8;
      }
      local_34[0].type = (param_3.asn1_string)->type;
      iVar17 = i2d_ASN1_TYPE(local_34,(uchar **)0x0);
      pbVar12 = CRYPTO_malloc(iVar17,"a_strex.c",0x152);
      if (pbVar12 == (byte *)0x0) {
        return -1;
      }
      local_3c = pbVar12;
      i2d_ASN1_TYPE(local_34,&local_3c);
      if (pbVar12 + iVar17 != pbVar12) {
        pbVar16 = pbVar12;
        do {
          pbVar13 = pbVar16 + 1;
          local_40 = CONCAT31(CONCAT21(local_40._2_2_,"0123456789ABCDEF"[*pbVar16 & 0xf]),
                              "0123456789ABCDEF"[*pbVar16 >> 4]);
          iVar5 = BIO_write(param_1,&local_40,2);
          if (iVar5 != 2) {
            CRYPTO_free(pbVar12);
            return -1;
          }
          pbVar16 = pbVar13;
        } while (pbVar12 + iVar17 != pbVar13);
      }
    }
    iVar17 = iVar17 * 2;
    CRYPTO_free(pbVar12);
joined_r0x0020fef8:
    if (iVar17 < 0) {
      return -1;
    }
    return iVar4 + iVar17 + 1;
  }
  if ((int)(param_2 << 0x1a) < 0) {
LAB_0020f9c2:
    if ((int)(param_2 << 0x1b) < 0) {
      local_64 = (param_3.asn1_string)->length;
      puVar20 = (uint *)(param_3.asn1_string)->data;
      bVar22 = 1;
      bVar2 = 9;
      puVar7 = (uint *)((int)puVar20 + local_64);
    }
    else {
LAB_0020f9c8:
      local_64 = (param_3.asn1_string)->length;
      bVar22 = 1;
      puVar20 = (uint *)(param_3.asn1_string)->data;
      bVar2 = 0;
      puVar7 = (uint *)((int)puVar20 + local_64);
    }
LAB_0020f9de:
    uVar8 = param_2 & 0xf;
    if (puVar20 == puVar7) {
LAB_0020fc76:
      if (param_1 == (BIO *)0x0) {
        return iVar4;
      }
      bVar1 = false;
    }
    else {
      iVar17 = 0;
      bVar1 = false;
      puVar11 = puVar20;
      do {
        if (puVar11 == puVar20) {
          uVar18 = (param_2 & 1) << 5;
        }
        else {
          uVar18 = 0;
        }
        switch(bVar22) {
        case 0:
          iVar5 = UTF8_getc((uchar *)puVar11,local_64,&local_40);
          if (iVar5 < 0) {
            return -1;
          }
          local_64 = local_64 - iVar5;
          puVar11 = (uint *)((int)puVar11 + iVar5);
          break;
        case 1:
          local_40 = (ulong)(byte)*puVar11;
          puVar11 = (uint *)((int)puVar11 + 1);
          break;
        case 2:
          local_40 = ((ushort)*puVar11 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar11 >> 8);
          puVar11 = (uint *)((int)puVar11 + 2);
          break;
        default:
          goto LAB_0020fac4;
        case 4:
          uVar9 = *puVar11;
          local_40 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
          puVar11 = puVar11 + 1;
        }
        if (puVar11 == puVar7) {
          if ((param_2 & 1) != 0) {
            uVar18 = 0x40;
          }
          if ((bVar2 & 8) == 0) goto LAB_0020fa4e;
LAB_0020fae8:
          iVar5 = UTF8_putc((uchar *)&local_3c,6,local_40);
          if (0 < iVar5) {
            uVar9 = (uint)local_3c & 0xff;
            uVar18 = uVar18 | uVar8;
            if (uVar8 == 0) {
              if ((int)local_3c << 0x18 < 0) {
                uVar6 = param_2 & 4;
LAB_002101da:
                if ((uVar6 & 6) == 0) {
                  iVar10 = 1;
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar10 = 3;
                }
              }
              else {
                uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                if ((uVar6 & 0x61) == 0) goto LAB_002101da;
                if ((int)(uVar6 << 0x1c) < 0) {
                  iVar10 = 1;
                  bVar1 = true;
                }
                else {
                  iVar10 = 2;
                }
              }
              iVar17 = iVar17 + iVar10;
              if (iVar5 != 1) {
                uVar9 = (uint)local_3c >> 8 & 0xff;
                if ((int)(((uint)local_3c >> 8) << 0x18) < 0) {
                  uVar6 = param_2 & 4;
LAB_00210368:
                  if ((uVar6 & 6) == 0) {
                    iVar10 = 1;
                  }
                  else {
                    BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                    iVar10 = 3;
                  }
                }
                else {
                  uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                  if ((uVar6 & 0x61) == 0) goto LAB_00210368;
                  if ((int)(uVar6 << 0x1c) < 0) {
                    iVar10 = 1;
                    bVar1 = true;
                  }
                  else {
                    iVar10 = 2;
                  }
                }
                iVar17 = iVar17 + iVar10;
                if (iVar5 != 2) {
                  uVar9 = (uint)local_3c >> 0x10 & 0xff;
                  if ((int)(((uint)local_3c >> 0x10) << 0x18) < 0) {
                    uVar6 = param_2 & 4;
LAB_00210390:
                    if ((uVar6 & 6) == 0) {
                      iVar10 = 1;
                    }
                    else {
                      BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                      iVar10 = 3;
                    }
                  }
                  else {
                    uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                    if ((uVar6 & 0x61) == 0) goto LAB_00210390;
                    if ((int)(uVar6 << 0x1c) < 0) {
                      iVar10 = 1;
                      bVar1 = true;
                    }
                    else {
                      iVar10 = 2;
                    }
                  }
                  iVar17 = iVar17 + iVar10;
                  if (iVar5 != 3) {
                    uVar9 = (uint)local_3c >> 0x18;
                    if ((int)(uVar9 << 0x18) < 0) {
                      uVar6 = param_2 & 4;
LAB_002103b0:
                      if ((uVar6 & 6) == 0) {
                        iVar10 = 1;
                      }
                      else {
                        BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                        iVar10 = 3;
                      }
                    }
                    else {
                      uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                      if ((uVar6 & 0x61) == 0) goto LAB_002103b0;
                      if ((int)(uVar6 << 0x1c) < 0) {
                        iVar10 = 1;
                        bVar1 = true;
                      }
                      else {
                        iVar10 = 2;
                      }
                    }
                    iVar17 = iVar17 + iVar10;
                    if (iVar5 != 4) {
                      uVar9 = (uint)local_38;
                      if ((int)(uVar9 << 0x18) < 0) {
                        uVar6 = param_2 & 4;
LAB_002103d0:
                        if ((uVar6 & 6) == 0) {
                          iVar10 = 1;
                        }
                        else {
                          BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                          iVar10 = 3;
                        }
                      }
                      else {
                        uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                        if ((uVar6 & 0x61) == 0) goto LAB_002103d0;
                        if ((int)(uVar6 << 0x1c) < 0) {
                          iVar10 = 1;
                          bVar1 = true;
                        }
                        else {
                          iVar10 = 2;
                        }
                      }
                      iVar17 = iVar17 + iVar10;
                      if (iVar5 != 5) {
                        uVar9 = (uint)local_37;
                        if ((int)(uVar9 << 0x18) < 0) {
                          uVar18 = param_2 & 4;
                        }
                        else {
                          uVar18 = uVar18 & (byte)(&DAT_002e731c)[uVar9];
                          if ((uVar18 & 0x61) != 0) goto joined_r0x0020fe4a;
                        }
                        if ((uVar18 & 6) == 0) goto LAB_0020fa8c;
                        BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                        iVar17 = iVar17 + 3;
                      }
                    }
                  }
                }
              }
            }
            else {
              if ((int)local_3c << 0x18 < 0) {
                uVar6 = param_2 & 4;
LAB_0020fd38:
                if ((uVar6 & 6) == 0) {
                  if (uVar9 == 0x5c) {
                    iVar10 = 2;
                  }
                  else {
                    iVar10 = 1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar10 = 3;
                }
              }
              else {
                uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                if ((uVar6 & 0x61) == 0) goto LAB_0020fd38;
                if ((int)(uVar6 << 0x1c) < 0) {
                  iVar10 = 1;
                  bVar1 = true;
                }
                else {
                  iVar10 = 2;
                }
              }
              iVar17 = iVar17 + iVar10;
              if (iVar5 == 1) goto LAB_0020fa90;
              uVar9 = (uint)local_3c >> 8 & 0xff;
              if ((int)(((uint)local_3c >> 8) << 0x18) < 0) {
                uVar6 = param_2 & 4;
LAB_00210278:
                if ((uVar6 & 6) == 0) {
                  if (uVar9 == 0x5c) {
                    iVar10 = 2;
                  }
                  else {
                    iVar10 = 1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar10 = 3;
                }
              }
              else {
                uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                if ((uVar6 & 0x61) == 0) goto LAB_00210278;
                if ((int)(uVar6 << 0x1c) < 0) {
                  iVar10 = 1;
                  bVar1 = true;
                }
                else {
                  iVar10 = 2;
                }
              }
              iVar17 = iVar17 + iVar10;
              if (iVar5 == 2) goto LAB_0020fa90;
              uVar9 = (uint)local_3c >> 0x10 & 0xff;
              if ((int)(((uint)local_3c >> 0x10) << 0x18) < 0) {
                uVar6 = param_2 & 4;
LAB_0021028c:
                if ((uVar6 & 6) == 0) {
                  if (uVar9 == 0x5c) {
                    iVar10 = 2;
                  }
                  else {
                    iVar10 = 1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar10 = 3;
                }
              }
              else {
                uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                if ((uVar6 & 0x61) == 0) goto LAB_0021028c;
                if ((int)(uVar6 << 0x1c) < 0) {
                  iVar10 = 1;
                  bVar1 = true;
                }
                else {
                  iVar10 = 2;
                }
              }
              iVar17 = iVar17 + iVar10;
              if (iVar5 == 3) goto LAB_0020fa90;
              uVar9 = (uint)local_3c >> 0x18;
              if ((int)(uVar9 << 0x18) < 0) {
                uVar6 = param_2 & 4;
LAB_002102a0:
                if ((uVar6 & 6) == 0) {
                  if (uVar9 == 0x5c) {
                    iVar10 = 2;
                  }
                  else {
                    iVar10 = 1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar10 = 3;
                }
              }
              else {
                uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                if ((uVar6 & 0x61) == 0) goto LAB_002102a0;
                if ((int)(uVar6 << 0x1c) < 0) {
                  iVar10 = 1;
                  bVar1 = true;
                }
                else {
                  iVar10 = 2;
                }
              }
              iVar17 = iVar17 + iVar10;
              if (iVar5 == 4) goto LAB_0020fa90;
              uVar9 = (uint)local_38;
              if ((int)(uVar9 << 0x18) < 0) {
                uVar6 = param_2 & 4;
LAB_002102d2:
                if ((uVar6 & 6) == 0) {
                  if (uVar9 == 0x5c) {
                    iVar10 = 2;
                  }
                  else {
                    iVar10 = 1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar10 = 3;
                }
              }
              else {
                uVar6 = (byte)(&DAT_002e731c)[uVar9] & uVar18;
                if ((uVar6 & 0x61) == 0) goto LAB_002102d2;
                if ((int)(uVar6 << 0x1c) < 0) {
                  iVar10 = 1;
                  bVar1 = true;
                }
                else {
                  iVar10 = 2;
                }
              }
              iVar17 = iVar17 + iVar10;
              if (iVar5 != 5) {
                uVar9 = (uint)local_37;
                if ((int)(uVar9 << 0x18) < 0) {
                  uVar18 = param_2 & 4;
                }
                else {
                  uVar18 = uVar18 & (byte)(&DAT_002e731c)[uVar9];
                  if ((uVar18 & 0x61) != 0) goto joined_r0x0020fe4a;
                }
                if ((uVar18 & 6) == 0) {
                  if (uVar9 == 0x5c) {
                    iVar5 = 2;
                  }
                  else {
                    iVar5 = 1;
                  }
                  iVar17 = iVar17 + iVar5;
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar17 = iVar17 + 3;
                }
              }
            }
          }
          goto LAB_0020fa90;
        }
        if ((bVar2 & 8) != 0) goto LAB_0020fae8;
LAB_0020fa4e:
        if (0xffff < local_40) {
          BIO_snprintf((char *)local_34,0xb,"\\W%08lX",local_40);
          iVar17 = iVar17 + 10;
          goto LAB_0020fa90;
        }
        if (0xff < local_40) {
          BIO_snprintf((char *)local_34,0xb,"\\U%04lX",local_40);
          iVar17 = iVar17 + 6;
          goto LAB_0020fa90;
        }
        if ((int)(local_40 << 0x18) < 0) {
          uVar18 = param_2 & 4;
LAB_0020fa7e:
          if ((uVar18 & 6) != 0) {
            BIO_snprintf((char *)local_34,0xb,"\\%02X",local_40);
            iVar17 = iVar17 + 3;
            goto LAB_0020fa90;
          }
          if ((local_40 == 0x5c) && (uVar8 != 0)) goto LAB_0020fd2e;
LAB_0020fa8c:
          iVar17 = iVar17 + 1;
        }
        else {
          uVar18 = (uint)(byte)(&DAT_002e731c)[local_40] & (uVar18 | uVar8);
          if ((uVar18 & 0x61) == 0) goto LAB_0020fa7e;
joined_r0x0020fe4a:
          if ((int)(uVar18 << 0x1c) < 0) {
            bVar1 = true;
            iVar17 = iVar17 + 1;
          }
          else {
LAB_0020fd2e:
            iVar17 = iVar17 + 2;
          }
        }
LAB_0020fa90:
      } while (puVar11 != puVar7);
      iVar4 = iVar4 + iVar17;
      if (!bVar1) goto LAB_0020fc76;
      iVar4 = iVar4 + 2;
      if (param_1 == (BIO *)0x0) {
        return iVar4;
      }
      iVar17 = BIO_write(param_1,&DAT_002e9c14,1);
      if (iVar17 != 1) {
        return -1;
      }
    }
    local_68 = (param_3.asn1_string)->length;
    puVar7 = (uint *)(param_3.asn1_string)->data;
    puVar20 = (uint *)((int)puVar7 + local_68);
    if (bVar22 == 2) {
      if ((int)(local_68 << 0x1f) < 0) {
LAB_0020fec8:
        ERR_put_error(0xd,0xdd,0x81,"a_strex.c",0xd6);
        return -1;
      }
    }
    else if ((bVar22 == 4) && ((local_68 & 3) != 0)) goto LAB_0020fbb2;
    if (puVar7 != puVar20) {
      puVar11 = puVar7;
      do {
        if (puVar7 == puVar11) {
          uVar18 = (param_2 & 1) << 5;
        }
        else {
          uVar18 = 0;
        }
        switch(bVar22) {
        case 0:
          iVar17 = UTF8_getc((uchar *)puVar11,local_68,&local_40);
          if (iVar17 < 0) {
            return -1;
          }
          local_68 = local_68 - iVar17;
          puVar11 = (uint *)((int)puVar11 + iVar17);
          break;
        case 1:
          local_40 = (ulong)(byte)*puVar11;
          puVar11 = (uint *)((int)puVar11 + 1);
          break;
        case 2:
          local_40 = ((ushort)*puVar11 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar11 >> 8);
          puVar11 = (uint *)((int)puVar11 + 2);
          break;
        default:
          goto LAB_0020fac4;
        case 4:
          uVar9 = *puVar11;
          local_40 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                     uVar9 >> 0x18;
          puVar11 = puVar11 + 1;
        }
        if (puVar20 == puVar11) {
          if ((param_2 & 1) != 0) {
            uVar18 = 0x40;
          }
          if ((bVar2 & 8) == 0) goto LAB_0021005a;
LAB_00210104:
          iVar17 = UTF8_putc((uchar *)&local_3c,6,local_40);
          if (0 < iVar17) {
            ppbVar21 = (byte **)((int)&local_3c + iVar17);
            ppbVar15 = &local_3c;
            do {
              while( true ) {
                ppbVar14 = (byte **)((int)ppbVar15 + 1);
                local_41 = *(byte *)ppbVar15;
                uVar9 = (uint)local_41;
                ppbVar15 = ppbVar14;
                if (-1 < (int)(uVar9 << 0x18)) break;
                uVar6 = param_2 & 4;
LAB_0021017a:
                if ((uVar6 & 6) == 0) {
                  if ((uVar9 != 0x5c) || (uVar8 == 0)) goto LAB_00210186;
                  iVar17 = BIO_write(param_1,&DAT_002c9a08,2);
                  if (iVar17 != 2) {
                    return -1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",uVar9);
                  iVar17 = BIO_write(param_1,local_34,3);
                  if (iVar17 != 3) {
                    return -1;
                  }
                }
LAB_00210164:
                if (ppbVar14 == ppbVar21) goto LAB_002100c0;
              }
              uVar6 = (uint)(byte)(&DAT_002e731c)[uVar9] & (uVar18 | uVar8);
              if ((uVar6 & 0x61) == 0) goto LAB_0021017a;
              if (-1 < (int)(uVar6 << 0x1c)) {
                iVar17 = BIO_write(param_1,&DAT_002b3208,1);
                if (iVar17 != 1) {
                  return -1;
                }
                iVar17 = BIO_write(param_1,&local_41,1);
                if (iVar17 != 1) {
                  return -1;
                }
                goto LAB_00210164;
              }
LAB_00210186:
              iVar17 = BIO_write(param_1,&local_41,1);
              if (iVar17 != 1) {
                return -1;
              }
            } while (ppbVar14 != ppbVar21);
          }
        }
        else {
          if ((bVar2 & 8) != 0) goto LAB_00210104;
LAB_0021005a:
          if (local_40 < 0x10000) {
            if (local_40 < 0x100) {
              uVar9 = (uint)local_3c >> 8;
              local_3c = (byte *)CONCAT31((int3)uVar9,(char)local_40);
              if ((int)(local_40 << 0x18) < 0) {
                uVar18 = param_2 & 4;
LAB_00210244:
                if ((uVar18 & 6) == 0) {
                  if ((local_40 != 0x5c) || (uVar8 == 0)) goto LAB_002100b2;
                  iVar17 = BIO_write(param_1,&DAT_002c9a08,2);
                  if (iVar17 != 2) {
                    return -1;
                  }
                }
                else {
                  BIO_snprintf((char *)local_34,0xb,"\\%02X",local_40);
                  iVar17 = BIO_write(param_1,local_34,3);
                  if (iVar17 != 3) {
                    return -1;
                  }
                }
              }
              else {
                uVar18 = (uint)(byte)(&DAT_002e731c)[local_40] & (uVar18 | uVar8);
                if ((uVar18 & 0x61) == 0) goto LAB_00210244;
                if ((-1 < (int)(uVar18 << 0x1c)) &&
                   (iVar17 = BIO_write(param_1,&DAT_002b3208,1), iVar17 != 1)) {
                  return -1;
                }
LAB_002100b2:
                iVar17 = BIO_write(param_1,&local_3c,1);
                if (iVar17 != 1) {
                  return -1;
                }
              }
            }
            else {
              BIO_snprintf((char *)local_34,0xb,"\\U%04lX",local_40);
              iVar17 = BIO_write(param_1,local_34,6);
              if (iVar17 != 6) {
                return -1;
              }
            }
          }
          else {
            BIO_snprintf((char *)local_34,0xb,"\\W%08lX",local_40);
            iVar17 = BIO_write(param_1,local_34,10);
            if (iVar17 != 10) {
              return -1;
            }
          }
        }
LAB_002100c0:
      } while (puVar20 != puVar11);
    }
    if (!bVar1) {
      return iVar4;
    }
    iVar17 = BIO_write(param_1,&DAT_002e9c14,1);
    if (iVar17 == 1) {
      return iVar4;
    }
  }
  else {
    if ((0x1d < iVar17 - 1U) || (bVar22 = (&DAT_002e72e8)[iVar17], bVar22 == 0xff)) {
      if ((int)(param_2 << 0x17) < 0) goto LAB_0020fbc6;
      goto LAB_0020f9c2;
    }
    bVar2 = bVar22;
    if ((int)(param_2 << 0x1b) < 0) {
      if (bVar22 != 0) {
        bVar2 = bVar22 | 8;
        goto LAB_0020fb86;
      }
      goto LAB_0020f9c8;
    }
LAB_0020fb86:
    bVar22 = bVar22 & 7;
    local_64 = (param_3.asn1_string)->length;
    puVar20 = (uint *)(param_3.asn1_string)->data;
    puVar7 = (uint *)((int)puVar20 + local_64);
    if (bVar22 == 2) {
      if ((int)(local_64 << 0x1f) < 0) goto LAB_0020fec8;
      goto LAB_0020f9de;
    }
    if ((bVar22 != 4) || ((local_64 & 3) == 0)) goto LAB_0020f9de;
LAB_0020fbb2:
    ERR_put_error(0xd,0xdd,0x85,"a_strex.c",0xd0);
  }
LAB_0020fac4:
  return -1;
}
