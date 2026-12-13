// 功能：功能未能确认；可见对 tls1_process_ticket、memcmp 的调用。
// rea decompile_all
// name: ssl_get_prev_session
// address: 0x1faba0
// body: available
// range: 0x1faba0-0x1fafc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fafa0 to 0x192c80 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001facb8) */

undefined8 ssl_get_prev_session(int *param_1,void *param_2,int param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  time_t tVar3;
  SSL_CTX *pSVar4;
  SSL_SESSION *ses;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  SSL_SESSION *local_168;
  undefined4 local_160;
  int local_11c;
  undefined1 auStack_118 [280];
  
  local_168 = (SSL_SESSION *)0x0;
  if (param_4 - (long)param_2 < (long)param_3) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    iVar2 = tls1_process_ticket();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if ((iVar2 < -1) || (3 < iVar2)) goto LAB_001fafa0;
    bVar1 = false;
LAB_001fac0c:
    if (local_168 == (SSL_SESSION *)0x0) {
      return 0;
    }
    uVar5 = local_168->sid_ctx_length;
    uVar6 = 0;
    uVar7 = param_1[0x42];
    if (uVar5 == uVar7) {
LAB_001fad0c:
      iVar2 = memcmp(local_168->sid_ctx,param_1 + 0x43,(ulong)uVar5);
      if (iVar2 == 0) {
        if ((param_1[0x50] & (uint)(uVar7 == 0)) == 0) {
          if (*(long *)(local_168->krb5_client_princ + 0x50) == 0) {
            uVar6 = *(undefined8 *)(local_168->krb5_client_princ + 0x58);
            local_160 = CONCAT13((char)uVar6,
                                 CONCAT12((char)((ulong)uVar6 >> 8),
                                          CONCAT11((char)((ulong)uVar6 >> 0x10),
                                                   (char)((ulong)uVar6 >> 0x18))));
            if (local_168->ssl_version < 0x300) {
              uVar6 = ssl_get_cipher_by_char(param_1,(long)&local_160 + 1);
              *(undefined8 *)(local_168->krb5_client_princ + 0x50) = uVar6;
            }
            else {
              uVar6 = ssl_get_cipher_by_char(param_1,(long)&local_160 + 2);
              *(undefined8 *)(local_168->krb5_client_princ + 0x50) = uVar6;
            }
            if (*(long *)(local_168->krb5_client_princ + 0x50) == 0) {
              uVar6 = 0;
              goto LAB_001fac28;
            }
          }
          lVar8 = *(long *)(local_168->krb5_client_princ + 0x38);
          tVar3 = time((time_t *)0x0);
          if (tVar3 - *(long *)(local_168->krb5_client_princ + 0x40) <= lVar8) {
            ses = *(SSL_SESSION **)(param_1 + 0x4c);
            *(int *)(*(long *)(param_1 + 0x9c) + 0x8c) =
                 *(int *)(*(long *)(param_1 + 0x9c) + 0x8c) + 1;
            if (ses != (SSL_SESSION *)0x0) {
              SSL_SESSION_free(ses);
            }
            uVar6 = *(undefined8 *)(local_168->krb5_client_princ + 0x28);
            *(SSL_SESSION **)(param_1 + 0x4c) = local_168;
            *(undefined8 *)(param_1 + 0x60) = uVar6;
            return 1;
          }
          pSVar4 = *(SSL_CTX **)(param_1 + 0x9c);
          (pSVar4->stats).sess_timeout = (pSVar4->stats).sess_timeout + 1;
          if (!bVar1) {
            uVar6 = 0;
            SSL_SESSION_free(local_168);
            goto LAB_001fac38;
          }
          SSL_CTX_remove_session(pSVar4,local_168);
          if (local_168 == (SSL_SESSION *)0x0) {
            return 0;
          }
          goto LAB_001fac88;
        }
        ERR_put_error(0x14,0xd9,0x115,"ssl_sess.c",0x2ac);
        uVar6 = 0xffffffff;
        if (local_168 == (SSL_SESSION *)0x0) {
          return 0xffffffff;
        }
      }
      else {
        uVar6 = 0;
      }
    }
LAB_001fac28:
    SSL_SESSION_free(local_168);
    if (!bVar1) {
LAB_001fac38:
      param_1[0x85] = 1;
      return uVar6;
    }
  }
  else {
    iVar2 = tls1_process_ticket();
    if (1 < iVar2) {
      if (3 < iVar2) goto LAB_001fafa0;
      bVar1 = false;
      goto LAB_001fac0c;
    }
    if (iVar2 < 0) {
      if (iVar2 == -1) {
        return 0xffffffff;
      }
LAB_001fafa0:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar8 = *(long *)(param_1 + 0x9c);
    if ((*(uint *)(lVar8 + 0x40) >> 8 & 1) != 0) {
LAB_001fae38:
      if (*(code **)(lVar8 + 0x60) == (code *)0x0) {
        return 0;
      }
      local_160 = 1;
      local_168 = (SSL_SESSION *)(**(code **)(lVar8 + 0x60))(param_1,param_2,param_3,&local_160);
      if (local_168 == (SSL_SESSION *)0x0) {
        return 0;
      }
      pSVar4 = *(SSL_CTX **)(param_1 + 0x9c);
      (pSVar4->stats).sess_cb_hit = (pSVar4->stats).sess_cb_hit + 1;
      if (local_160 != 0) {
        CRYPTO_add_lock((int *)(local_168->krb5_client_princ + 0x30),1,0xe,"ssl_sess.c",0x281);
        pSVar4 = *(SSL_CTX **)(param_1 + 0x9c);
      }
      if (((uint)pSVar4->session_cache_mode >> 9 & 1) == 0) {
        SSL_CTX_add_session(pSVar4,local_168);
      }
      bVar1 = true;
      goto LAB_001fac0c;
    }
    local_160 = *param_1;
    local_11c = param_3;
    memcpy(auStack_118,param_2,(long)param_3);
    CRYPTO_lock(5,0xc,"ssl_sess.c",0x267);
    local_168 = lh_retrieve(*(_LHASH **)(*(long *)(param_1 + 0x9c) + 0x20),&local_160);
    if (local_168 != (SSL_SESSION *)0x0) {
      CRYPTO_add_lock((int *)(local_168->krb5_client_princ + 0x30),1,0xe,"ssl_sess.c",0x26b);
    }
    CRYPTO_lock(6,0xc,"ssl_sess.c",0x26d);
    if (local_168 == (SSL_SESSION *)0x0) {
      lVar8 = *(long *)(param_1 + 0x9c);
      *(int *)(lVar8 + 0x80) = *(int *)(lVar8 + 0x80) + 1;
      goto LAB_001fae38;
    }
    uVar7 = param_1[0x42];
    uVar5 = local_168->sid_ctx_length;
    if (uVar5 == uVar7) {
      bVar1 = true;
      goto LAB_001fad0c;
    }
LAB_001fac88:
    uVar6 = 0;
    SSL_SESSION_free(local_168);
  }
  return uVar6;
}

