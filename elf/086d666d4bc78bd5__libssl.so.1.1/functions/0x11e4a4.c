// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_0011e4a4
// address: 0x11e4a4
// body: available
// range: 0x11e4a4-0x11e8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e6e4 to 0x11dec0 <EXTERNAL>::BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011e4a4(SSL *param_1,int param_2,ulong param_3,SSL *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  BIO *bio;
  undefined8 *puVar4;
  BIO *b;
  time_t tVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  SSL *pSVar9;
  
  puVar3 = (undefined8 *)BIO_get_data();
  bio = BIO_next((BIO *)param_1);
  pSVar9 = (SSL *)*puVar3;
  if (param_2 != 0x6d && pSVar9 == (SSL *)0x0) {
    return 0;
  }
  if (param_2 == 0xd) {
    bio = pSVar9->wbio;
    goto LAB_0011e6d0;
  }
  if (param_2 < 0xe) {
    if (param_2 == 8) {
      iVar1 = BIO_get_shutdown(param_1);
LAB_0011e7ac:
      return (long)iVar1;
    }
    if (param_2 < 9) {
      if (param_2 == 3) {
        return 0;
      }
      if (param_2 < 4) {
        if (param_2 == 1) {
          SSL_shutdown(pSVar9);
          if ((_func_3058 *)pSVar9->handshake_func == pSVar9->method->ssl_read) {
            SSL_set_connect_state(pSVar9);
          }
          else if (pSVar9->handshake_func == (_func_3149 *)pSVar9->method->ssl_connect) {
            SSL_set_accept_state(pSVar9);
          }
          iVar1 = SSL_clear(pSVar9);
          if (iVar1 == 0) {
            return 0;
          }
          if (bio == (BIO *)0x0) {
            bio = pSVar9->rbio;
            if (bio == (BIO *)0x0) {
              return 1;
            }
            param_2 = 1;
          }
          else {
            param_2 = 1;
          }
          goto LAB_0011e6d0;
        }
      }
      else {
        if (param_2 == 6) {
          if (bio == (BIO *)0x0) {
            return 1;
          }
          if (pSVar9->rbio == bio) {
            return 1;
          }
          BIO_up_ref(bio);
LAB_0011e850:
          SSL_set_bio(pSVar9,bio,bio);
          return 1;
        }
        if (param_2 == 7) {
          if (param_1 != param_4) {
            return 1;
          }
          bio = (BIO *)0x0;
          goto LAB_0011e850;
        }
      }
    }
    else {
      if (param_2 == 10) {
        iVar1 = SSL_pending(pSVar9);
        if ((long)iVar1 != 0) {
          return (long)iVar1;
        }
        lVar7 = BIO_ctrl(pSVar9->rbio,10,0,(void *)0x0);
        iVar1 = (int)lVar7;
        goto LAB_0011e7ac;
      }
      if (param_2 < 10) {
        BIO_set_shutdown(param_1,param_3 & 0xffffffff);
        return 1;
      }
      if (param_2 == 0xb) {
        BIO_clear_flags((BIO *)param_1,0xf);
        uVar6 = BIO_ctrl(pSVar9->wbio,0xb,param_3,param_4);
        BIO_copy_next_retry((BIO *)param_1);
        return uVar6;
      }
      if (param_2 == 0xc) {
        puVar4 = (undefined8 *)BIO_get_data(param_4);
        SSL_free((SSL *)*puVar4);
        pSVar9 = SSL_dup(pSVar9);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar3 + 1);
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar4[4] = puVar3[4];
        uVar8 = puVar3[5];
        *puVar4 = pSVar9;
        puVar4[5] = uVar8;
        return (ulong)(pSVar9 != (SSL *)0x0);
      }
    }
LAB_0011e524:
    bio = pSVar9->rbio;
LAB_0011e6d0:
    uVar6 = BIO_ctrl(bio,param_2,param_3,param_4);
    return uVar6;
  }
  if (param_2 == 0x6e) {
    if (param_4 == (SSL *)0x0) {
      return 0;
    }
    *(SSL **)param_4 = pSVar9;
    return 1;
  }
  if (0x6e < param_2) {
    if (param_2 == 0x7d) {
      uVar6 = puVar3[2];
      if ((long)param_3 < 0x200) {
        return uVar6;
      }
      puVar3[2] = param_3;
      return uVar6;
    }
    if (param_2 < 0x7e) {
      if (param_2 == 0x77) {
        if (param_3 == 0) {
          SSL_set_accept_state(pSVar9);
          return 1;
        }
        SSL_set_connect_state(pSVar9);
        return 1;
      }
    }
    else {
      if (param_2 == 0x7e) {
        return (long)*(int *)(puVar3 + 1);
      }
      if (param_2 == 0x7f) {
        uVar6 = puVar3[4];
        if ((long)param_3 < 0x3c) {
          param_3 = 5;
        }
        puVar3[4] = param_3;
        tVar5 = time((time_t *)0x0);
        puVar3[5] = tVar5;
        return uVar6;
      }
    }
    goto LAB_0011e524;
  }
  if (param_2 != 0x65) {
    if (param_2 < 0x65) {
      if (param_2 == 0xe) {
        return 0;
      }
    }
    else if ((param_2 != 0x69) && (param_2 == 0x6d)) {
      if (pSVar9 != (SSL *)0x0) {
        FUN_0011e38c(param_1);
        iVar1 = FUN_0011e418(param_1);
        if (iVar1 == 0) {
          return 0;
        }
      }
      BIO_set_shutdown(param_1,param_3 & 0xffffffff);
      *puVar3 = param_4;
      b = SSL_get_rbio(param_4);
      if (b != (BIO *)0x0) {
        if (bio != (BIO *)0x0) {
          BIO_push(b,bio);
        }
        BIO_set_next(param_1,b);
        BIO_up_ref(b);
      }
      BIO_set_init(param_1,1);
      return 1;
    }
    goto LAB_0011e524;
  }
  BIO_clear_flags((BIO *)param_1,0xf);
  BIO_set_retry_reason(param_1,0);
  iVar1 = SSL_do_handshake(pSVar9);
  iVar2 = SSL_get_error(pSVar9,iVar1);
  switch(iVar2) {
  case 2:
    iVar2 = 9;
    break;
  case 3:
    iVar2 = 10;
    break;
  case 4:
    BIO_set_flags((BIO *)param_1,0xc);
    iVar2 = 1;
    goto LAB_0011e8e0;
  default:
    goto switchD_0011e8ac_caseD_5;
  case 7:
    BIO_set_flags((BIO *)param_1,0xc);
    iVar2 = BIO_get_retry_reason(bio);
LAB_0011e8e0:
    BIO_set_retry_reason(param_1,iVar2);
    goto switchD_0011e8ac_caseD_5;
  }
  BIO_set_flags((BIO *)param_1,iVar2);
switchD_0011e8ac_caseD_5:
  return (long)iVar1;
}

