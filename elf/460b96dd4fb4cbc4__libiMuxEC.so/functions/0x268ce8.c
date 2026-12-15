// 功能：功能未能确认；可见对 BUF_strdup、ERR_put_error 的调用。
// rea decompile_all
// name: X509V3_parse_list
// address: 0x268ce8
// body: available
// range: 0x268ce8-0x2691ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE * X509V3_parse_list(char *line)

{
  byte bVar1;
  byte bVar2;
  byte *ptr;
  ushort **ppuVar3;
  size_t sVar4;
  byte *pbVar5;
  int iVar6;
  byte *__s;
  ulong uVar7;
  byte *pbVar8;
  ushort *puVar9;
  byte *pbVar10;
  _STACK *local_8;
  
  local_8 = (_STACK *)0x0;
  ptr = (byte *)BUF_strdup(line);
  if (ptr == (byte *)0x0) {
    ERR_put_error(0x22,0x6d,0x41,"v3_utl.c",0x121);
    goto LAB_00268ff4;
  }
  bVar1 = *ptr;
  uVar7 = (ulong)bVar1;
  if (bVar1 != 0) {
    __s = ptr;
    if (!(bVar1 == 0xd || bVar1 == 10)) {
LAB_00268d2c:
      pbVar5 = __s;
      if ((int)uVar7 != 0x3a) {
        do {
          if ((int)uVar7 == 0x2c) {
            *pbVar5 = 0;
            bVar1 = *__s;
            if (bVar1 == 0) goto LAB_00269050;
            ppuVar3 = __ctype_b_loc();
            puVar9 = *ppuVar3;
            goto LAB_00268ed0;
          }
          bVar1 = pbVar5[1];
          uVar7 = (ulong)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10 || bVar1 == 0xd)) {
            uVar7 = (ulong)*__s;
            if (*__s != 0) goto LAB_00268f54;
            goto LAB_00269060;
          }
          pbVar5 = pbVar5 + 1;
        } while (bVar1 != 0x3a);
      }
      *pbVar5 = 0;
      bVar1 = *__s;
      if (bVar1 != 0) {
        ppuVar3 = __ctype_b_loc();
        puVar9 = *ppuVar3;
        while ((puVar9[bVar1] >> 0xd & 1) != 0) {
          __s = __s + 1;
          bVar1 = *__s;
          if (bVar1 == 0) goto LAB_00268fd0;
        }
        sVar4 = strlen((char *)__s);
        for (pbVar8 = __s + (sVar4 - 1); pbVar8 != __s; pbVar8 = pbVar8 + -1) {
          if ((puVar9[*pbVar8] >> 0xd & 1) == 0) {
            if (pbVar8 != __s) {
              pbVar8[1] = 0;
            }
            break;
          }
        }
        if (*__s != 0) {
          bVar1 = pbVar5[1];
          pbVar8 = pbVar5 + 1;
          if (bVar1 == 0) goto LAB_0026914c;
          if (bVar1 == 0xd || bVar1 == 10) {
LAB_00268e14:
            puVar9 = *ppuVar3;
            goto LAB_00268e24;
          }
          pbVar10 = pbVar8;
          bVar2 = bVar1;
          while (bVar2 != 0x2c) {
            pbVar10 = pbVar10 + 1;
            bVar2 = *pbVar10;
            if ((bVar2 == 0) || (bVar2 == 10 || bVar2 == 0xd)) goto LAB_00268e14;
          }
          *pbVar10 = 0;
          bVar1 = pbVar5[1];
          if (bVar1 == 0) {
LAB_00269120:
            iVar6 = 0x150;
            goto LAB_0026912c;
          }
          puVar9 = *ppuVar3;
          while ((puVar9[bVar1] >> 0xd & 1) != 0) {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            if (bVar1 == 0) goto LAB_00269120;
          }
          sVar4 = strlen((char *)pbVar8);
          for (pbVar5 = pbVar8 + (sVar4 - 1); pbVar5 != pbVar8; pbVar5 = pbVar5 + -1) {
            if ((puVar9[*pbVar5] >> 0xd & 1) == 0) {
              if ((pbVar5 != pbVar8) && (pbVar5[1] = 0, *pbVar8 == 0)) goto LAB_00269120;
              break;
            }
          }
          X509V3_add_value((char *)__s,(char *)pbVar8,(stack_st_CONF_VALUE **)&local_8);
          bVar1 = pbVar10[1];
          uVar7 = (ulong)bVar1;
          __s = pbVar10 + 1;
          if (bVar1 == 0) goto LAB_00269060;
          if (!(bVar1 != 0xd && bVar1 != 10)) goto LAB_00268f5c;
          goto LAB_00268d2c;
        }
      }
LAB_00268fd0:
      iVar6 = 0x132;
      goto LAB_00268fd8;
    }
