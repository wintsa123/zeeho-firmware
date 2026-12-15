// 功能：功能未能确认；可见对 ERR_put_error、SSL_CTX_remove_session 的调用。
// rea decompile_all
// name: ssl3_get_new_session_ticket
// address: 0x209518
// body: available
// range: 0x209518-0x20975b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ssl3_get_new_session_ticket(long param_1)

{
  uint uVar1;
  uint num;
  long lVar2;
  void *pvVar3;
  EVP_MD *type;
  SSL_CTX *ctx;
  undefined8 uVar4;
  ulong __n;
  uint *puVar5;
  SSL_SESSION *c;
  int local_4;
  
  lVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x60))(param_1,0x11e0,0x11e1,4,0x4000,&local_4);
  if (local_4 == 0) {
    return lVar2;
  }
  if (lVar2 < 6) {
    ERR_put_error(0x14,0x11b,0x9f,"s3_clnt.c",0x8fc);
    uVar4 = 0x32;
  }
  else {
    puVar5 = *(uint **)(param_1 + 0x58);
    num = (uint)(ushort)((ushort)puVar5[1] >> 8) | ((ushort)puVar5[1] & 0xff00ff) << 8;
    __n = (ulong)num;
    uVar1 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
    if (lVar2 == (int)(num + 6)) {
      if (num == 0) {
        return 1;
      }
      c = *(SSL_SESSION **)(param_1 + 0x130);
      if (c->session_id_length != 0) {
        ctx = *(SSL_CTX **)(param_1 + 0x270);
        if ((ctx->session_cache_mode & 1U) != 0) {
          if (((uint)ctx->session_cache_mode >> 9 & 1) == 0) {
            SSL_CTX_remove_session(ctx,c);
            c = *(SSL_SESSION **)(param_1 + 0x130);
          }
          else if (ctx->remove_session_cb != (_func_3088 *)0x0) {
            (*ctx->remove_session_cb)(ctx,c);
            c = *(SSL_SESSION **)(param_1 + 0x130);
          }
        }
        c = (SSL_SESSION *)ssl_session_dup(c,0);
        if (c == (SSL_SESSION *)0x0) {
          ERR_put_error(0x14,0x11b,0x41,"s3_clnt.c",0x926);
          uVar4 = 0x50;
          goto LAB_002096c8;
        }
        SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x130));
        *(SSL_SESSION **)(param_1 + 0x130) = c;
      }
      if (*(void **)(c->krb5_client_princ + 0xb0) != (void *)0x0) {
        CRYPTO_free(*(void **)(c->krb5_client_princ + 0xb0));
        c = *(SSL_SESSION **)(param_1 + 0x130);
        c->krb5_client_princ[0xb8] = '\0';
        c->krb5_client_princ[0xb9] = '\0';
        c->krb5_client_princ[0xba] = '\0';
        c->krb5_client_princ[0xbb] = '\0';
        c->krb5_client_princ[0xbc] = '\0';
        c->krb5_client_princ[0xbd] = '\0';
        c->krb5_client_princ[0xbe] = '\0';
        c->krb5_client_princ[0xbf] = '\0';
      }
      pvVar3 = CRYPTO_malloc(num,"s3_clnt.c",0x932);
      lVar2 = *(long *)(param_1 + 0x130);
      *(void **)(c->krb5_client_princ + 0xb0) = pvVar3;
      pvVar3 = *(void **)(lVar2 + 0x140);
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,(void *)((long)puVar5 + 6),__n);
        lVar2 = *(long *)(param_1 + 0x130);
        *(ulong *)(lVar2 + 0x148) = __n;
        *(ulong *)(lVar2 + 0x150) = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
        type = EVP_sha256();
        EVP_Digest((void *)((long)puVar5 + 6),__n,(uchar *)(lVar2 + 0x48),(uint *)(lVar2 + 0x44),
                   type,(ENGINE *)0x0);
        return 1;
      }
      ERR_put_error(0x14,0x11b,0x41,"s3_clnt.c",0x934);
      goto LAB_002096d4;
    }
    ERR_put_error(0x14,0x11b,0x9f,"s3_clnt.c",0x907);
    uVar4 = 0x32;
  }
LAB_002096c8:
  ssl3_send_alert(param_1,2,uVar4);
LAB_002096d4:
  *(undefined4 *)(param_1 + 0x48) = 0x3005;
  return 0xffffffff;
}

