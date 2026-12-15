// 功能：功能未能确认；可见对 ASN1_tag2str、strlen 的调用。
// rea decompile_all
// name: FUN_002bd1c0
// address: 0x2bd1c0
// body: available
// range: 0x2bd1c0-0x2be23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_002bd1c0(BIO *param_1,uint param_2,_union_257 param_3)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *__s;
  size_t sVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint *puVar12;
  long lVar13;
  uint *puVar14;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  byte bVar20;
  byte local_29;
  byte local_28 [5];
  byte local_23;
  byte *local_20;
  ASN1_TYPE local_18;
  
  iVar16 = 0;
  iVar4 = (param_3.asn1_string)->type;
  if ((param_2 >> 6 & 1) != 0) {
    __s = ASN1_tag2str(iVar4);
    sVar8 = strlen(__s);
    iVar16 = (int)sVar8;
    if (param_1 != (BIO *)0x0) {
      iVar6 = BIO_write(param_1,__s,iVar16);
      if (iVar6 != iVar16) {
        return -1;
      }
      iVar6 = BIO_write(param_1,":",1);
      if (iVar6 != 1) {
        return -1;
      }
    }
    iVar16 = iVar16 + 1;
  }
  if ((param_2 >> 7 & 1) != 0) {
joined_r0x002bd4a4:
    local_18.value.ptr = param_3.ptr;
    if (param_1 == (BIO *)0x0) {
      if ((param_2 >> 9 & 1) == 0) {
        iVar4 = (param_3.asn1_string)->length;
        goto joined_r0x002bdad8;
      }
      local_18.type = (param_3.asn1_string)->type;
      iVar4 = i2d_ASN1_TYPE(&local_18,(uchar **)0x0);
      pbVar11 = CRYPTO_malloc(iVar4,"a_strex.c",0x152);
      if (pbVar11 == (byte *)0x0) {
        return -1;
      }
      local_20 = pbVar11;
      i2d_ASN1_TYPE(&local_18,&local_20);
    }
    else {
      iVar4 = BIO_write(param_1,&DAT_0030ea50,1);
      if (iVar4 != 1) {
        return -1;
      }
      if ((param_2 >> 9 & 1) == 0) {
        pbVar15 = (param_3.asn1_string)->data;
        iVar4 = (param_3.asn1_string)->length;
        pbVar11 = pbVar15 + iVar4;
        for (; pbVar11 != pbVar15; pbVar15 = pbVar15 + 1) {
          uVar19 = (uint)local_18.type >> 0x10;
          local_18.type._2_2_ = (undefined2)uVar19;
          local_18.type._0_2_ =
               CONCAT11("0123456789ABCDEF"[(int)(*pbVar15 & 0xf)],
                        "0123456789ABCDEF"[(int)(uint)(*pbVar15 >> 4)]);
          iVar6 = BIO_write(param_1,&local_18,2);
          if (iVar6 != 2) {
            return -1;
          }
        }
        goto joined_r0x002bdad8;
      }
      local_18.type = (param_3.asn1_string)->type;
      iVar4 = i2d_ASN1_TYPE(&local_18,(uchar **)0x0);
      pbVar11 = CRYPTO_malloc(iVar4,"a_strex.c",0x152);
      if (pbVar11 == (byte *)0x0) {
        return -1;
      }
      local_20 = pbVar11;
      i2d_ASN1_TYPE(&local_18,&local_20);
      if (pbVar11 + iVar4 != pbVar11) {
        pbVar15 = pbVar11;
        do {
          local_28[1] = "0123456789ABCDEF"[(int)(*pbVar15 & 0xf)];
          local_28[0] = "0123456789ABCDEF"[(int)(uint)(*pbVar15 >> 4)];
          iVar6 = BIO_write(param_1,local_28,2);
          if (iVar6 != 2) {
            CRYPTO_free(pbVar11);
            return -1;
          }
          pbVar15 = pbVar15 + 1;
        } while (pbVar11 + iVar4 != pbVar15);
      }
    }
    CRYPTO_free(pbVar11);
joined_r0x002bdad8:
    if (iVar4 * 2 < 0) {
      return -1;
    }
    return iVar16 + iVar4 * 2 + 1;
  }
  if ((param_2 >> 5 & 1) == 0) {
    if ((0x1d < iVar4 - 1U) || (bVar20 = (&DAT_0030e990)[iVar4], bVar20 == 0xff)) {
      if ((param_2 >> 8 & 1) != 0) goto joined_r0x002bd4a4;
      goto LAB_002bd1f8;
    }
    bVar3 = bVar20;
    if ((param_2 >> 4 & 1) != 0) {
      if (bVar20 != 0) {
        bVar3 = bVar20 | 8;
        goto LAB_002bdb48;
      }
      goto LAB_002bd200;
    }
LAB_002bdb48:
    bVar20 = bVar20 & 7;
    uVar19 = (param_3.asn1_string)->length;
    puVar12 = (uint *)(param_3.asn1_string)->data;
    puVar17 = (uint *)((long)puVar12 + (long)(int)uVar19);
    if (bVar20 == 2) {
      if ((uVar19 & 1) != 0) {
        iVar4 = 0xd6;
        iVar16 = 0x81;
        goto LAB_002bde10;
      }
    }
    else if ((bVar20 == 4) && ((uVar19 & 3) != 0)) {
      iVar4 = 0xd0;
      iVar16 = 0x85;
LAB_002bde10:
      ERR_put_error(0xd,0xdd,iVar16,"a_strex.c",iVar4);
      return -1;
    }
  }
  else {
LAB_002bd1f8:
    if ((param_2 >> 4 & 1) == 0) {
LAB_002bd200:
      uVar19 = (param_3.asn1_string)->length;
      bVar20 = 1;
      puVar12 = (uint *)(param_3.asn1_string)->data;
      bVar3 = 0;
      puVar17 = (uint *)((long)puVar12 + (long)(int)uVar19);
    }
    else {
      uVar19 = (param_3.asn1_string)->length;
      puVar12 = (uint *)(param_3.asn1_string)->data;
      bVar20 = 1;
      bVar3 = 9;
      puVar17 = (uint *)((long)puVar12 + (long)(int)uVar19);
    }
  }
  uVar1 = param_2 & 0xf;
  if (puVar12 == puVar17) {
LAB_002bd6d8:
    if (param_1 == (BIO *)0x0) {
      return iVar16;
    }
    bVar2 = false;
  }
  else {
    iVar4 = 0;
    bVar2 = false;
    puVar14 = puVar12;
    do {
      uVar5 = (param_2 & 1) << 5;
      if (puVar12 != puVar14) {
        uVar5 = 0;
      }
      if (bVar20 == 1) {
        local_20 = (byte *)(ulong)(byte)*puVar14;
        puVar18 = (uint *)((long)puVar14 + 1);
LAB_002bd2a4:
        if (puVar18 != puVar17) goto LAB_002bd2ac;
LAB_002bd660:
        if ((param_2 & 1) != 0) {
          uVar5 = 0x40;
        }
        if ((bVar3 & 8) != 0) goto LAB_002bd674;
LAB_002bd2b4:
        if ((byte *)0xffffffff < local_20) {
          return -1;
        }
        if (local_20 < (byte *)0x10000) {
          if (local_20 < (byte *)0x100) {
            uVar10 = param_2 & 4;
            if ((((uint)local_20 >> 7 & 1) == 0) &&
               (uVar10 = (uVar1 | uVar5) & (uint)(byte)(&DAT_0030e9d0)[(int)(uint)local_20],
               (uVar10 & 0x61) != 0)) {
              if ((uVar10 >> 3 & 1) == 0) {
                iVar4 = iVar4 + 2;
              }
              else {
LAB_002bdab0:
                bVar2 = true;
                iVar4 = iVar4 + 1;
              }
            }
            else {
              pbVar11 = local_20;
              if ((uVar10 & 6) == 0) {
                if ((local_20 != (byte *)0x5c) || (uVar1 == 0)) goto LAB_002bd310;
LAB_002bdd80:
                iVar4 = iVar4 + 2;
              }
              else {
LAB_002bdc30:
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)pbVar11);
                iVar4 = iVar4 + 3;
              }
            }
          }
          else {
            BIO_snprintf((char *)&local_18,0x13,"\\U%04lX",(ulong)local_20);
            iVar4 = iVar4 + 6;
          }
        }
        else {
          BIO_snprintf((char *)&local_18,0x13,"\\W%08lX",(ulong)local_20);
          iVar4 = iVar4 + 10;
        }
      }
      else {
        if (1 < bVar20) {
          if (bVar20 == 2) {
            puVar18 = (uint *)((long)puVar14 + 2);
            local_20 = (byte *)(ulong)((uint)(ushort)((ushort)*puVar14 >> 8) |
                                      ((ushort)*puVar14 & 0xff00ff) << 8);
          }
          else {
            if (bVar20 != 4) {
              return -1;
            }
            puVar18 = puVar14 + 1;
            uVar10 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
            local_20 = (byte *)(ulong)(uVar10 >> 0x10 | uVar10 << 0x10);
          }
          goto LAB_002bd2a4;
        }
        if (bVar20 != 0) {
          return -1;
        }
        iVar6 = UTF8_getc((uchar *)puVar14,uVar19,(ulong *)&local_20);
        if (iVar6 < 0) {
          return -1;
        }
        puVar18 = (uint *)((long)puVar14 + (long)iVar6);
        uVar19 = uVar19 - iVar6;
        if (puVar18 == puVar17) goto LAB_002bd660;
LAB_002bd2ac:
        if ((bVar3 & 8) == 0) goto LAB_002bd2b4;
LAB_002bd674:
        iVar6 = UTF8_putc(local_28,6,(ulong)local_20);
        if (0 < iVar6) {
          uVar5 = uVar1 | uVar5;
          uVar10 = (uint)local_28[0];
          if (uVar1 == 0) {
            if ((char)local_28[0] < '\0') {
              uVar9 = param_2 & 4;
LAB_002bddb8:
              iVar7 = 1;
              if ((uVar9 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar10);
                iVar7 = 3;
              }
            }
            else {
              uVar9 = uVar5 & (byte)(&DAT_0030e9d0)[(int)uVar10];
              if ((uVar9 & 0x61) == 0) goto LAB_002bddb8;
              iVar7 = 2;
              if ((uVar9 >> 3 & 1) != 0) {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 1) goto LAB_002bd318;
            if ((char)local_28[1] < '\0') {
              uVar10 = param_2 & 4;
LAB_002bdffc:
              iVar7 = 1;
              if ((uVar10 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[1]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[1]];
              if ((uVar10 & 0x61) == 0) goto LAB_002bdffc;
              iVar7 = 2;
              if ((uVar10 >> 3 & 1) != 0) {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 2) goto LAB_002bd318;
            if ((char)local_28[2] < '\0') {
              uVar10 = param_2 & 4;
LAB_002be050:
              iVar7 = 1;
              if ((uVar10 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[2]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[2]];
              if ((uVar10 & 0x61) == 0) goto LAB_002be050;
              iVar7 = 2;
              if ((uVar10 >> 3 & 1) != 0) {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 3) goto LAB_002bd318;
            if ((char)local_28[3] < '\0') {
              uVar10 = param_2 & 4;
LAB_002be098:
              iVar7 = 1;
              if ((uVar10 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[3]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[3]];
              if ((uVar10 & 0x61) == 0) goto LAB_002be098;
              iVar7 = 2;
              if ((uVar10 >> 3 & 1) != 0) {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 4) goto LAB_002bd318;
            if ((char)local_28[4] < '\0') {
              uVar10 = param_2 & 4;
LAB_002be0e0:
              iVar7 = 1;
              if ((uVar10 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[4]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[4]];
              if ((uVar10 & 0x61) == 0) goto LAB_002be0e0;
              iVar7 = 2;
              if ((uVar10 >> 3 & 1) != 0) {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 5) goto LAB_002bd318;
            pbVar11 = (byte *)(ulong)local_23;
            if (-1 < (char)local_23) {
              uVar5 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_23];
              if ((uVar5 & 0x61) == 0) goto LAB_002bdc24;
              if ((uVar5 >> 3 & 1) != 0) goto LAB_002bdab0;
              goto LAB_002bdd80;
            }
            uVar5 = param_2 & 4;
LAB_002bdc24:
            if ((uVar5 & 6) != 0) goto LAB_002bdc30;
LAB_002bd310:
            iVar6 = 1;
          }
          else {
            if ((char)local_28[0] < '\0') {
              uVar9 = param_2 & 4;
LAB_002bd994:
              if ((uVar9 & 6) == 0) {
                iVar7 = (uVar10 == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar10);
                iVar7 = 3;
              }
            }
            else {
              uVar9 = uVar5 & (byte)(&DAT_0030e9d0)[(int)uVar10];
              if ((uVar9 & 0x61) == 0) goto LAB_002bd994;
              if ((uVar9 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 1) goto LAB_002bd318;
            if ((char)local_28[1] < '\0') {
              uVar10 = param_2 & 4;
LAB_002bde5c:
              if ((uVar10 & 6) == 0) {
                iVar7 = (local_28[1] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[1]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[1]];
              if ((uVar10 & 0x61) == 0) goto LAB_002bde5c;
              if ((uVar10 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 2) goto LAB_002bd318;
            if ((char)local_28[2] < '\0') {
              uVar10 = param_2 & 4;
LAB_002bde78:
              if ((uVar10 & 6) == 0) {
                iVar7 = (local_28[2] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[2]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[2]];
              if ((uVar10 & 0x61) == 0) goto LAB_002bde78;
              if ((uVar10 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 3) goto LAB_002bd318;
            if ((char)local_28[3] < '\0') {
              uVar10 = param_2 & 4;
LAB_002bde94:
              if ((uVar10 & 6) == 0) {
                iVar7 = (local_28[3] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[3]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[3]];
              if ((uVar10 & 0x61) == 0) goto LAB_002bde94;
              if ((uVar10 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 4) goto LAB_002bd318;
            if ((char)local_28[4] < '\0') {
              uVar10 = param_2 & 4;
LAB_002bdee4:
              if ((uVar10 & 6) == 0) {
                iVar7 = (local_28[4] == 0x5c) + 1;
              }
              else {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",(uint)local_28[4]);
                iVar7 = 3;
              }
            }
            else {
              uVar10 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_28[4]];
              if ((uVar10 & 0x61) == 0) goto LAB_002bdee4;
              if ((uVar10 >> 3 & 1) == 0) {
                iVar7 = 2;
              }
              else {
                iVar7 = 1;
                bVar2 = true;
              }
            }
            iVar4 = iVar4 + iVar7;
            if (iVar6 == 5) goto LAB_002bd318;
            pbVar11 = (byte *)(ulong)local_23;
            if ((char)local_23 < '\0') {
              uVar5 = param_2 & 4;
LAB_002bdf00:
              if ((uVar5 & 6) == 0) {
                iVar4 = iVar4 + (local_23 == 0x5c) + 1;
                goto LAB_002bd318;
              }
              goto LAB_002bdc30;
            }
            uVar5 = uVar5 & (byte)(&DAT_0030e9d0)[(int)(uint)local_23];
            if ((uVar5 & 0x61) == 0) goto LAB_002bdf00;
            iVar6 = 2;
            if ((uVar5 >> 3 & 1) != 0) goto LAB_002bdab0;
          }
          iVar4 = iVar4 + iVar6;
        }
      }
LAB_002bd318:
      puVar14 = puVar18;
    } while (puVar18 != puVar17);
    iVar16 = iVar16 + iVar4;
    if (!bVar2) goto LAB_002bd6d8;
    iVar16 = iVar16 + 2;
    if (param_1 == (BIO *)0x0) {
      return iVar16;
    }
    iVar4 = BIO_write(param_1,&DAT_00311fb0,1);
    if (iVar4 != 1) {
      return -1;
    }
  }
  uVar19 = (param_3.asn1_string)->length;
  puVar12 = (uint *)(param_3.asn1_string)->data;
  puVar17 = (uint *)((long)puVar12 + (long)(int)uVar19);
  if (bVar20 == 2) {
    if ((uVar19 & 1) != 0) {
      iVar4 = 0xd6;
      iVar16 = 0x81;
      goto LAB_002bde3c;
    }
  }
  else if ((bVar20 == 4) && ((uVar19 & 3) != 0)) {
    iVar4 = 0xd0;
    iVar16 = 0x85;
LAB_002bde3c:
    ERR_put_error(0xd,0xdd,iVar16,"a_strex.c",iVar4);
    return -1;
  }
  if (puVar12 != puVar17) {
    puVar14 = puVar12;
    do {
      uVar5 = (param_2 & 1) << 5;
      if (puVar12 != puVar14) {
        uVar5 = 0;
      }
      if (bVar20 == 1) {
        local_20 = (byte *)(ulong)(byte)*puVar14;
        puVar18 = (uint *)((long)puVar14 + 1);
LAB_002bd598:
        if (puVar17 != puVar18) goto LAB_002bd5a0;
LAB_002bd7b0:
        if ((param_2 & 1) != 0) {
          uVar5 = 0x40;
        }
        if ((bVar3 & 8) != 0) goto LAB_002bd7c4;
LAB_002bd5a8:
        if ((byte *)0xffffffff < local_20) {
          return -1;
        }
        if (local_20 < (byte *)0x10000) {
          if (local_20 < (byte *)0x100) {
            uVar9 = (uint)local_20;
            local_28[0] = (byte)local_20;
            uVar10 = param_2 & 4;
            if (((uVar9 >> 7 & 1) == 0) &&
               (uVar10 = (uVar1 | uVar5) & (uint)(byte)(&DAT_0030e9d0)[(int)uVar9],
               (uVar10 & 0x61) != 0)) {
              if (((uVar10 >> 3 & 1) == 0) &&
                 (iVar4 = BIO_write(param_1,&DAT_0030ea80,1), iVar4 != 1)) {
                return -1;
              }
LAB_002bd5f0:
              iVar4 = BIO_write(param_1,local_28,1);
              if (iVar4 != 1) {
                return -1;
              }
            }
            else if ((uVar10 & 6) == 0) {
              if ((local_20 != (byte *)0x5c) || (uVar1 == 0)) goto LAB_002bd5f0;
              iVar4 = BIO_write(param_1,&DAT_002f21a0,2);
              if (iVar4 != 2) {
                return -1;
              }
            }
            else {
              BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar9);
              iVar4 = BIO_write(param_1,&local_18,3);
              if (iVar4 != 3) {
                return -1;
              }
            }
          }
          else {
            BIO_snprintf((char *)&local_18,0x13,"\\U%04lX",(ulong)local_20);
            iVar4 = BIO_write(param_1,&local_18,6);
            if (iVar4 != 6) {
              return -1;
            }
          }
        }
        else {
          BIO_snprintf((char *)&local_18,0x13,"\\W%08lX",(ulong)local_20);
          iVar4 = BIO_write(param_1,&local_18,10);
          if (iVar4 != 10) {
            return -1;
          }
        }
      }
      else {
        if (1 < bVar20) {
          if (bVar20 == 2) {
            puVar18 = (uint *)((long)puVar14 + 2);
            local_20 = (byte *)(ulong)((uint)(ushort)((ushort)*puVar14 >> 8) |
                                      ((ushort)*puVar14 & 0xff00ff) << 8);
          }
          else {
            if (bVar20 != 4) {
              return -1;
            }
            puVar18 = puVar14 + 1;
            uVar10 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
            local_20 = (byte *)(ulong)(uVar10 >> 0x10 | uVar10 << 0x10);
          }
          goto LAB_002bd598;
        }
        if (bVar20 != 0) {
          return -1;
        }
        iVar4 = UTF8_getc((uchar *)puVar14,uVar19,(ulong *)&local_20);
        if (iVar4 < 0) {
          return -1;
        }
        puVar18 = (uint *)((long)puVar14 + (long)iVar4);
        uVar19 = uVar19 - iVar4;
        if (puVar17 == puVar18) goto LAB_002bd7b0;
LAB_002bd5a0:
        if ((bVar3 & 8) == 0) goto LAB_002bd5a8;
LAB_002bd7c4:
        iVar4 = UTF8_putc(local_28,6,(ulong)local_20);
        if (0 < iVar4) {
          lVar13 = 0;
          uVar10 = (uint)local_28[0];
          local_29 = local_28[0];
          if ((char)local_28[0] < '\0') goto LAB_002bd894;
LAB_002bd818:
          uVar9 = (uVar1 | uVar5) & (uint)(byte)(&DAT_0030e9d0)[(int)uVar10];
          if ((uVar9 & 0x61) == 0) goto LAB_002bd89c;
          if ((uVar9 >> 3 & 1) != 0) goto LAB_002bd8ac;
          iVar6 = BIO_write(param_1,&DAT_0030ea80,1);
          if (iVar6 != 1) {
            return -1;
          }
          iVar6 = BIO_write(param_1,&local_29,1);
          if (iVar6 != 1) {
            return -1;
          }
LAB_002bd87c:
          do {
            lVar13 = lVar13 + 1;
            iVar6 = (int)lVar13;
            while( true ) {
              if (iVar4 <= iVar6) goto LAB_002bd748;
              local_29 = local_28[lVar13];
              uVar10 = (uint)local_29;
              if (-1 < (char)local_29) goto LAB_002bd818;
LAB_002bd894:
              uVar9 = param_2 & 4;
LAB_002bd89c:
              if ((uVar9 & 6) != 0) {
                BIO_snprintf((char *)&local_18,0xb,"\\%02X",uVar10);
                iVar6 = BIO_write(param_1,&local_18,3);
                if (iVar6 != 3) {
                  return -1;
                }
                goto LAB_002bd87c;
              }
              if ((uVar10 == 0x5c) && ((param_2 & 0xf) != 0)) break;
LAB_002bd8ac:
              iVar6 = BIO_write(param_1,&local_29,1);
              if (iVar6 != 1) {
                return -1;
              }
              lVar13 = lVar13 + 1;
              iVar6 = (int)lVar13;
            }
            iVar6 = BIO_write(param_1,&DAT_002f21a0,2);
            if (iVar6 != 2) {
              return -1;
            }
          } while( true );
        }
      }
LAB_002bd748:
      puVar14 = puVar18;
    } while (puVar17 != puVar18);
  }
  if (!bVar2) {
    return iVar16;
  }
  iVar4 = BIO_write(param_1,&DAT_00311fb0,1);
  if (iVar4 == 1) {
    return iVar16;
  }
  return -1;
}