LAB_00268f54:
    ppuVar3 = __ctype_b_loc();
LAB_00268f5c:
    puVar9 = *ppuVar3;
    do {
      if ((puVar9[uVar7] >> 0xd & 1) == 0) {
        sVar4 = strlen((char *)__s);
        pbVar5 = __s + (sVar4 - 1);
        goto joined_r0x00268f8c;
      }
      __s = __s + 1;
      uVar7 = (ulong)*__s;
    } while (*__s != 0);
  }
  goto LAB_00269060;
LAB_00268ed0:
  if ((puVar9[bVar1] >> 0xd & 1) == 0) goto code_r0x00268edc;
  __s = __s + 1;
  bVar1 = *__s;
  if (bVar1 == 0) goto LAB_00269050;
  goto LAB_00268ed0;
code_r0x00268edc:
  sVar4 = strlen((char *)__s);
  for (pbVar8 = __s + (sVar4 - 1); pbVar8 != __s; pbVar8 = pbVar8 + -1) {
    if ((puVar9[*pbVar8] >> 0xd & 1) == 0) {
      if ((pbVar8 != __s) && (pbVar8[1] = 0, *__s == 0)) goto LAB_00269050;
      break;
    }
  }
  X509V3_add_value((char *)__s,(char *)0x0,(stack_st_CONF_VALUE **)&local_8);
  bVar1 = pbVar5[1];
  uVar7 = (ulong)bVar1;
  __s = pbVar5 + 1;
  if (bVar1 == 0) goto LAB_00269060;
  if (bVar1 == 10 || bVar1 == 0xd) goto LAB_00268f54;
  goto LAB_00268d2c;
LAB_00269050:
  iVar6 = 0x13f;
LAB_00268fd8:
  ERR_put_error(0x22,0x6d,0x6c,"v3_utl.c",iVar6);
  goto LAB_00268ff4;
  while( true ) {
    pbVar8 = pbVar8 + 1;
    bVar1 = *pbVar8;
    if (bVar1 == 0) break;
LAB_00268e24:
    uVar7 = (ulong)bVar1;
    if ((puVar9[uVar7] >> 0xd & 1) == 0) {
      sVar4 = strlen((char *)pbVar8);
      pbVar5 = pbVar8 + (sVar4 - 1);
      goto joined_r0x00268e44;
    }
  }
LAB_0026914c:
  iVar6 = 0x162;
LAB_0026912c:
  ERR_put_error(0x22,0x6d,0x6d,"v3_utl.c",iVar6);
  goto LAB_00268ff4;
joined_r0x00268e44:
  if (pbVar5 == pbVar8) goto LAB_00268e74;
  if ((puVar9[*pbVar5] >> 0xd & 1) == 0) {
    if (pbVar5 != pbVar8) {
      pbVar5[1] = 0;
      uVar7 = (ulong)*pbVar8;
    }
    goto LAB_00268e74;
  }
  pbVar5 = pbVar5 + -1;
  goto joined_r0x00268e44;
LAB_00268e74:
  if ((int)uVar7 != 0) {
    X509V3_add_value((char *)__s,(char *)pbVar8,(stack_st_CONF_VALUE **)&local_8);
    CRYPTO_free(ptr);
    return (stack_st_CONF_VALUE *)local_8;
  }
  goto LAB_0026914c;
joined_r0x00268f8c:
  if (pbVar5 == __s) goto LAB_00268f90;
  if ((puVar9[*pbVar5] >> 0xd & 1) == 0) {
    if (pbVar5 != __s) {
      pbVar5[1] = 0;
      bVar1 = *__s;
      goto joined_r0x00269048;
    }
    goto LAB_00268f90;
  }
  pbVar5 = pbVar5 + -1;
  goto joined_r0x00268f8c;
LAB_00268f90:
  bVar1 = *__s;
joined_r0x00269048:
  if (bVar1 != 0) {
    X509V3_add_value((char *)__s,(char *)0x0,(stack_st_CONF_VALUE **)&local_8);
    CRYPTO_free(ptr);
    return (stack_st_CONF_VALUE *)local_8;
  }
LAB_00269060:
  ERR_put_error(0x22,0x6d,0x6c,"v3_utl.c",0x16c);
LAB_00268ff4:
  CRYPTO_free(ptr);
  sk_pop_free(local_8,X509V3_conf_free);
  return (stack_st_CONF_VALUE *)0x0;
}

