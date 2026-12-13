// 功能：功能未能确认；可见对 BIO_ctrl、BIO_write 的调用。
// rea decompile_all
// name: OCSP_REQ_CTX_nbio
// address: 0x27c438
// body: available
// range: 0x27c438-0x27c9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int OCSP_REQ_CTX_nbio(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  ushort **ppuVar8;
  size_t sVar9;
  ushort *puVar10;
  byte *pbVar11;
  byte *__s;
  byte *pbVar12;
  byte *local_10;
  byte *local_8;
  
  uVar4 = *param_1;
joined_r0x0027c460:
  if ((uVar4 >> 0xc & 1) == 0) goto LAB_0027c528;
  do {
    if (uVar4 == 0x1005) {
LAB_0027c4b8:
      lVar5 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,(void *)0x0);
      *(long *)(param_1 + 10) = lVar5;
      *param_1 = 0x1006;
LAB_0027c4d8:
      lVar5 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,&local_10);
      iVar2 = BIO_write(*(BIO **)(param_1 + 6),
                        local_10 + ((long)(int)lVar5 - *(long *)(param_1 + 10)),
                        (int)*(long *)(param_1 + 10));
      if (0 < iVar2) {
        lVar5 = *(long *)(param_1 + 10);
        *(long *)(param_1 + 10) = lVar5 - iVar2;
        pbVar11 = local_10;
        if (lVar5 - iVar2 == 0) {
          *param_1 = 0x1007;
          BIO_ctrl(*(BIO **)(param_1 + 8),1,0,(void *)0x0);
          goto LAB_0027c5c4;
        }
        goto LAB_0027c520;
      }
LAB_0027c9bc:
      iVar2 = BIO_test_flags(*(BIO **)(param_1 + 6),8);
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_0027c914;
    }
    if ((int)uVar4 < 0x1006) break;
    if (uVar4 != 0x1007) {
      if ((int)uVar4 < 0x1007) goto LAB_0027c4d8;
      if (uVar4 == 0x1008) {
        return 1;
      }
      if (uVar4 != 0x1009) {
        return 0;
      }
      iVar2 = BIO_write(*(BIO **)(param_1 + 8),&DAT_00307ce8,2);
      if (iVar2 == 2) {
        *param_1 = 0x1005;
        goto LAB_0027c4b8;
      }
      goto LAB_0027c914;
    }
LAB_0027c5c4:
    lVar5 = BIO_ctrl(*(BIO **)(param_1 + 6),0xb,0,(void *)0x0);
    if ((int)lVar5 < 1) goto LAB_0027c9bc;
    *param_1 = 1;
