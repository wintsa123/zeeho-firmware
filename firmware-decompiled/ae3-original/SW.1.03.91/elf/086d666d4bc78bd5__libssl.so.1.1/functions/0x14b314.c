// 功能：功能未能确认；可见对 X509_STORE_CTX_new、X509_STORE_CTX_init 的调用。
// rea decompile_all
// name: FUN_0014b314
// address: 0x14b314
// body: available
// range: 0x14b314-0x14b563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014b314(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  X509_STORE_CTX *ctx;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  X509 *x509;
  X509_STORE *store;
  
  iVar1 = FUN_00120a08(param_2,3);
  if (iVar1 == 0) {
    uVar5 = 0x3ef;
  }
  else {
    if ((param_3 != (undefined8 *)0x0) && (x509 = (X509 *)*param_3, x509 != (X509 *)0x0)) {
      lVar6 = param_3[2];
      if (lVar6 == 0) {
        lVar6 = *(long *)(*(long *)(param_1 + 0x5a0) + 0x100);
      }
      if ((((*(uint *)(param_1 + 0x5d8) >> 3 & 1) == 0) && (lVar6 == 0)) &&
         ((store = *(X509_STORE **)(*(long *)(param_1 + 0x490) + 0x1d8), store != (X509_STORE *)0x0
          || (store = *(X509_STORE **)(*(long *)(param_1 + 0x5a0) + 0x20),
             store != (X509_STORE *)0x0)))) {
        ctx = X509_STORE_CTX_new();
        if (ctx == (X509_STORE_CTX *)0x0) {
          uVar5 = 0x3ac;
          iVar1 = 0x41;
        }
        else {
          iVar1 = X509_STORE_CTX_init(ctx,store,x509,(stack_st_X509 *)0x0);
          if (iVar1 == 0) {
            X509_STORE_CTX_free(ctx);
            uVar5 = 0x3b2;
            iVar1 = 0xb;
          }
          else {
            X509_verify_cert(ctx);
            ERR_clear_error();
            uVar5 = X509_STORE_CTX_get0_chain(ctx);
            iVar1 = FUN_00156018(param_1,uVar5,0,0);
            if (iVar1 == 1) {
              iVar2 = OPENSSL_sk_num(uVar5);
              for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
                uVar4 = OPENSSL_sk_value(uVar5,iVar1);
                iVar3 = FUN_0014a160(param_1,param_2,uVar4,iVar1);
                if (iVar3 == 0) {
                  X509_STORE_CTX_free(ctx);
                  return 0;
                }
              }
              X509_STORE_CTX_free(ctx);
              goto LAB_0014b470;
            }
            X509_STORE_CTX_free(ctx);
            uVar5 = 0x3c8;
          }
        }
      }
      else {
        iVar1 = FUN_00156018(param_1,lVar6,x509,0);
        if (iVar1 == 1) {
          iVar1 = FUN_0014a160(param_1,param_2,x509,0);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = 0;
          while (iVar2 = OPENSSL_sk_num(lVar6), iVar1 < iVar2) {
            uVar5 = OPENSSL_sk_value(lVar6,iVar1);
            iVar2 = FUN_0014a160(param_1,param_2,uVar5,iVar1 + 1);
            iVar1 = iVar1 + 1;
            if (iVar2 == 0) {
              return 0;
            }
          }
          goto LAB_0014b470;
        }
        uVar5 = 0x3d9;
      }
      uVar4 = 0x13c;
      goto LAB_0014b3bc;
    }
LAB_0014b470:
    iVar1 = FUN_00120668(param_2);
    if (iVar1 != 0) {
      return 1;
    }
    uVar5 = 0x3f8;
  }
  iVar1 = 0x44;
  uVar4 = 0x93;
LAB_0014b3bc:
  FUN_0014345c(param_1,0x50,uVar4,iVar1,"ssl/statem/statem_lib.c",uVar5);
  return 0;
}

