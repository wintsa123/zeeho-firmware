// 功能：功能未能确认；可见对 BIO_new_connect、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0042d3ac
// address: 0x42d3ac
// body: available
// range: 0x42d3ac-0x42d7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OCSP_RESPONSE *
FUN_0042d3ac(OCSP_REQUEST *param_1,char *param_2,char *param_3,void *param_4,int param_5,
            undefined8 param_6,int param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  BIO *bp;
  SSL_METHOD *meth;
  BIO *b;
  long lVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  fd_set *__readfds;
  fd_set *__writefds;
  OCSP_RESPONSE *pOVar9;
  OCSP_REQ_CTX *rctx;
  SSL_CTX *ctx;
  uint local_9c;
  OCSP_RESPONSE *local_98;
  timeval local_90;
  fd_set local_80;
  
  bp = BIO_new_connect(param_2);
  if (bp == (BIO *)0x0) {
    ctx = (SSL_CTX *)0x0;
    BIO_printf(bio_err,"Error creating connect BIO\n");
    pOVar9 = (OCSP_RESPONSE *)0x0;
    goto LAB_0042d410;
  }
  if (param_4 != (void *)0x0) {
    BIO_ctrl(bp,100,1,param_4);
  }
  if (param_5 == 1) {
    meth = (SSL_METHOD *)TLS_client_method();
    ctx = SSL_CTX_new(meth);
    if (ctx != (SSL_CTX *)0x0) {
      SSL_CTX_ctrl(ctx,0x21,4,(void *)0x0);
      b = BIO_new_ssl(ctx,1);
      bp = BIO_push(b,bp);
      goto LAB_0042d4b0;
    }
    pcVar7 = "Error creating SSL context.\n";
  }
  else {
    ctx = (SSL_CTX *)0x0;
LAB_0042d4b0:
    local_98 = (OCSP_RESPONSE *)0x0;
    if (param_7 != -1) {
      BIO_ctrl(bp,0x66,1,(void *)0x0);
    }
    lVar5 = BIO_ctrl(bp,0x65,0,(void *)0x0);
    if (((int)lVar5 < 1) && ((param_7 == -1 || (iVar3 = BIO_test_flags(bp,8), iVar3 == 0)))) {
      pcVar7 = "Error connecting BIO\n";
LAB_0042d500:
      BIO_puts(bio_err,pcVar7);
    }
    else {
      lVar6 = BIO_ctrl(bp,0x69,0,&local_9c);
      if (lVar6 < 0) {
        rctx = (OCSP_REQ_CTX *)0x0;
        BIO_puts(bio_err,"Can\'t get connection fd\n");
      }
      else {
        if ((int)lVar5 < 1 && param_7 != -1) {
          lVar5 = 0;
          do {
            local_80.fds_bits[lVar5] = 0;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x10);
          local_90.tv_usec = 0;
          uVar1 = local_9c & 0x3f;
          if (-1 < (int)-local_9c) {
            uVar1 = -(-local_9c & 0x3f);
          }
          uVar8 = -(ulong)((uint)((int)local_9c / 0x40) >> 0x1f) & 0xfffffff800000000 |
                  (ulong)(uint)((int)local_9c / 0x40) << 3;
          *(ulong *)((long)local_80.fds_bits + uVar8) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar8);
          local_90.tv_sec = (__time_t)param_7;
          iVar3 = select(local_9c + 1,(fd_set *)0x0,&local_80,(fd_set *)0x0,&local_90);
          if (iVar3 == 0) {
            pcVar7 = "Timeout on connect\n";
            goto LAB_0042d500;
          }
        }
        rctx = OCSP_sendreq_new(bp,param_3,(OCSP_REQUEST *)0x0,-1);
        if (rctx == (OCSP_REQ_CTX *)0x0) goto LAB_0042d50c;
        bVar2 = true;
        for (iVar3 = 0; iVar4 = OPENSSL_sk_num(param_6), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          lVar5 = OPENSSL_sk_value(param_6,iVar3);
          if (bVar2) {
            iVar4 = strcasecmp("host",*(char **)(lVar5 + 8));
            bVar2 = iVar4 != 0;
          }
          iVar4 = OCSP_REQ_CTX_add1_header(rctx,*(char **)(lVar5 + 8),*(char **)(lVar5 + 0x10));
          if (iVar4 == 0) goto LAB_0042d560;
        }
        if (((!bVar2) || (iVar3 = OCSP_REQ_CTX_add1_header(rctx,"Host",param_2), iVar3 != 0)) &&
           (iVar3 = OCSP_REQ_CTX_set1_req(rctx,param_1), iVar3 != 0)) {
          do {
            do {
              iVar3 = OCSP_sendreq_nbio(&local_98,rctx);
              if (iVar3 != -1) goto LAB_0042d560;
            } while (param_7 == -1);
            lVar5 = 0;
            do {
              local_80.fds_bits[lVar5] = 0;
              lVar5 = lVar5 + 1;
            } while (lVar5 != 0x10);
            uVar1 = local_9c & 0x3f;
            if (-1 < (int)-local_9c) {
              uVar1 = -(-local_9c & 0x3f);
            }
            uVar8 = -(ulong)((uint)((int)local_9c / 0x40) >> 0x1f) & 0xfffffff800000000 |
                    (ulong)(uint)((int)local_9c / 0x40) << 3;
            *(ulong *)((long)local_80.fds_bits + uVar8) =
                 1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar8);
            local_90.tv_sec = (__time_t)param_7;
            local_90.tv_usec = 0;
            iVar3 = BIO_test_flags(bp,1);
            if (iVar3 == 0) {
              iVar3 = BIO_test_flags(bp,2);
              if (iVar3 == 0) {
                pcVar7 = "Unexpected retry condition\n";
                goto LAB_0042d788;
              }
              __readfds = (fd_set *)0x0;
              __writefds = &local_80;
            }
            else {
              __readfds = &local_80;
              __writefds = (fd_set *)0x0;
            }
            iVar3 = select(local_9c + 1,__readfds,__writefds,(fd_set *)0x0,&local_90);
            if (iVar3 == 0) {
              pcVar7 = "Timeout on request\n";
              goto LAB_0042d788;
            }
          } while (iVar3 != -1);
          pcVar7 = "Select error\n";
LAB_0042d788:
          BIO_puts(bio_err,pcVar7);
        }
      }
LAB_0042d560:
      OCSP_REQ_CTX_free(rctx);
      pOVar9 = local_98;
      if (local_98 != (OCSP_RESPONSE *)0x0) goto LAB_0042d410;
    }
LAB_0042d50c:
    pcVar7 = "Error querying OCSP responder\n";
  }
  BIO_printf(bio_err,pcVar7);
  pOVar9 = (OCSP_RESPONSE *)0x0;
LAB_0042d410:
  BIO_free_all(bp);
  SSL_CTX_free(ctx);
  return pOVar9;
}

