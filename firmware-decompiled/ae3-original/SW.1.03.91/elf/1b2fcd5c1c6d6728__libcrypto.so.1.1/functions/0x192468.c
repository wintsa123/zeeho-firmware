// 功能：功能未能确认；可见对 BIO_int_ctrl、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_00192468
// address: 0x192468
// body: available
// range: 0x192468-0x19285f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00192468(BIO *param_1,int param_2,size_t param_3,BIO *param_4)

{
  size_t __n;
  int iVar1;
  BIO *bp;
  ulong uVar2;
  _func_603 *p_Var3;
  long lVar4;
  bio_st *pbVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined1 auStack_8 [8];
  
  pbVar5 = param_1->next_bio;
  if (param_2 == 0xc) {
    lVar4 = BIO_int_ctrl(param_4,0x75,(long)*(int *)&pbVar5->method,0);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = BIO_int_ctrl(param_4,0x75,(long)*(int *)((long)&pbVar5->method + 4),1);
    return (ulong)(lVar4 != 0);
  }
  if (param_2 < 0xd) {
    if (param_2 == 3) {
      return (long)pbVar5->flags;
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        pbVar5->cb_arg = (char *)0x0;
        pbVar5->flags = 0;
        pbVar5->retry_reason = 0;
        goto LAB_001925f8;
      }
      if (param_2 == 2) {
        if (0 < *(int *)&pbVar5->cb_arg) {
          return 0;
        }
        goto LAB_00192618;
      }
    }
    else {
      if (param_2 == 10) {
        iVar1 = *(int *)&pbVar5->cb_arg;
        goto LAB_00192644;
      }
      if (param_2 == 0xb) {
        bp = param_1->prev_bio;
        if (bp == (bio_st *)0x0) {
          return 0;
        }
        if (pbVar5->flags < 1) goto LAB_00192600;
        while( true ) {
          BIO_clear_flags(param_1,0xf);
          if (pbVar5->flags < 1) break;
          iVar1 = BIO_write(param_1->prev_bio,
                            (void *)(*(long *)&pbVar5->init + (long)pbVar5->retry_reason),
                            pbVar5->flags);
          BIO_copy_next_retry(param_1);
          if (iVar1 < 1) {
            return (long)iVar1;
          }
          pbVar5->retry_reason = pbVar5->retry_reason + iVar1;
          pbVar5->flags = pbVar5->flags - iVar1;
        }
        param_2 = 0xb;
        pbVar5->flags = 0;
        pbVar5->retry_reason = 0;
LAB_00192618:
        bp = param_1->prev_bio;
        goto LAB_00192600;
      }
    }
  }
  else {
    if (param_2 == 0x65) {
      if (param_1->prev_bio == (bio_st *)0x0) {
        return 0;
      }
      BIO_clear_flags(param_1,0xf);
      uVar2 = BIO_ctrl(param_1->prev_bio,0x65,param_3,param_4);
      BIO_copy_next_retry(param_1);
      return uVar2;
    }
    if (param_2 < 0x66) {
      if (param_2 == 0xd) {
        iVar1 = pbVar5->flags;
LAB_00192644:
        if ((long)iVar1 != 0) {
          return (long)iVar1;
        }
LAB_001925f8:
        bp = param_1->prev_bio;
        if (bp == (bio_st *)0x0) {
          return 0;
        }
        goto LAB_00192600;
      }
      if (param_2 == 0x1d) {
        FUN_0019231c(param_1,auStack_8,0);
        __n = (long)*(int *)&pbVar5->cb_arg;
        if ((long)param_3 < (long)*(int *)&pbVar5->cb_arg) {
          __n = param_3;
        }
        memcpy(param_4,pbVar5->callback + *(int *)((long)&pbVar5->cb_arg + 4),__n);
        return __n;
      }
    }
    else {
      iVar1 = (int)param_3;
      if (param_2 == 0x75) {
        iVar6 = iVar1;
        if (param_4 == (BIO *)0x0) {
LAB_001926c4:
          iVar7 = iVar1;
        }
        else {
          if (*(int *)&param_4->method == 0) {
            iVar6 = *(int *)((long)&pbVar5->method + 4);
            goto LAB_001926c4;
          }
          iVar7 = *(int *)&pbVar5->method;
        }
        pvVar8 = *(void **)&pbVar5->init;
        if ((iVar7 < 0x1001) || (*(int *)&pbVar5->method == iVar7)) {
          if (iVar6 < 0x1001) goto LAB_001927a8;
          p_Var3 = pbVar5->callback;
LAB_00192710:
          if ((*(int *)((long)&pbVar5->method + 4) != iVar6) &&
             (pvVar8 = CRYPTO_malloc(iVar1,"crypto/bio/bf_buff.c",0x146), pvVar8 == (void *)0x0)) {
            if (pbVar5->callback != p_Var3) {
              CRYPTO_free(p_Var3);
            }
LAB_00192758:
            ERR_put_error(0x20,0x72,0x41,"crypto/bio/bf_buff.c",0x197);
            return 0;
          }
        }
        else {
          p_Var3 = CRYPTO_malloc(iVar1,"crypto/bio/bf_buff.c",0x141);
          if (p_Var3 == (_func_603 *)0x0) goto LAB_00192758;
          if (0x1000 < iVar6) goto LAB_00192710;
        }
        if (pbVar5->callback != p_Var3) {
          CRYPTO_free(pbVar5->callback);
          *(int *)&pbVar5->method = iVar7;
          pbVar5->callback = p_Var3;
          pbVar5->cb_arg = (char *)0x0;
        }
LAB_001927a8:
        if (*(void **)&pbVar5->init != pvVar8) {
          CRYPTO_free(*(void **)&pbVar5->init);
          *(int *)((long)&pbVar5->method + 4) = iVar6;
          *(void **)&pbVar5->init = pvVar8;
          pbVar5->flags = 0;
          pbVar5->retry_reason = 0;
        }
        return 1;
      }
      if (param_2 == 0x7a) {
        if ((long)param_3 <= (long)*(int *)&pbVar5->method) {
LAB_00192698:
          p_Var3 = pbVar5->callback;
          *(int *)&pbVar5->cb_arg = iVar1;
          *(undefined4 *)((long)&pbVar5->cb_arg + 4) = 0;
          memcpy(p_Var3,param_4,(long)iVar1);
          return 1;
        }
        p_Var3 = CRYPTO_malloc(iVar1,"crypto/bio/bf_buff.c",0x124);
        if (p_Var3 != (_func_603 *)0x0) {
          CRYPTO_free(pbVar5->callback);
          pbVar5->callback = p_Var3;
          goto LAB_00192698;
        }
        goto LAB_00192758;
      }
      if (param_2 == 0x74) {
        uVar2 = 0;
        for (iVar1 = 0; iVar1 < *(int *)&pbVar5->cb_arg; iVar1 = iVar1 + 1) {
          if (pbVar5->callback[iVar1 + *(int *)((long)&pbVar5->cb_arg + 4)] == (_func_603)0xa) {
            uVar2 = uVar2 + 1;
          }
        }
        return uVar2;
      }
    }
  }
  bp = param_1->prev_bio;
  if (bp == (bio_st *)0x0) {
    return 0;
  }
LAB_00192600:
  uVar2 = BIO_ctrl(bp,param_2,param_3,param_4);
  return uVar2;
}

