// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_PKEY_size 的调用。
// rea decompile_all
// name: FUN_0014a68c
// address: 0x14a68c
// body: available
// range: 0x14a68c-0x14a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014a68c(int *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uchar *sigret;
  EVP_MD_CTX *ctx;
  long lVar5;
  EVP_PKEY *pkey;
  EVP_MD *local_d0;
  EVP_PKEY_CTX *local_c8;
  size_t local_c0;
  size_t local_b8;
  void *local_b0;
  undefined1 auStack_a8 [168];
  
  lVar5 = *(long *)(*(long *)(param_1 + 0x2a) + 0x2d8);
  local_d0 = (EVP_MD *)0x0;
  local_c8 = (EVP_PKEY_CTX *)0x0;
  local_c0 = 0;
  local_b8 = 0;
  if ((lVar5 == 0) || (lVar2 = *(long *)(*(long *)(param_1 + 0x2a) + 0x2e0), lVar2 == 0)) {
    uVar3 = 0xea;
  }
  else {
    pkey = *(EVP_PKEY **)(lVar2 + 8);
    if ((pkey != (EVP_PKEY *)0x0) && (iVar1 = FUN_00153d60(lVar5,&local_d0), iVar1 != 0)) {
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx == (EVP_MD_CTX *)0x0) {
        uVar4 = 0xf8;
        uVar3 = 0x41;
LAB_0014a748:
        FUN_0014345c(param_1,0x50,0x1f0,uVar3,"ssl/statem/statem_lib.c",uVar4);
      }
      else {
        iVar1 = FUN_0014a2d8(param_1,auStack_a8,&local_b0,&local_c0);
        if (iVar1 != 0) {
          if (((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 0x60) >> 1 & 1) == 0) ||
             (iVar1 = FUN_00120b44(param_2,*(undefined2 *)(lVar5 + 8),2), iVar1 != 0)) {
            iVar1 = EVP_PKEY_size(pkey);
            local_b8 = (size_t)iVar1;
            sigret = CRYPTO_malloc(iVar1,"ssl/statem/statem_lib.c",0x108);
            if (sigret == (uchar *)0x0) {
              uVar3 = 0x10b;
              uVar4 = 0x41;
            }
            else {
              iVar1 = EVP_DigestSignInit(ctx,&local_c8,local_d0,(ENGINE *)0x0,pkey);
              if (iVar1 < 1) {
                uVar3 = 0x111;
              }
              else {
                if ((*(int *)(lVar5 + 0x14) != 0x390) ||
                   ((iVar1 = RSA_pkey_ctx_ctrl(local_c8,0xffffffff,0x1001,6,0), 0 < iVar1 &&
                    (iVar1 = RSA_pkey_ctx_ctrl(local_c8,0x18,0x1002,0xffffffff,0), 0 < iVar1)))) {
                  if (*param_1 == 0x300) {
                    iVar1 = EVP_DigestUpdate(ctx,local_b0,local_c0);
                    if (((iVar1 < 1) ||
                        (iVar1 = EVP_MD_CTX_ctrl(ctx,0x1d,*(undefined4 *)
                                                           (*(long *)(param_1 + 0x144) + 8),
                                                 *(long *)(param_1 + 0x144) + 0x50), iVar1 == 0)) ||
                       (iVar1 = EVP_DigestSignFinal(ctx,sigret,&local_b8), iVar1 < 1)) {
                      uVar3 = 0x126;
                      goto LAB_0014a81c;
                    }
                  }
                  else {
                    iVar1 = EVP_DigestSign(ctx,sigret,&local_b8,local_b0,local_c0);
                    if (iVar1 < 1) {
                      uVar3 = 299;
                      goto LAB_0014a81c;
                    }
                  }
                  iVar1 = *(int *)(lVar5 + 0x14);
                  if ((iVar1 == 0x32b || iVar1 == 0x3d3) || iVar1 == 0x3d4) {
                    BUF_reverse(sigret,(uchar *)0x0,local_b8);
                  }
                  iVar1 = FUN_00120c54(param_2,sigret,local_b8,2);
                  if (iVar1 != 0) {
                    iVar1 = FUN_00127f0c(param_1,0);
                    if (iVar1 != 0) {
                      CRYPTO_free(sigret);
                      EVP_MD_CTX_free(ctx);
                      return 1;
                    }
                    goto LAB_0014a6ec;
                  }
                  uVar3 = 0x13c;
                  uVar4 = 0x44;
                  goto LAB_0014a7e0;
                }
                uVar3 = 0x11a;
              }
LAB_0014a81c:
              uVar4 = 6;
            }
LAB_0014a7e0:
            FUN_0014345c(param_1,0x50,0x1f0,uVar4,"ssl/statem/statem_lib.c",uVar3);
            goto LAB_0014a6ec;
          }
          uVar4 = 0x104;
          uVar3 = 0x44;
          goto LAB_0014a748;
        }
      }
      sigret = (uchar *)0x0;
      goto LAB_0014a6ec;
    }
    uVar3 = 0xf1;
  }
  sigret = (uchar *)0x0;
  ctx = (EVP_MD_CTX *)0x0;
  FUN_0014345c(param_1,0x50,0x1f0,0x44,"ssl/statem/statem_lib.c",uVar3);
LAB_0014a6ec:
  CRYPTO_free(sigret);
  EVP_MD_CTX_free(ctx);
  return 0;
}