LAB_0027c528:
    iVar2 = BIO_read(*(BIO **)(param_1 + 6),*(void **)(param_1 + 2),param_1[4]);
    if (iVar2 < 1) {
      iVar2 = BIO_test_flags(*(BIO **)(param_1 + 6),8);
      return -(uint)(iVar2 != 0);
    }
    iVar3 = BIO_write(*(BIO **)(param_1 + 8),*(void **)(param_1 + 2),iVar2);
    if (iVar3 != iVar2) {
      return 0;
    }
    uVar4 = *param_1;
  } while( true );
  if (uVar4 == 3) {
LAB_0027c6d8:
    lVar5 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,&local_10);
    pbVar11 = local_10;
    if ((int)lVar5 < 2) goto LAB_0027c520;
    if (*local_10 != 0x30) goto LAB_0027c914;
    bVar1 = local_10[1];
    if ((char)bVar1 < '\0') {
      pbVar11 = local_10 + 1;
      if ((int)lVar5 < 6) goto LAB_0027c520;
      uVar4 = (bVar1 & 0x7f) - 1;
      if (3 < (uVar4 & 0xff)) {
LAB_0027c914:
        *param_1 = 0x1000;
        return 0;
      }
      pbVar11 = local_10 + (ulong)uVar4 + 4;
      uVar7 = 0;
      pbVar12 = local_10 + 3;
      do {
        local_10 = pbVar12;
        *(ulong *)(param_1 + 10) = uVar7 << 8;
        uVar7 = (ulong)local_10[-1] | uVar7 << 8;
        *(ulong *)(param_1 + 10) = uVar7;
        pbVar12 = local_10 + 1;
      } while (pbVar11 != local_10 + 1);
      if (*(ulong *)(param_1 + 0xc) < uVar7) goto LAB_0027c914;
      *(ulong *)(param_1 + 10) = uVar7 + (long)(int)((bVar1 & 0x7f) + 2);
    }
    else {
      *(long *)(param_1 + 10) = (long)(int)(bVar1 + 2);
      local_10 = local_10 + 1;
    }
    *param_1 = 4;
  }
  else {
    if ((int)uVar4 < 4) {
      if ((int)uVar4 < 1) {
        return 0;
      }
      while( true ) {
        lVar5 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,&local_10);
        iVar2 = (int)lVar5;
        if (iVar2 < 1) break;
        pvVar6 = memchr(local_10,10,(long)iVar2);
        uVar4 = param_1[4];
        if (pvVar6 == (void *)0x0) goto LAB_0027c97c;
        uVar4 = BIO_gets(*(BIO **)(param_1 + 8),*(char **)(param_1 + 2),uVar4);
        if ((int)uVar4 < 1) {
          iVar2 = BIO_test_flags(*(BIO **)(param_1 + 8),8);
          if (iVar2 == 0) goto LAB_0027c914;
          goto LAB_0027c984;
        }
        if (param_1[4] == uVar4) goto LAB_0027c914;
        pbVar11 = *(byte **)(param_1 + 2);
        if (*param_1 == 1) {
          bVar1 = *pbVar11;
          if (bVar1 == 0) {
LAB_0027c8ec:
            iVar2 = 0x10d;
LAB_0027c8f4:
            ERR_put_error(0x27,0x76,0x73,"ocsp_ht.c",iVar2);
            goto LAB_0027c914;
          }
          ppuVar8 = __ctype_b_loc();
          puVar10 = *ppuVar8;
          while (uVar7 = (ulong)bVar1, (puVar10[uVar7] >> 0xd & 1) == 0) {
            pbVar11 = pbVar11 + 1;
            bVar1 = *pbVar11;
            if (bVar1 == 0) goto LAB_0027c8ec;
          }
          while ((puVar10[uVar7] >> 0xd & 1) != 0) {
            pbVar11 = pbVar11 + 1;
            uVar7 = (ulong)*pbVar11;
            if (*pbVar11 == 0) {
              iVar2 = 0x116;
              goto LAB_0027c8f4;
            }
          }
          bVar1 = *pbVar11;
          if (bVar1 == 0) {
LAB_0027c940:
            iVar2 = 0x11f;
            goto LAB_0027c8f4;
          }
          pbVar12 = pbVar11;
          while (__s = pbVar12 + 1, (puVar10[bVar1] >> 0xd & 1) == 0) {
            bVar1 = pbVar12[1];
            pbVar12 = __s;
            if (bVar1 == 0) goto LAB_0027c940;
          }
          *pbVar12 = 0;
          uVar7 = strtoul((char *)pbVar11,(char **)&local_8,10);
          if (*local_8 != 0) goto LAB_0027c914;
          bVar1 = pbVar12[1];
          if (bVar1 != 0) {
            puVar10 = *ppuVar8;
LAB_0027c83c:
            if ((puVar10[bVar1] >> 0xd & 1) != 0) goto LAB_0027c834;
            sVar9 = strlen((char *)__s);
            local_8 = __s + (sVar9 - 1);
            while ((puVar10[*local_8] >> 0xd & 1) != 0) {
              *local_8 = 0;
              puVar10 = *ppuVar8;
              local_8 = local_8 + -1;
            }
          }
LAB_0027c880:
          if ((int)uVar7 != 200) {
            ERR_put_error(0x27,0x76,0x72,"ocsp_ht.c",0x13a);
            if (*__s == 0) {
              ERR_add_error_data(2,"Code=",pbVar11);
            }
            else {
              ERR_add_error_data(4,"Code=",pbVar11,",Reason=",__s);
            }
            goto LAB_0027c914;
          }
          *param_1 = 2;
        }
        else {
          bVar1 = *pbVar11;
          local_10 = pbVar11;
          if (bVar1 == 0) {
LAB_0027c6c4:
            *param_1 = 3;
            goto LAB_0027c6d8;
          }
          if (bVar1 == 10 || bVar1 == 0xd) {
            do {
              pbVar11 = pbVar11 + 1;
              bVar1 = *pbVar11;
              local_10 = pbVar11;
              if (bVar1 == 0) goto LAB_0027c6c4;
            } while (bVar1 == 0xd || bVar1 == 10);
          }
        }
      }
      uVar4 = param_1[4];
LAB_0027c97c:
      if ((int)uVar4 <= iVar2) goto LAB_0027c914;
LAB_0027c984:
      uVar4 = *param_1;
      goto joined_r0x0027c460;
    }
    if (uVar4 != 4) {
      return 0;
    }
  }
  lVar5 = BIO_ctrl(*(BIO **)(param_1 + 8),3,0,(void *)0x0);
  pbVar11 = local_10;
  if ((int)*(undefined8 *)(param_1 + 10) <= (int)lVar5) {
    *param_1 = 0x1008;
    return 1;
  }
LAB_0027c520:
  local_10 = pbVar11;
  uVar4 = *param_1;
  goto joined_r0x0027c460;
LAB_0027c834:
  __s = __s + 1;
  bVar1 = *__s;
  if (bVar1 == 0) goto LAB_0027c880;
  goto LAB_0027c83c;
}

