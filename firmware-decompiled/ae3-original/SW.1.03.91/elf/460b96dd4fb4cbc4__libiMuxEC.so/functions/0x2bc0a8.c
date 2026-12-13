// 功能：功能未能确认；可见对 ASN1_tag2str、strlen 的调用。
// rea decompile_all
// name: FUN_002bc0a8
// address: 0x2bc0a8
// body: available
// range: 0x2bc0a8-0x2bd1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_002bc0a8(FILE *param_1,uint param_2,_union_257 param_3)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *__s;
  size_t sVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint *puVar13;
  long lVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  byte bVar21;
  byte local_29;
  byte local_28 [5];
  byte local_23;
  byte *local_20;
  ASN1_TYPE local_18;
  
  iVar17 = 0;
  iVar6 = (param_3.asn1_string)->type;
  if ((param_2 >> 6 & 1) != 0) {
    __s = ASN1_tag2str(iVar6);
    sVar8 = strlen(__s);
    if (param_1 != (FILE *)0x0) {
      sVar9 = fwrite(__s,1,(long)(int)sVar8,param_1);
      if (sVar9 != (sVar8 & 0xffffffff)) {
        return -1;
      }
      sVar9 = fwrite(":",1,1,param_1);
      if (sVar9 != 1) {
        return -1;
      }
    }
    iVar17 = (int)sVar8 + 1;
  }
  if ((param_2 >> 7 & 1) != 0) {
joined_r0x002bc3a0:
    local_18.value.ptr = param_3.ptr;
    if (param_1 == (FILE *)0x0) {
      if ((param_2 >> 9 & 1) == 0) {
        iVar6 = (param_3.asn1_string)->length;
        goto joined_r0x002bca28;
      }
      local_18.type = (param_3.asn1_string)->type;
      iVar6 = i2d_ASN1_TYPE(&local_18,(uchar **)0x0);
      pbVar12 = CRYPTO_malloc(iVar6,"a_strex.c",0x152);
      if (pbVar12 == (byte *)0x0) {
        return -1;
      }
      local_20 = pbVar12;
      i2d_ASN1_TYPE(&local_18,&local_20);
    }
    else {
      sVar8 = fwrite(&DAT_0030ea50,1,1,param_1);
      if (sVar8 != 1) {
        return -1;
      }
      if ((param_2 >> 9 & 1) == 0) {
        pbVar16 = (param_3.asn1_string)->data;
        iVar6 = (param_3.asn1_string)->length;
        pbVar12 = pbVar16 + iVar6;
        for (; pbVar12 != pbVar16; pbVar16 = pbVar16 + 1) {
          uVar20 = (uint)local_18.type >> 0x10;
          local_18.type._2_2_ = (undefined2)uVar20;
          local_18.type._0_2_ =
               CONCAT11("0123456789ABCDEF"[(int)(*pbVar16 & 0xf)],
                        "0123456789ABCDEF"[(int)(uint)(*pbVar16 >> 4)]);
          sVar8 = fwrite(&local_18,1,2,param_1);
          if (sVar8 != 2) {
            return -1;
          }
        }
        goto joined_r0x002bca28;
      }
      local_18.type = (param_3.asn1_string)->type;
      iVar6 = i2d_ASN1_TYPE(&local_18,(uchar **)0x0);
      pbVar12 = CRYPTO_malloc(iVar6,"a_strex.c",0x152);
      if (pbVar12 == (byte *)0x0) {
        return -1;
      }
      local_20 = pbVar12;
      i2d_ASN1_TYPE(&local_18,&local_20);
      if (pbVar12 + iVar6 != pbVar12) {
        pbVar16 = pbVar12;
        do {
          local_28[1] = "0123456789ABCDEF"[(int)(*pbVar16 & 0xf)];
          local_28[0] = "0123456789ABCDEF"[(int)(uint)(*pbVar16 >> 4)];
          sVar8 = fwrite(local_28,1,2,param_1);
          if (sVar8 != 2) {
            CRYPTO_free(pbVar12);
            return -1;
          }
          pbVar16 = pbVar16 + 1;
        } while (pbVar12 + iVar6 != pbVar16);
      }
    }
    CRYPTO_free(pbVar12);
joined_r0x002bca28:
    if (iVar6 * 2 < 0) {
      return -1;
    }
    return iVar17 + iVar6 * 2 + 1;
  }
  if ((param_2 >> 5 & 1) == 0) {
    if ((0x1d < iVar6 - 1U) || (bVar21 = (&DAT_0030e990)[iVar6], bVar21 == 0xff)) {
      if ((param_2 >> 8 & 1) != 0) goto joined_r0x002bc3a0;
      goto LAB_002bc0e0;
    }
    bVar3 = bVar21;
    if ((param_2 >> 4 & 1) != 0) {
      if (bVar21 != 0) {
        bVar3 = bVar21 | 8;
        goto LAB_002bca98;
      }
      goto LAB_002bc0e8;
    }
LAB_002bca98:
    bVar21 = bVar21 & 7;
    uVar20 = (param_3.asn1_string)->length;
    puVar13 = (uint *)(param_3.asn1_string)->data;
    puVar18 = (uint *)((long)puVar13 + (long)(int)uVar20);
    if (bVar21 == 2) {
      if ((uVar20 & 1) != 0) {
        iVar6 = 0xd6;
        iVar17 = 0x81;
        goto LAB_002bcd7c;
      }
    }
    else if ((bVar21 == 4) && ((uVar20 & 3) != 0)) {
      iVar6 = 0xd0;
      iVar17 = 0x85;
LAB_002bcd7c:
      ERR_put_error(0xd,0xdd,iVar17,"a_strex.c",iVar6);
      return -1;
    }
  }
  else {
LAB_002bc0e0:
    if ((param_2 >> 4 & 1) == 0) {
LAB_002bc0e8:
      uVar20 = (param_3.asn1_string)->length;
      bVar21 = 1;
      puVar13 = (uint *)(param_3.asn1_string)->data;
      bVar3 = 0;
      puVar18 = (uint *)((long)puVar13 + (long)(int)uVar20);
    }
    else {
      uVar20 = (param_3.asn1_string)->length;
      puVar13 = (uint *)(param_3.asn1_string)->data;
      bVar21 = 1;
      bVar3 = 9;
      puVar18 = (uint *)((long)puVar13 + (long)(int)uVar20);
    }
  }
  uVar1 = param_2 & 0xf;
  if (puVar13 == puVar18) {
LAB_002bc5e0:
    if (param_1 == (FILE *)0x0) {
      return iVar17;
    }
    bVar2 = false;
  }
  else {
    iVar6 = 0;
    bVar2 = false;
    puVar15 = puVar13;
    do {
      uVar4 = (param_2 & 1) << 5;
      if (puVar13 != puVar15) {
        uVar4 = 0;
      }
      if (bVar21 == 1) {
        local_20 = (byte *)(ulong)(byte)*puVar15;
        puVar19 = (uint *)((long)puVar15 + 1);
LAB_002bc18c:
        if (puVar19 != puVar18) goto LAB_002bc194;
LAB_002bc568:
        if ((param_2 & 1) != 0) {
          uVar4 = 0x40;
        }
        if ((bVar3 & 8) != 0) goto LAB_002bc57c;
LAB_002bc19c:
        if ((byte *)0xffffffff < local_20) {
          return -1;
        }
        puVar15 = puVar19;
        if (local_20 < (byte *)0x10000) {
          if (local_20 < (byte *)0x100) {
            uVar11 = param_2 & 4;
            if ((((uint)local_20 >> 7 & 1) == 0) &&
               (uVar11 = (uVar1 | uVar4) & (uint)(byte)(&DAT_0030e9d0)[(int)(uint)local_20],
               (uVar11 & 0x61) != 0)) {
              iVar5 = 2;
              if ((uVar11 >> 3 & 1) != 0) goto LAB_002bc8d0;
LAB_002bc1fc:
              iVar6 = iVar6 + iVar5;
              puVar15 = puVar19;
            }
            else {
              pbVar12 = local_20;
              if ((uVar11 & 6) == 0) {
                if ((local_20 != (byte *)0x5c) || (uVar1 == 0)) {
LAB_002bc1f8:
                  iVar5 = 1;
                  goto LAB_002bc1fc;
                }
LAB_002bccd8:
                iVar6 = iVar6 + 2;
                puVar15 = puVar19;
              }
              else {
LAB_002bcb88:
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)pbVar12);
                iVar6 = iVar6 + 3;
                puVar15 = puVar19;
              }
            }
          }
          else {
            BIO_snprintf((char *)&local_18,0x13,"\\U%04lX",(ulong)local_20);
            iVar6 = iVar6 + 6;
          }
        }
        else {
          BIO_snprintf((char *)&local_18,0x13,"\\W%08lX",(ulong)local_20);
          iVar6 = iVar6 + 10;
        }
      }
      else {
        if (1 < bVar21) {
          if (bVar21 == 2) {
            puVar19 = (uint *)((long)puVar15 + 2);
            local_20 = (byte *)(ulong)((uint)(ushort)((ushort)*puVar15 >> 8) |
                                      ((ushort)*puVar15 & 0xff00ff) << 8);
          }
          else {
            if (bVar21 != 4) {
              return -1;
            }
            puVar19 = puVar15 + 1;
            uVar11 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
            local_20 = (byte *)(ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
          }
          goto LAB_002bc18c;
        }
        if (bVar21 != 0) {
          return -1;
        }
        iVar5 = UTF8_getc((uchar *)puVar15,uVar20,(ulong *)&local_20);
        if (iVar5 < 0) {
          return -1;
        }
        puVar19 = (uint *)((long)puVar15 + (long)iVar5);
        uVar20 = uVar20 - iVar5;
        if (puVar19 == puVar18) goto LAB_002bc568;
LAB_002bc194:
        if ((bVar3 & 8) == 0) goto LAB_002bc19c;
LAB_002bc57c:
        iVar5 = UTF8_putc(local_28,6,(ulong)local_20);
        puVar15 = puVar19;
        if (0 < iVar5) {
          uVar4 = uVar1 | uVar4;
          uVar11 = (uint)local_28[0];
          if (uVar1 != 0) {
            if ((char)local_28[0] < '\0') {
              uVar10 = param_2 & 4;
LAB_002bc8e4:
              if ((uVar10 & 6) == 0) {
                iVar7 = (uVar11 == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar11);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar4 & (byte)(&DAT_0030e9d0)[(int)uVar11];
              if ((uVar10 & 0x61) == 0) goto LAB_002bc8e4;
              if ((uVar10 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar6 = iVar6 + iVar7;
            if (iVar5 == 1) goto joined_r0x002bca08;
            if ((char)local_28[1] < '\0') {
              uVar11 = param_2 & 4;
LAB_002bcdb0:
              if ((uVar11 & 6) == 0) {
                iVar7 = (local_28[1] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[1]);
                iVar7 = 3;
              }
            }
            else {
              uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[1]];
              if ((uVar11 & 0x61) == 0) goto LAB_002bcdb0;
              if ((uVar11 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar6 = iVar6 + iVar7;
            if (iVar5 == 2) goto joined_r0x002bca08;
            if ((char)local_28[2] < '\0') {
              uVar11 = param_2 & 4;
LAB_002bcdcc:
              if ((uVar11 & 6) == 0) {
                iVar7 = (local_28[2] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[2]);
                iVar7 = 3;
              }
            }
            else {
              uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[2]];
              if ((uVar11 & 0x61) == 0) goto LAB_002bcdcc;
              if ((uVar11 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar6 = iVar6 + iVar7;
            if (iVar5 == 3) goto joined_r0x002bca08;
            if ((char)local_28[3] < '\0') {
              uVar11 = param_2 & 4;
LAB_002bcde8:
              if ((uVar11 & 6) == 0) {
                iVar7 = (local_28[3] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[3]);
                iVar7 = 3;
              }
            }
            else {
              uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[3]];
              if ((uVar11 & 0x61) == 0) goto LAB_002bcde8;
              if ((uVar11 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar6 = iVar6 + iVar7;
            if (iVar5 == 4) goto joined_r0x002bca08;
            if ((char)local_28[4] < '\0') {
              uVar11 = param_2 & 4;
LAB_002bce3c:
              if ((uVar11 & 6) == 0) {
                iVar7 = (local_28[4] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[4]);
                iVar7 = 3;
              }
            }
            else {
              uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[4]];
              if ((uVar11 & 0x61) == 0) goto LAB_002bce3c;
              if ((uVar11 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar6 = iVar6 + iVar7;
            if (iVar5 != 5) {
              uVar11 = param_2 & 4;
              if (((char)local_23 < '\0') ||
                 (uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_23], (uVar11 & 0x61) == 0)
                 ) {
                if ((uVar11 & 6) == 0) {
                  iVar6 = iVar6 + (local_23 == 0x5c) + 1;
                }
                else {
                  BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_23);
                  iVar6 = iVar6 + 3;
                }
              }
              else if ((uVar11 >> 3 & 1) == 0) {
                iVar6 = iVar6 + 2;
              }
              else {
                bVar2 = true;
                iVar6 = iVar6 + 1;
              }
            }
            goto joined_r0x002bca08;
          }
          if ((char)local_28[0] < '\0') {
            uVar10 = param_2 & 4;
LAB_002bcd10:
            iVar7 = 1;
            if ((uVar10 & 6) != 0) {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar11);
              iVar7 = 3;
            }
          }
          else {
            uVar10 = uVar4 & (byte)(&DAT_0030e9d0)[(int)uVar11];
            if ((uVar10 & 0x61) == 0) goto LAB_002bcd10;
            iVar7 = 2;
            if ((uVar10 >> 3 & 1) != 0) {
              iVar7 = 1;
              bVar2 = true;
            }
          }
          iVar6 = iVar6 + iVar7;
          if (iVar5 == 1) goto joined_r0x002bca08;
          if ((char)local_28[1] < '\0') {
            uVar11 = param_2 & 4;
LAB_002bcf80:
            iVar7 = 1;
            if ((uVar11 & 6) != 0) {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[1]);
              iVar7 = 3;
            }
          }
          else {
            uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[1]];
            if ((uVar11 & 0x61) == 0) goto LAB_002bcf80;
            iVar7 = 2;
            if ((uVar11 >> 3 & 1) != 0) {
              iVar7 = 1;
              bVar2 = true;
            }
          }
          iVar6 = iVar6 + iVar7;
          if (iVar5 == 2) goto joined_r0x002bca08;
          if ((char)local_28[2] < '\0') {
            uVar11 = param_2 & 4;
LAB_002bcfbc:
            iVar7 = 1;
            if ((uVar11 & 6) != 0) {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[2]);
              iVar7 = 3;
            }
          }
          else {
            uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[2]];
            if ((uVar11 & 0x61) == 0) goto LAB_002bcfbc;
            iVar7 = 2;
            if ((uVar11 >> 3 & 1) != 0) {
              iVar7 = 1;
              bVar2 = true;
            }
          }
          iVar6 = iVar6 + iVar7;
          if (iVar5 == 3) goto joined_r0x002bca08;
          if ((char)local_28[3] < '\0') {
            uVar11 = param_2 & 4;
LAB_002bd010:
            iVar7 = 1;
            if ((uVar11 & 6) != 0) {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[3]);
              iVar7 = 3;
            }
          }
          else {
            uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[3]];
            if ((uVar11 & 0x61) == 0) goto LAB_002bd010;
            iVar7 = 2;
            if ((uVar11 >> 3 & 1) != 0) {
              iVar7 = 1;
              bVar2 = true;
            }
          }
          iVar6 = iVar6 + iVar7;
          if (iVar5 == 4) goto joined_r0x002bca08;
          if ((char)local_28[4] < '\0') {
            uVar11 = param_2 & 4;
LAB_002bd058:
            iVar7 = 1;
            if ((uVar11 & 6) != 0) {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[4]);
              iVar7 = 3;
            }
          }
          else {
            uVar11 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[4]];
            if ((uVar11 & 0x61) == 0) goto LAB_002bd058;
            iVar7 = 2;
            if ((uVar11 >> 3 & 1) != 0) {
              iVar7 = 1;
              bVar2 = true;
            }
          }
          iVar6 = iVar6 + iVar7;
          if (iVar5 == 5) goto joined_r0x002bca08;
          pbVar12 = (byte *)(ulong)local_23;
          if ((char)local_23 < '\0') {
            uVar4 = param_2 & 4;
LAB_002bcb7c:
            if ((uVar4 & 6) == 0) goto LAB_002bc1f8;
            goto LAB_002bcb88;
          }
          uVar4 = uVar4 & (byte)(&DAT_0030e9d0)[(int)(uint)local_23];
          if ((uVar4 & 0x61) == 0) goto LAB_002bcb7c;
          if ((uVar4 >> 3 & 1) == 0) goto LAB_002bccd8;
LAB_002bc8d0:
          bVar2 = true;
          iVar6 = iVar6 + 1;
          puVar15 = puVar19;
        }
      }
joined_r0x002bca08:
    } while (puVar15 != puVar18);
    iVar17 = iVar17 + iVar6;
    if (!bVar2) goto LAB_002bc5e0;
    iVar17 = iVar17 + 2;
    if (param_1 == (FILE *)0x0) {
      return iVar17;
    }
    sVar8 = fwrite(&DAT_00311fb0,1,1,param_1);
    if (sVar8 != 1) {
      return -1;
    }
  }
  uVar20 = (param_3.asn1_string)->length;
  puVar13 = (uint *)(param_3.asn1_string)->data;
  puVar18 = (uint *)((long)puVar13 + (long)(int)uVar20);
  if (bVar21 == 2) {
    if ((uVar20 & 1) != 0) {
      iVar6 = 0xd6;
      iVar17 = 0x81;
      goto LAB_002bc628;
    }
  }
  else if ((bVar21 == 4) && ((uVar20 & 3) != 0)) {
    iVar6 = 0xd0;
    iVar17 = 0x85;
LAB_002bc628:
    ERR_put_error(0xd,0xdd,iVar17,"a_strex.c",iVar6);
    return -1;
  }
  if (puVar13 != puVar18) {
    puVar15 = puVar13;
    do {
      uVar4 = (param_2 & 1) << 5;
      if (puVar13 != puVar15) {
        uVar4 = 0;
      }
      if (bVar21 == 1) {
        local_20 = (byte *)(ulong)(byte)*puVar15;
        puVar19 = (uint *)((long)puVar15 + 1);
LAB_002bc498:
        if (puVar18 != puVar19) goto LAB_002bc4a0;
LAB_002bc6dc:
        if ((param_2 & 1) != 0) {
          uVar4 = 0x40;
        }
        if ((bVar3 & 8) != 0) goto LAB_002bc6f0;
LAB_002bc4a8:
        if ((byte *)0xffffffff < local_20) {
          return -1;
        }
        if (local_20 < (byte *)0x10000) {
          if (local_20 < (byte *)0x100) {
            uVar10 = (uint)local_20;
            local_28[0] = (byte)local_20;
            uVar11 = param_2 & 4;
            if (((uVar10 >> 7 & 1) == 0) &&
               (uVar11 = (uVar1 | uVar4) & (uint)(byte)(&DAT_0030e9d0)[(int)uVar10],
               (uVar11 & 0x61) != 0)) {
              if (((uVar11 >> 3 & 1) == 0) &&
                 (sVar8 = fwrite(&DAT_0030ea80,1,1,param_1), sVar8 != 1)) {
                return -1;
              }
LAB_002bc4f8:
              sVar8 = fwrite(local_28,1,1,param_1);
              if (sVar8 != 1) {
                return -1;
              }
            }
            else if ((uVar11 & 6) == 0) {
              if ((local_20 != (byte *)0x5c) || (uVar1 == 0)) goto LAB_002bc4f8;
              sVar8 = fwrite(&DAT_002f21a0,1,2,param_1);
              if (sVar8 != 2) {
                return -1;
              }
            }
            else {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar10);
              sVar8 = fwrite(&local_18,1,3,param_1);
              if (sVar8 != 3) {
                return -1;
              }
            }
          }
          else {
            BIO_snprintf((char *)&local_18,0x13,"\\U%04lX",(ulong)local_20);
            sVar8 = fwrite(&local_18,1,6,param_1);
            if (sVar8 != 6) {
              return -1;
            }
          }
        }
        else {
          BIO_snprintf((char *)&local_18,0x13,"\\W%08lX",(ulong)local_20);
          sVar8 = fwrite(&local_18,1,10,param_1);
          if (sVar8 != 10) {
            return -1;
          }
        }
      }
      else {
        if (1 < bVar21) {
          if (bVar21 == 2) {
            puVar19 = (uint *)((long)puVar15 + 2);
            local_20 = (byte *)(ulong)((uint)(ushort)((ushort)*puVar15 >> 8) |
                                      ((ushort)*puVar15 & 0xff00ff) << 8);
          }
          else {
            if (bVar21 != 4) {
              return -1;
            }
            puVar19 = puVar15 + 1;
            uVar11 = (*puVar15 & 0xff00ff00) >> 8 | (*puVar15 & 0xff00ff) << 8;
            local_20 = (byte *)(ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
          }
          goto LAB_002bc498;
        }
        if (bVar21 != 0) {
          return -1;
        }
        iVar6 = UTF8_getc((uchar *)puVar15,uVar20,(ulong *)&local_20);
        if (iVar6 < 0) {
          return -1;
        }
        puVar19 = (uint *)((long)puVar15 + (long)iVar6);
        uVar20 = uVar20 - iVar6;
        if (puVar18 == puVar19) goto LAB_002bc6dc;
LAB_002bc4a0:
        if ((bVar3 & 8) == 0) goto LAB_002bc4a8;
LAB_002bc6f0:
        iVar6 = UTF8_putc(local_28,6,(ulong)local_20);
        if (0 < iVar6) {
          lVar14 = 0;
          uVar11 = (uint)local_28[0];
          local_29 = local_28[0];
          if ((char)local_28[0] < '\0') goto LAB_002bc7cc;
LAB_002bc748:
          uVar10 = (uVar1 | uVar4) & (uint)(byte)(&DAT_0030e9d0)[(int)uVar11];
          if ((uVar10 & 0x61) == 0) goto LAB_002bc7d4;
          if ((uVar10 >> 3 & 1) != 0) goto LAB_002bc7e4;
          sVar8 = fwrite(&DAT_0030ea80,1,1,param_1);
          if (sVar8 != 1) {
            return -1;
          }
          sVar8 = fwrite(&local_29,1,1,param_1);
          if (sVar8 != 1) {
            return -1;
          }
LAB_002bc7b4:
          do {
            lVar14 = lVar14 + 1;
            iVar5 = (int)lVar14;
            while( true ) {
              if (iVar6 <= iVar5) goto LAB_002bc670;
              local_29 = local_28[lVar14];
              uVar11 = (uint)local_29;
              if (-1 < (char)local_29) goto LAB_002bc748;
LAB_002bc7cc:
              uVar10 = param_2 & 4;
LAB_002bc7d4:
              if ((uVar10 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar11);
                sVar8 = fwrite(&local_18,1,3,param_1);
                if (sVar8 != 3) {
                  return -1;
                }
                goto LAB_002bc7b4;
              }
              if ((uVar11 == 0x5c) && ((param_2 & 0xf) != 0)) break;
LAB_002bc7e4:
              sVar8 = fwrite(&local_29,1,1,param_1);
              if (sVar8 != 1) {
                return -1;
              }
              lVar14 = lVar14 + 1;
              iVar5 = (int)lVar14;
            }
            sVar8 = fwrite(&DAT_002f21a0,1,2,param_1);
            if (sVar8 != 2) {
              return -1;
            }
          } while( true );
        }
      }
LAB_002bc670:
      puVar15 = puVar19;
    } while (puVar18 != puVar19);
  }
  if (!bVar2) {
    return iVar17;
  }
  sVar8 = fwrite(&DAT_00311fb0,1,1,param_1);
  if (sVar8 == 1) {
    return iVar17;
  }
  return -1;
}

