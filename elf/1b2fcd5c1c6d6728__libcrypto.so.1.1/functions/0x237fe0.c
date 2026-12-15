// 功能：功能未能确认；可见对 BIO_read、BIO_test_flags 的调用。
// rea decompile_all
// name: OCSP_REQ_CTX_nbio
// address: 0x237fe0
// body: available
// range: 0x237fe0-0x23850b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint OCSP_REQ_CTX_nbio(uint *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  size_t sVar8;
  byte *__s;
  byte *pbVar9;
  byte *local_10;
  byte *local_8;
  
  pbVar9 = local_10;
LAB_0023800c:
  local_10 = pbVar9;
  uVar3 = *param_1;
  if ((uVar3 >> 0xc & 1) == 0) {
    iVar4 = BIO_read(*(BIO **)(param_1 + 6),*(void **)(param_1 + 2),param_1[4]);
    if (iVar4 < 1) {
      iVar4 = BIO_test_flags(*(BIO **)(param_1 + 6),8);
      return -(uint)(iVar4 != 0);
    }
    iVar2 = BIO_write(*(BIO **)(param_1 + 8),*(void **)(param_1 + 2),iVar4);
    if (iVar2 != iVar4) {
      return uVar3 & 0x1000;
    }
  }
  uVar3 = *param_1;
  if (uVar3 != 0x1005) {
    if (0x1005 < (int)uVar3) {
      if (uVar3 == 0x1007) goto LAB_002381d4;
      if ((int)uVar3 < 0x1007) goto LAB_00238158;
      if (uVar3 == 0x1008) {
        return 1;
      }
      if (uVar3 != 0x1009) {
        return 0;
      }
      iVar4 = BIO_write(*(BIO **)(param_1 + 8),&DAT_002c779b,2);
      if (iVar4 == 2) {
        *param_1 = 0x1005;
        goto LAB_00238138;
      }
      goto LAB_002380c0;
    }
    if (uVar3 == 3) {
LAB_0023842c:
      lVar6 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,&local_10);
      pbVar9 = local_10;
      if (1 < (int)lVar6) {
        if (*local_10 != 0x30) goto LAB_002380c0;
        bVar1 = local_10[1];
        if ((char)bVar1 < '\0') {
          pbVar9 = local_10 + 1;
          if ((int)lVar6 < 6) goto LAB_0023800c;
          uVar3 = bVar1 & 0x7f;
          if (3 < (uVar3 - 1 & 0xff)) goto LAB_002380c0;
          iVar4 = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          local_10 = local_10 + 2;
          do {
            lVar6 = *(long *)(param_1 + 10);
            iVar4 = iVar4 + 1;
            *(long *)(param_1 + 10) = lVar6 << 8;
            pbVar9 = local_10 + 1;
            uVar5 = (ulong)*local_10 | lVar6 << 8;
            *(ulong *)(param_1 + 10) = uVar5;
            local_10 = pbVar9;
          } while (iVar4 < (int)uVar3);
          if (*(ulong *)(param_1 + 0xc) < uVar5) goto LAB_002380c0;
          lVar6 = uVar5 + (long)(int)(uVar3 + 2);
        }
        else {
          lVar6 = (long)(int)(bVar1 + 2);
          local_10 = local_10 + 1;
        }
        *param_1 = 4;
        *(long *)(param_1 + 10) = lVar6;
LAB_00238050:
        lVar6 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,(void *)0x0);
        pbVar9 = local_10;
        if ((int)*(undefined8 *)(param_1 + 10) <= (int)lVar6) {
          *param_1 = 0x1008;
          return 1;
        }
      }
    }
    else {
      if (3 < (int)uVar3) {
        if (uVar3 != 4) {
          return 0;
        }
        goto LAB_00238050;
      }
      if ((int)uVar3 < 1) {
        return 0;
      }
      while( true ) {
        lVar6 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,&local_10);
        uVar3 = param_1[4];
        iVar4 = (int)lVar6;
        if ((iVar4 < 1) || (pvVar7 = memchr(local_10,10,(long)iVar4), pvVar7 == (void *)0x0)) break;
        uVar3 = BIO_gets(*(BIO **)(param_1 + 8),*(char **)(param_1 + 2),uVar3);
        if ((int)uVar3 < 1) {
          iVar4 = BIO_test_flags(*(BIO **)(param_1 + 8),8);
          pbVar9 = local_10;
          if (iVar4 != 0) goto LAB_0023800c;
          goto LAB_002380c0;
        }
        if (param_1[4] == uVar3) goto LAB_002380c0;
        pbVar9 = *(byte **)(param_1 + 2);
        if (*param_1 == 1) {
          while ((*pbVar9 != 0 && (iVar4 = FUN_001bf340(*pbVar9,8), iVar4 == 0))) {
            pbVar9 = pbVar9 + 1;
          }
          if (*pbVar9 == 0) {
            iVar4 = 0xd7;
LAB_00238258:
            ERR_put_error(0x27,0x76,0x73,"crypto/ocsp/ocsp_ht.c",iVar4);
            goto LAB_002380c0;
          }
          while ((*pbVar9 != 0 && (iVar4 = FUN_001bf340(*pbVar9,8), iVar4 != 0))) {
            pbVar9 = pbVar9 + 1;
          }
          if (*pbVar9 == 0) {
            iVar4 = 0xe0;
            goto LAB_00238258;
          }
          __s = pbVar9;
          while ((*__s != 0 && (iVar4 = FUN_001bf340(*__s,8), iVar4 == 0))) {
            __s = __s + 1;
          }
          if (*__s == 0) {
            iVar4 = 0xe9;
            goto LAB_00238258;
          }
          *__s = 0;
          uVar5 = strtoul((char *)pbVar9,(char **)&local_8,10);
          if (*local_8 != 0) goto LAB_002380c0;
          do {
            __s = __s + 1;
            if (*__s == 0) break;
            iVar4 = FUN_001bf340(*__s,8);
          } while (iVar4 != 0);
          if (*__s != 0) {
            sVar8 = strlen((char *)__s);
            local_8 = __s + (sVar8 - 1);
            while (iVar4 = FUN_001bf340(*local_8,8), iVar4 != 0) {
              *local_8 = 0;
              local_8 = local_8 + -1;
            }
          }
          if ((int)uVar5 != 200) {
            ERR_put_error(0x27,0x76,0x72,"crypto/ocsp/ocsp_ht.c",0x104);
            if (*__s == 0) {
              ERR_add_error_data(2,"Code=",pbVar9);
            }
            else {
              ERR_add_error_data(4,"Code=",pbVar9,",Reason=",__s);
            }
            goto LAB_002380c0;
          }
          *param_1 = 2;
        }
        else {
          local_10 = pbVar9;
          while( true ) {
            bVar1 = *local_10;
            if (bVar1 == 0) {
              *param_1 = 3;
              goto LAB_0023842c;
            }
            if (bVar1 != 0xd && bVar1 != 10) break;
            local_10 = local_10 + 1;
          }
        }
      }
      pbVar9 = local_10;
      if ((int)uVar3 <= iVar4) goto LAB_002380c0;
    }
    goto LAB_0023800c;
  }
LAB_00238138:
  lVar6 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,(void *)0x0);
  *(long *)(param_1 + 10) = lVar6;
  *param_1 = 0x1006;
LAB_00238158:
  lVar6 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,&local_10);
  iVar4 = BIO_write(*(BIO **)(param_1 + 6),local_10 + ((long)(int)lVar6 - *(long *)(param_1 + 10)),
                    (int)*(long *)(param_1 + 10));
  if (0 < iVar4) {
    lVar6 = *(long *)(param_1 + 10);
    *(long *)(param_1 + 10) = lVar6 - iVar4;
    pbVar9 = local_10;
    if (lVar6 - iVar4 != 0) goto LAB_0023800c;
    *param_1 = 0x1007;
    BIO_ctrl(*(BIO **)(param_1 + 8),1,0,(void *)0x0);
LAB_002381d4:
    lVar6 = BIO_ctrl(*(BIO **)(param_1 + 6),0xb,0,(void *)0x0);
    if (0 < (int)lVar6) {
      *param_1 = 1;
      pbVar9 = local_10;
      goto LAB_0023800c;
    }
  }
  iVar4 = BIO_test_flags(*(BIO **)(param_1 + 6),8);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
LAB_002380c0:
  *param_1 = 0x1000;
  return 0;
}

