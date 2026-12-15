// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_00136c64
// address: 0x136c64
// body: available
// range: 0x136c64-0x136f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00136c64(long param_1,long param_2,X509 *param_3,EVP_PKEY *param_4,long param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  EVP_PKEY *to;
  RSA *r;
  long lVar4;
  EVP_PKEY *from;
  int iVar5;
  undefined4 uVar6;
  EVP_PKEY *pkey;
  long *plVar7;
  long local_8;
  
  if (param_1 == 0) {
    plVar7 = *(long **)(param_2 + 0x140);
  }
  else {
    plVar7 = *(long **)(param_1 + 0x490);
  }
  iVar1 = FUN_00155f1c(param_1,param_2,param_3,0,1);
  if (iVar1 == 1) {
    iVar5 = 0;
    while( true ) {
      iVar1 = OPENSSL_sk_num(param_5);
      if (iVar1 <= iVar5) break;
      uVar3 = OPENSSL_sk_value(param_5,iVar5);
      iVar1 = FUN_00155f1c(param_1,param_2,uVar3,0,0);
      if (iVar1 != 1) {
        iVar5 = 0x423;
        goto LAB_00136cd4;
      }
      iVar5 = iVar5 + 1;
    }
    pkey = X509_get_pubkey(param_3);
    if (pkey != (EVP_PKEY *)0x0) {
      if (param_4 == (EVP_PKEY *)0x0) {
        param_4 = pkey;
LAB_00136e0c:
        lVar4 = FUN_0012c874(pkey,&local_8);
        if (lVar4 == 0) {
          iVar5 = 1099;
          iVar1 = 0xf7;
        }
        else if ((param_6 == 0) &&
                (((plVar7[local_8 * 5 + 4] != 0 || (plVar7[local_8 * 5 + 5] != 0)) ||
                 (plVar7[local_8 * 5 + 6] != 0)))) {
          iVar5 = 0x453;
          iVar1 = 0x121;
        }
        else {
          lVar4 = 0;
          if ((param_5 == 0) || (lVar4 = X509_chain_up_ref(param_5), lVar4 != 0)) {
            OPENSSL_sk_pop_free(plVar7[local_8 * 5 + 6],X509_free);
            plVar7[local_8 * 5 + 6] = lVar4;
            X509_free((X509 *)plVar7[local_8 * 5 + 4]);
            X509_up_ref(param_3);
            plVar7[local_8 * 5 + 4] = (long)param_3;
            EVP_PKEY_free((EVP_PKEY *)plVar7[local_8 * 5 + 5]);
            EVP_PKEY_up_ref(param_4);
            plVar7[local_8 * 5 + 5] = (long)param_4;
            *plVar7 = (long)(plVar7 + local_8 * 5 + 4);
            uVar6 = 1;
            goto LAB_00136f10;
          }
          iVar5 = 0x45a;
          iVar1 = 0x41;
        }
      }
      else {
        iVar1 = EVP_PKEY_missing_parameters(param_4);
        if (iVar1 == 0) {
          iVar1 = EVP_PKEY_missing_parameters(pkey);
          if (iVar1 != 0) {
            to = pkey;
            from = param_4;
            goto LAB_00136da4;
          }
LAB_00136da8:
          iVar1 = EVP_PKEY_id(param_4);
          if (iVar1 == 6) {
            r = (RSA *)EVP_PKEY_get0_RSA(param_4);
            uVar2 = RSA_flags(r);
            if ((uVar2 & 1) != 0) goto LAB_00136e0c;
          }
          iVar1 = EVP_PKEY_cmp(pkey,param_4);
          if (iVar1 == 1) goto LAB_00136e0c;
          iVar5 = 0x446;
          iVar1 = 0x120;
        }
        else {
          iVar1 = EVP_PKEY_missing_parameters(pkey);
          if (iVar1 == 0) {
            to = param_4;
            from = pkey;
LAB_00136da4:
            EVP_PKEY_copy_parameters(to,from);
            goto LAB_00136da8;
          }
          iVar5 = 0x432;
          iVar1 = 0x122;
        }
      }
      ERR_put_error(0x14,0x26d,iVar1,"ssl/ssl_rsa.c",iVar5);
    }
  }
  else {
    iVar5 = 0x41d;
LAB_00136cd4:
    pkey = (EVP_PKEY *)0x0;
    ERR_put_error(0x14,0x26d,iVar1,"ssl/ssl_rsa.c",iVar5);
  }
  uVar6 = 0;
LAB_00136f10:
  EVP_PKEY_free(pkey);
  return uVar6;
}

