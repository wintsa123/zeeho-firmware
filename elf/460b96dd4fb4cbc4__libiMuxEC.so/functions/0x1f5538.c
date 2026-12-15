// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: ssl_bytes_to_cipher_list
// address: 0x1f5538
// body: available
// range: 0x1f5538-0x1f58cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * ssl_bytes_to_cipher_list(SSL *param_1,char *param_2,int param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  cert_st *pcVar6;
  int iVar7;
  _STACK *st;
  cert_st *pcVar8;
  long lVar9;
  char cVar10;
  
  if (param_1->s3 != (ssl3_state_st *)0x0) {
    param_1->s3->send_connection_binding = 0;
  }
  iVar2 = (*param_1->method->put_cipher_by_char)((SSL_CIPHER *)0x0,(uchar *)0x0);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (iVar2 != 0) {
      iVar7 = param_3 / iVar2;
    }
    if (param_3 == iVar7 * iVar2) {
      if ((param_4 == (long *)0x0) || (st = (_STACK *)*param_4, st == (_STACK *)0x0)) {
        st = sk_new_null();
        if (st == (_STACK *)0x0) {
          ERR_put_error(0x14,0xa1,0x41,"ssl_lib.c",0x600);
          return (_STACK *)0x0;
        }
      }
      else {
        sk_zero(st);
      }
      pcVar8 = param_1->cert;
      if (*(void **)(pcVar8 + 0x2a0) != (void *)0x0) {
        CRYPTO_free(*(void **)(pcVar8 + 0x2a0));
        pcVar8 = param_1->cert;
      }
      pvVar4 = BUF_memdup(param_2,(long)param_3);
      pcVar6 = param_1->cert;
      *(void **)(pcVar8 + 0x2a0) = pvVar4;
      if (*(long *)(pcVar6 + 0x2a0) == 0) {
        ERR_put_error(0x14,0xa1,0x41,"ssl_lib.c",0x60c);
LAB_001f56d8:
        if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
          return (_STACK *)0x0;
        }
        sk_free(st);
        st = (_STACK *)0x0;
      }
      else {
        *(long *)(pcVar6 + 0x2a8) = (long)param_3;
        if (0 < param_3) {
          lVar9 = (long)iVar2;
          lVar1 = lVar9;
          if (iVar2 == 3) {
            lVar1 = 3;
          }
          iVar7 = 0;
          do {
            while( true ) {
              if (param_1->s3 != (ssl3_state_st *)0x0) break;
              if ((iVar2 != 3) || (*param_2 == '\0')) {
LAB_001f5668:
                cVar10 = param_2[lVar9 + -2];
                if (cVar10 != 'V') goto LAB_001f5620;
LAB_001f5678:
                if (param_2[lVar9 + -1] != '\0') goto LAB_001f5620;
                lVar5 = SSL_ctrl(param_1,0x77,0,(void *)0x0);
                if (lVar5 == 0) {
                  ERR_put_error(0x14,0xa1,0x175,"ssl_lib.c",0x630);
                  if (param_1->s3 != (ssl3_state_st *)0x0) {
                    ssl3_send_alert(param_1,2,cVar10);
                  }
                  goto LAB_001f56d8;
                }
              }
              else {
LAB_001f5620:
                pvVar4 = (void *)ssl_get_cipher_by_char(param_1,param_2);
                if ((pvVar4 != (void *)0x0) && (iVar3 = sk_push(st,pvVar4), iVar3 == 0)) {
                  ERR_put_error(0x14,0xa1,0x41,"ssl_lib.c",0x63e);
                  goto LAB_001f56d8;
                }
              }
              param_2 = param_2 + lVar9;
              iVar7 = iVar7 + iVar2;
              if (param_3 <= iVar7) goto LAB_001f57b4;
            }
            if (iVar2 == 3) {
              if (*param_2 != '\0') goto LAB_001f5620;
              cVar10 = param_2[1];
              if (cVar10 == '\0') {
                if (param_2[2] == -1) goto LAB_001f5740;
                goto LAB_001f5668;
              }
LAB_001f5614:
              if (cVar10 == 'V') goto LAB_001f5678;
              goto LAB_001f5620;
            }
            cVar10 = param_2[lVar9 + -2];
            if (cVar10 != '\0') goto LAB_001f5614;
            if (param_2[lVar9 + -1] != -1) goto LAB_001f5620;
LAB_001f5740:
            if (param_1->tlsext_hb_pending != 0) {
              ERR_put_error(0x14,0xa1,0x159,"ssl_lib.c",0x619);
              ssl3_send_alert(param_1,2,0x28);
              goto LAB_001f56d8;
            }
            param_1->s3->send_connection_binding = 1;
            iVar7 = iVar7 + iVar2;
            param_2 = param_2 + lVar1;
          } while (iVar7 < param_3);
        }
LAB_001f57b4:
        if (param_4 != (long *)0x0) {
          *param_4 = (long)st;
          return st;
        }
      }
      return st;
    }
  }
  ERR_put_error(0x14,0xa1,0x97,"ssl_lib.c",0x5fa);
  return (_STACK *)0x0;
}

