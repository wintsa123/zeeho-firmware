// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、d2i_X509 的调用。
// rea decompile_all
// name: FUN_00146b58
// address: 0x146b58
// body: available
// range: 0x146b58-0x146fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00146b58(long param_1,long param_2)

{
  uchar *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  EVP_PKEY *pkey;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  X509 *a;
  long lVar8;
  int local_34;
  long local_30;
  long local_28;
  uchar *local_20;
  void *local_18;
  undefined4 local_10 [4];
  
  local_34 = 0;
  lVar4 = OPENSSL_sk_new_null();
  if (lVar4 == 0) {
    uVar6 = 0x72f;
    iVar2 = 0x41;
    uVar3 = 0x50;
LAB_00146ba4:
    FUN_0014345c(param_1,uVar3,0x16f,iVar2,"ssl/statem/statem_clnt.c",uVar6);
  }
  else {
    if ((((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
          (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) &&
        (iVar2 = FUN_00145864(param_2,&local_34), iVar2 == 0)) ||
       (((local_34 != 0 || (iVar2 = FUN_001457b0(param_2,&local_30), iVar2 == 0)) ||
        ((local_30 != *(long *)(param_2 + 8) || (local_30 == 0)))))) {
      uVar6 = 0x739;
      iVar2 = 0x9f;
LAB_00146c40:
      uVar3 = 0x32;
      goto LAB_00146ba4;
    }
    lVar8 = 0;
    while (*(long *)(param_2 + 8) != 0) {
      iVar2 = FUN_001457b0(param_2,&local_28);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_00145658(param_2,&local_20,local_28), puVar1 = local_20, iVar2 == 0)) {
        uVar6 = 0x741;
        iVar2 = 0x87;
        goto LAB_00146c40;
      }
      a = d2i_X509((X509 **)0x0,&local_20,local_28);
      if (a == (X509 *)0x0) {
        uVar5 = 0x749;
        uVar7 = 0xd;
        uVar6 = 0x2a;
LAB_00146cbc:
        FUN_0014345c(param_1,uVar6,0x16f,uVar7,"ssl/statem/statem_clnt.c",uVar5);
        goto LAB_00146d74;
      }
      if (local_20 != puVar1 + local_28) {
        uVar5 = 0x74f;
        uVar7 = 0x87;
LAB_00146cec:
        uVar6 = 0x32;
        goto LAB_00146cbc;
      }
      if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
          (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
        local_18 = (void *)0x0;
        iVar2 = FUN_001456d0(param_2,local_10);
        if (iVar2 == 0) {
          uVar5 = 0x75a;
          uVar7 = 0x10f;
          goto LAB_00146cec;
        }
        iVar2 = FUN_0013bc80(param_1,local_10,0x1000,&local_18,0,lVar8 == 0);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_0013c134(param_1,0x1000,local_18,a,lVar8,*(long *)(param_2 + 8) == 0),
           iVar2 == 0)) {
          CRYPTO_free(local_18);
          goto LAB_00146d74;
        }
        CRYPTO_free(local_18);
      }
      iVar2 = OPENSSL_sk_push(lVar4,a);
      if (iVar2 == 0) {
        uVar5 = 0x76d;
        uVar7 = 0x41;
        uVar6 = 0x50;
        goto LAB_00146cbc;
      }
      lVar8 = lVar8 + 1;
    }
    iVar2 = FUN_0012bc34(param_1,lVar4);
    if ((*(int *)(param_1 + 0x560) != 0) && (iVar2 < 1)) {
      uVar3 = FUN_0014bbec(*(undefined4 *)(param_1 + 0x5b0));
      uVar6 = 0x785;
      iVar2 = 0x86;
      goto LAB_00146ba4;
    }
    ERR_clear_error();
    if (1 < iVar2) {
      uVar6 = 0x78b;
      uVar3 = 0x28;
      goto LAB_00146ba4;
    }
    *(long *)(*(long *)(param_1 + 0x510) + 0x1c8) = lVar4;
    uVar6 = OPENSSL_sk_value(lVar4,0);
    pkey = (EVP_PKEY *)X509_get0_pubkey();
    if ((pkey == (EVP_PKEY *)0x0) || (iVar2 = EVP_PKEY_missing_parameters(pkey), iVar2 != 0)) {
      uVar7 = 0x79c;
      uVar6 = 0xef;
      uVar5 = 0x50;
LAB_00146e94:
      FUN_0014345c(param_1,uVar5,0x16f,uVar6,"ssl/statem/statem_clnt.c",uVar7);
    }
    else {
      lVar4 = FUN_0012c874(pkey,local_10);
      if (lVar4 == 0) {
        uVar7 = 0x7a4;
        uVar6 = 0xf7;
LAB_00146ecc:
        uVar5 = 0x2f;
        goto LAB_00146e94;
      }
      if (((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
           (iVar2 = **(int **)(param_1 + 8), iVar2 < 0x304)) || (iVar2 == 0x10000)) &&
         ((*(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x20) & *(uint *)(lVar4 + 4)) ==
          0)) {
        uVar7 = 0x7b1;
        uVar6 = 0x17f;
        goto LAB_00146ecc;
      }
      lVar4 = *(long *)(param_1 + 0x510);
      *(undefined4 *)(lVar4 + 0x1c0) = local_10[0];
      X509_free(*(X509 **)(lVar4 + 0x1b8));
      X509_up_ref(uVar6);
      lVar4 = *(long *)(param_1 + 0x510);
      uVar7 = *(undefined8 *)(param_1 + 0x5b0);
      *(undefined8 *)(lVar4 + 0x1b8) = uVar6;
      *(undefined8 *)(lVar4 + 0x1d0) = uVar7;
      if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) ||
          (iVar2 = **(int **)(param_1 + 8), iVar2 < 0x304)) ||
         ((iVar2 == 0x10000 ||
          (iVar2 = FUN_00134d64(param_1,param_1 + 0x498,0x40,param_1 + 0x4d8), iVar2 != 0)))) {
        lVar4 = 0;
        a = (X509 *)0x0;
        uVar6 = 3;
        goto LAB_00146f9c;
      }
    }
    lVar4 = 0;
  }
  a = (X509 *)0x0;
LAB_00146d74:
  uVar6 = 0;
LAB_00146f9c:
  X509_free(a);
  OPENSSL_sk_pop_free(lVar4,X509_free);
  return uVar6;
}

