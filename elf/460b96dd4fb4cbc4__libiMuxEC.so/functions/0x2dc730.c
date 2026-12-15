// 功能：功能未能确认；可见对 strlen、ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_mbstring_ncopy
// address: 0x2dc730
// body: available
// range: 0x2dc730-0x2dcf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_mbstring_ncopy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask,long minsize,
                       long maxsize)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  char *pcVar10;
  ulong uVar11;
  code *pcVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  uchar *puVar16;
  uint *puVar17;
  ushort *puVar19;
  ushort *puVar18;
  uint *puVar20;
  ASN1_STRING *str;
  ulong uVar21;
  uchar *local_28;
  ulong local_20 [4];
  
  uVar14 = (ulong)(uint)len;
  if (len == -1) {
    sVar9 = strlen((char *)in);
    uVar14 = sVar9 & 0xffffffff;
  }
  if (mask == 0) {
    mask = 0x2806;
  }
  iVar4 = (int)uVar14;
  if (inform == 0x1001) {
    iVar6 = iVar4;
  }
  else if (inform < 0x1002) {
    if (inform != 0x1000) {
LAB_002dcb54:
      ERR_put_error(0xd,0x7a,0xa0,"a_mbstr.c",0x92);
      return -1;
    }
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar6 = 0;
      puVar16 = in;
      uVar21 = uVar14;
      do {
        iVar5 = UTF8_getc(puVar16,(int)uVar21,local_20);
        if (iVar5 < 0) {
          iVar6 = 0x88;
          iVar4 = 0x86;
          goto LAB_002dca04;
        }
        iVar6 = iVar6 + 1;
        uVar8 = (int)uVar21 - iVar5;
        uVar21 = (ulong)uVar8;
        puVar16 = puVar16 + iVar5;
      } while (uVar8 != 0);
    }
  }
  else if (inform == 0x1002) {
    iVar6 = iVar4 >> 1;
    if ((uVar14 & 1) != 0) {
      ERR_put_error(0xd,0x7a,0x81,"a_mbstr.c",0x74);
      return -1;
    }
  }
  else {
    if (inform != 0x1004) goto LAB_002dcb54;
    iVar6 = iVar4 >> 2;
    if ((uVar14 & 3) != 0) {
      ERR_put_error(0xd,0x7a,0x85,"a_mbstr.c",0x7d);
      return -1;
    }
  }
  if ((0 < minsize) && (iVar6 < minsize)) {
    ERR_put_error(0xd,0x7a,0x98,"a_mbstr.c",0x97);
    BIO_snprintf((char *)local_20,0x20,"%ld",minsize);
    ERR_add_error_data(2,"minsize=",local_20);
    return -1;
  }
  if ((0 < maxsize) && (maxsize < iVar6)) {
    ERR_put_error(0xd,0x7a,0x97,"a_mbstr.c",0x9e);
    BIO_snprintf((char *)local_20,0x20,"%ld",maxsize);
    ERR_add_error_data(2,"maxsize=",local_20);
    return -1;
  }
  if (iVar4 != 0) {
    puVar20 = (uint *)in;
    uVar21 = uVar14;
    do {
      iVar5 = (int)uVar21;
      if (inform != 0x1001) {
        if (inform == 0x1002) {
          puVar17 = (uint *)((long)puVar20 + 2);
          uVar21 = (ulong)(iVar5 - 2);
          local_20[0] = (ulong)((uint)(ushort)((ushort)*puVar20 >> 8) |
                               ((ushort)*puVar20 & 0xff00ff) << 8);
          bVar1 = 0xff < local_20[0];
          goto LAB_002dc83c;
        }
        if (inform == 0x1004) {
          puVar17 = puVar20 + 1;
          uVar21 = (ulong)(iVar5 - 4);
          uVar8 = (*puVar20 & 0xff00ff00) >> 8 | (*puVar20 & 0xff00ff) << 8;
          local_20[0] = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
          bVar1 = 0xff < local_20[0];
          goto LAB_002dc83c;
        }
        iVar7 = UTF8_getc((uchar *)puVar20,iVar5,local_20);
        if (-1 < iVar7) {
          uVar21 = (ulong)(uint)(iVar5 - iVar7);
          puVar17 = (uint *)((long)puVar20 + (long)iVar7);
          bVar1 = 0xff < local_20[0];
          goto LAB_002dc83c;
        }
LAB_002dc9f4:
        iVar6 = 0xa6;
        iVar4 = 0x7c;
        goto LAB_002dca04;
      }
      local_20[0] = (ulong)(byte)*puVar20;
      uVar21 = (ulong)(iVar5 - 1);
      puVar17 = (uint *)((long)puVar20 + 1);
      bVar1 = false;
LAB_002dc83c:
      uVar3 = local_20[0];
      if (((uint)mask >> 1 & 1) == 0) {
LAB_002dca54:
        uVar11 = mask & 0xffffffffffffffef;
        if (uVar3 < 0x80 || (mask & 0x10) == 0) {
          uVar11 = mask;
        }
      }
      else {
        if (0x7f < local_20[0]) {
LAB_002dca50:
          mask = mask & 0xfffffffffffffffd;
          goto LAB_002dca54;
        }
        uVar8 = (uint)local_20[0];
        uVar11 = mask;
        if (((0x19 < (uVar8 & 0xffffffdf) - 0x41) &&
            ((local_20[0] != 0x20 && 8 < uVar8 - 0x30) && (local_20[0] == 0x20 || uVar8 - 0x30 != 9)
            )) && (pcVar10 = strchr("\'()+,-./:=?",uVar8), pcVar10 == (char *)0x0))
        goto LAB_002dca50;
      }
      mask = uVar11 & 0xfffffffffffffffb;
      if ((uVar11 & 4) == 0 || !bVar1) {
        mask = uVar11;
      }
      if (((uint)mask >> 0xb & 1) == 0) {
LAB_002dc88c:
        if (mask == 0) goto LAB_002dc9f4;
      }
      else if (0xffff < uVar3) {
        mask = mask & 0xfffffffffffff7ff;
        goto LAB_002dc88c;
      }
      puVar20 = puVar17;
    } while ((int)uVar21 != 0);
  }
  uVar8 = (uint)mask;
  if ((uVar8 >> 1 & 1) == 0) {
    if ((uVar8 >> 4 & 1) == 0) {
      if ((uVar8 >> 2 & 1) == 0) {
        if ((uVar8 >> 0xb & 1) == 0) {
          uVar8 = 0x1000;
          if ((mask & 0x100) != 0) {
            uVar8 = 0x1004;
          }
          iVar5 = 0xc;
          if ((mask & 0x100) != 0) {
            iVar5 = 0x1c;
          }
        }
        else {
          uVar8 = 0x1002;
          iVar5 = 0x1e;
        }
      }
      else {
        uVar8 = 0x1001;
        iVar5 = 0x14;
      }
    }
    else {
      uVar8 = 0x1001;
      iVar5 = 0x16;
    }
  }
  else {
    uVar8 = 0x1001;
    iVar5 = 0x13;
  }
  if (out == (ASN1_STRING **)0x0) {
    return iVar5;
  }
  str = *out;
  if (str == (ASN1_STRING *)0x0) {
    str = ASN1_STRING_type_new(iVar5);
    if (str == (ASN1_STRING *)0x0) {
      iVar6 = 0xcb;
      iVar4 = 0x41;
      goto LAB_002dca04;
    }
    bVar1 = true;
    *out = str;
  }
  else {
    if (str->data != (uchar *)0x0) {
      str->length = 0;
      CRYPTO_free(str->data);
      str->data = (uchar *)0x0;
    }
    bVar1 = false;
    str->type = iVar5;
  }
  if (uVar8 == inform) {
    iVar4 = ASN1_STRING_set(str,in,iVar4);
    if (iVar4 != 0) {
      return iVar5;
    }
    iVar6 = 0xd3;
    iVar4 = 0x41;
    goto LAB_002dca04;
  }
  if (uVar8 == 0x1001) {
    iVar7 = iVar6 + 1;
    pcVar12 = FUN_002dc590;
  }
  else if (uVar8 < 0x1002) {
    if (uVar8 == 0x1000) {
      if (iVar4 == 0) {
        iVar6 = 0;
        iVar7 = 1;
      }
      else {
        if (inform == 0x1001) {
          iVar6 = 0;
          pbVar13 = in;
          do {
            pbVar15 = pbVar13 + 1;
            local_20[0] = (ulong)*pbVar13;
            iVar7 = UTF8_putc((uchar *)0x0,-1,local_20[0]);
            iVar6 = iVar6 + iVar7;
            pbVar13 = pbVar15;
          } while (pbVar15 != in + (ulong)(iVar4 - 1) + 1);
        }
        else if (inform == 0x1002) {
          iVar6 = 0;
          puVar18 = (ushort *)in;
          do {
            puVar19 = puVar18 + 1;
            local_20[0] = (ulong)((uint)(*puVar18 >> 8) | (*puVar18 & 0xff00ff) << 8);
            iVar7 = UTF8_putc((uchar *)0x0,-1,local_20[0]);
            iVar6 = iVar6 + iVar7;
            puVar18 = puVar19;
          } while ((ushort *)(in + ((ulong)(iVar4 - 2) & 0xfffffffe) + 2) != puVar19);
        }
        else if (inform == 0x1004) {
          iVar6 = 0;
          puVar20 = (uint *)in;
          do {
            puVar17 = puVar20 + 1;
            uVar8 = (*puVar20 & 0xff00ff00) >> 8 | (*puVar20 & 0xff00ff) << 8;
            local_20[0] = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
            iVar7 = UTF8_putc((uchar *)0x0,-1,local_20[0]);
            iVar6 = iVar6 + iVar7;
            puVar20 = puVar17;
          } while ((uint *)(in + ((ulong)(iVar4 - 4) & 0xfffffffc) + 4) != puVar17);
        }
        else {
          iVar6 = 0;
          uVar21 = uVar14;
          puVar16 = in;
          do {
            iVar7 = UTF8_getc(puVar16,(int)uVar21,local_20);
            if (iVar7 < 0) break;
            uVar8 = (int)uVar21 - iVar7;
            uVar21 = (ulong)uVar8;
            puVar16 = puVar16 + iVar7;
            iVar7 = UTF8_putc((uchar *)0x0,-1,local_20[0]);
            iVar6 = iVar6 + iVar7;
          } while (uVar8 != 0);
        }
        iVar7 = iVar6 + 1;
      }
      pcVar12 = FUN_002dc610;
    }
    else {
LAB_002dcd28:
      iVar7 = 1;
      iVar6 = 0;
      pcVar12 = (code *)0x0;
    }
  }
  else if (uVar8 == 0x1002) {
    iVar6 = iVar6 * 2;
    iVar7 = iVar6 + 1;
    pcVar12 = (code *)&UNK_002dc5b0;
  }
  else {
    if (uVar8 != 0x1004) goto LAB_002dcd28;
    iVar6 = iVar6 * 4;
    iVar7 = iVar6 + 1;
    pcVar12 = (code *)&UNK_002dc5d8;
  }
  local_28 = CRYPTO_malloc(iVar7,"a_mbstr.c",0xf0);
  if (local_28 != (uchar *)0x0) {
    str->length = iVar6;
    str->data = local_28;
    local_28[iVar6] = '\0';
    if (iVar4 != 0) {
      if (inform == 0x1001) {
        if (pcVar12 != (code *)0x0) {
          pbVar13 = in;
          do {
            pbVar15 = pbVar13 + 1;
            local_20[0] = (ulong)*pbVar13;
            iVar6 = (*pcVar12)(local_20[0],&local_28);
            if (iVar6 < 1) {
              return iVar5;
            }
            pbVar13 = pbVar15;
          } while (pbVar15 != in + (ulong)(iVar4 - 1) + 1);
        }
      }
      else if (pcVar12 == (code *)0x0) {
        if ((inform != 0x1004) && (inform != 0x1002)) {
          do {
            iVar4 = UTF8_getc(in,(int)uVar14,local_20);
            if (iVar4 < 0) {
              return iVar5;
            }
            uVar8 = (int)uVar14 - iVar4;
            uVar14 = (ulong)uVar8;
            in = in + iVar4;
          } while (uVar8 != 0);
        }
      }
      else if (inform == 0x1002) {
        do {
          uVar8 = (int)uVar14 - 2;
          uVar14 = (ulong)uVar8;
          local_20[0] = (ulong)((uint)(*(ushort *)in >> 8) | (*(ushort *)in & 0xff00ff) << 8);
          iVar4 = (*pcVar12)(local_20[0],&local_28);
          if (iVar4 < 1) {
            return iVar5;
          }
          in = (uchar *)((long)in + 2);
        } while (uVar8 != 0);
      }
      else if (inform == 0x1004) {
        do {
          uVar2 = (int)uVar14 - 4;
          uVar14 = (ulong)uVar2;
          uVar8 = (*(uint *)in & 0xff00ff00) >> 8 | (*(uint *)in & 0xff00ff) << 8;
          local_20[0] = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
          iVar4 = (*pcVar12)(local_20[0],&local_28);
          if (iVar4 < 1) {
            return iVar5;
          }
          in = (uchar *)((long)in + 4);
        } while (uVar2 != 0);
      }
      else {
        while( true ) {
          iVar4 = UTF8_getc(in,(int)uVar14,local_20);
          if (iVar4 < 0) break;
          uVar8 = (int)uVar14 - iVar4;
          uVar14 = (ulong)uVar8;
          in = in + iVar4;
          iVar4 = (*pcVar12)(local_20[0],&local_28);
          if (iVar4 < 1) {
            return iVar5;
          }
          if (uVar8 == 0) {
            return iVar5;
          }
        }
      }
    }
    return iVar5;
  }
  if (bVar1) {
    ASN1_STRING_free(str);
  }
  iVar6 = 0xf3;
  iVar4 = 0x41;
LAB_002dca04:
  ERR_put_error(0xd,0x7a,iVar4,"a_mbstr.c",iVar6);
  return -1;
}

