// 功能：功能未能确认；可见对 ERR_put_error、X509_STORE_CTX_new 的调用。
// rea decompile_all
// name: FUN_0012c47c
// address: 0x12c47c
// body: available
// range: 0x12c47c-0x12c787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0012c47c(long param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  X509 *pXVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  stack_st_X509 *psVar8;
  X509_STORE *ctx;
  X509_STORE_CTX *ctx_00;
  long *plVar9;
  undefined8 *puVar10;
  
  if (param_1 == 0) {
    puVar10 = *(undefined8 **)(param_2 + 0x140);
  }
  else {
    puVar10 = *(undefined8 **)(param_1 + 0x490);
  }
  plVar9 = (long *)*puVar10;
  if (*plVar9 == 0) {
    uVar7 = 0;
    ctx_00 = (X509_STORE_CTX *)0x0;
    ctx = (X509_STORE *)0x0;
    ERR_put_error(0x14,0x14c,0xb3,"ssl/ssl_cert.c",799);
LAB_0012c4e4:
    if ((param_3 & 4) == 0) goto LAB_0012c4f0;
  }
  else {
    if ((param_3 & 4) == 0) {
      ctx = (X509_STORE *)puVar10[0x3b];
      if (ctx == (X509_STORE *)0x0) {
        if (param_1 == 0) {
          ctx = *(X509_STORE **)(param_2 + 0x20);
        }
        else {
          ctx = *(X509_STORE **)(*(long *)(param_1 + 0x5a0) + 0x20);
        }
      }
      if ((param_3 & 1) == 0) {
LAB_0012c554:
        psVar8 = (stack_st_X509 *)0x0;
      }
      else {
        psVar8 = (stack_st_X509 *)plVar9[2];
      }
      ctx_00 = X509_STORE_CTX_new();
      if (ctx_00 == (X509_STORE_CTX *)0x0) {
        ERR_put_error(0x14,0x14c,0x41,"ssl/ssl_cert.c",0x33d);
LAB_0012c5c4:
        uVar7 = 0;
      }
      else {
        iVar2 = X509_STORE_CTX_init(ctx_00,ctx,(X509 *)*plVar9,psVar8);
        if (iVar2 == 0) {
          ERR_put_error(0x14,0x14c,0xb,"ssl/ssl_cert.c",0x341);
          uVar7 = 0;
        }
        else {
          X509_STORE_CTX_set_flags(ctx_00,(ulong)*(uint *)((long)puVar10 + 0x1c) & 0x30000);
          iVar2 = X509_verify_cert(ctx_00);
          if (iVar2 < 1) {
            uVar7 = param_3 & 8;
            if ((param_3 >> 3 & 1) == 0) {
              ERR_put_error(0x14,0x14c,0x86,"ssl/ssl_cert.c",0x352);
              iVar2 = X509_STORE_CTX_get_error(ctx_00);
              pcVar6 = X509_verify_cert_error_string((long)iVar2);
              ERR_add_error_data(2,"Verify error:",pcVar6);
              goto LAB_0012c4e4;
            }
            if ((param_3 >> 4 & 1) != 0) {
              ERR_clear_error();
            }
            uVar7 = 2;
          }
          else {
            uVar7 = 0;
          }
          psVar8 = X509_STORE_CTX_get1_chain(ctx_00);
          pXVar3 = (X509 *)OPENSSL_sk_shift();
          X509_free(pXVar3);
          if (((param_3 >> 1 & 1) != 0) && (iVar2 = OPENSSL_sk_num(psVar8), 0 < iVar2)) {
            iVar2 = OPENSSL_sk_num(psVar8);
            OPENSSL_sk_value(psVar8,iVar2 + -1);
            uVar4 = X509_get_extension_flags();
            if ((uVar4 & 0x2000) != 0) {
              pXVar3 = (X509 *)OPENSSL_sk_pop(psVar8);
              X509_free(pXVar3);
            }
          }
          for (iVar2 = 0; iVar1 = OPENSSL_sk_num(psVar8), iVar2 < iVar1; iVar2 = iVar2 + 1) {
            uVar5 = OPENSSL_sk_value(psVar8,iVar2);
            iVar1 = FUN_00155f1c(param_1,param_2,uVar5,0,0);
            if (iVar1 != 1) {
              ERR_put_error(0x14,0x14c,iVar1,"ssl/ssl_cert.c",0x36e);
              OPENSSL_sk_pop_free(psVar8,X509_free);
              goto LAB_0012c5c4;
            }
            uVar7 = 1;
          }
          OPENSSL_sk_pop_free(plVar9[2],X509_free);
          plVar9[2] = (long)psVar8;
          if (uVar7 == 0) {
            uVar7 = 1;
          }
        }
      }
      goto LAB_0012c4e4;
    }
    ctx = X509_STORE_new();
    if (ctx != (X509_STORE *)0x0) {
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(plVar9[2]), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        pXVar3 = (X509 *)OPENSSL_sk_value(plVar9[2],iVar2);
        iVar1 = X509_STORE_add_cert(ctx,pXVar3);
        if (iVar1 == 0) goto LAB_0012c77c;
      }
      iVar2 = X509_STORE_add_cert(ctx,(X509 *)*plVar9);
      if (iVar2 != 0) goto LAB_0012c554;
    }
LAB_0012c77c:
    uVar7 = 0;
    ctx_00 = (X509_STORE_CTX *)0x0;
  }
  X509_STORE_free(ctx);
LAB_0012c4f0:
  X509_STORE_CTX_free(ctx_00);
  return uVar7;
}

