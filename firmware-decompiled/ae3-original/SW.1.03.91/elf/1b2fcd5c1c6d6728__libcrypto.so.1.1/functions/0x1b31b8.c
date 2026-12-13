// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_001b31b8
// address: 0x1b31b8
// body: available
// range: 0x1b31b8-0x1b33db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_001b31b8(long param_1)

{
  bool bVar1;
  int iVar2;
  BIO *a;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  BIO *pBVar9;
  undefined8 uVar10;
  
  lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x18);
  a = (BIO *)FUN_001b1f50(lVar6);
  pBVar9 = a;
  if ((a != (BIO *)0x0) && (*(long *)(lVar6 + 0x18) != 0)) {
    uVar10 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x10);
    for (iVar7 = 0; iVar2 = OPENSSL_sk_num(uVar10), iVar7 < iVar2; iVar7 = iVar7 + 1) {
      uVar3 = OPENSSL_sk_value(uVar10,iVar7);
      iVar2 = CMS_RecipientInfo_encrypt(param_1,uVar3);
      if (iVar2 < 1) {
        bVar1 = false;
        ERR_put_error(0x2e,0x7d,0x74,"crypto/cms/cms_env.c",0x365);
        goto LAB_001b3264;
      }
    }
    piVar5 = *(int **)(param_1 + 8);
    if (*piVar5 < 4) {
      puVar8 = *(undefined8 **)(piVar5 + 2);
      if (puVar8 != (undefined8 *)0x0) {
        iVar7 = 0;
        while( true ) {
          iVar2 = OPENSSL_sk_num(*puVar8);
          if (iVar2 <= iVar7) break;
          piVar4 = (int *)OPENSSL_sk_value(*puVar8,iVar7);
          iVar2 = *piVar4;
          if (iVar2 == 4) goto LAB_001b3320;
          if ((iVar2 == 3) && (*piVar5 < 3)) {
            *piVar5 = 3;
          }
          iVar7 = iVar7 + 1;
        }
        iVar7 = 0;
LAB_001b3358:
        iVar2 = OPENSSL_sk_num(puVar8[1]);
        if (iVar7 < iVar2) {
          piVar4 = (int *)OPENSSL_sk_value(puVar8[1],iVar7);
          if (*piVar4 != 1) goto LAB_001b3390;
          iVar2 = 4;
LAB_001b3320:
          *piVar5 = iVar2;
        }
      }
      if (*piVar5 < 3) {
        for (iVar7 = 0; iVar2 = OPENSSL_sk_num(*(undefined8 *)(piVar5 + 4)), iVar7 < iVar2;
            iVar7 = iVar7 + 1) {
          piVar4 = (int *)OPENSSL_sk_value(*(undefined8 *)(piVar5 + 4),iVar7);
          if (*piVar4 - 3U < 2) {
            *piVar5 = 3;
            goto LAB_001b321c;
          }
          if ((*piVar4 != 0) || (**(int **)(piVar4 + 2) != 0)) {
            *piVar5 = 2;
          }
        }
        if ((*(long *)(piVar5 + 2) != 0) || (*(long *)(piVar5 + 8) != 0)) {
          *piVar5 = 2;
        }
        if (*piVar5 != 2) {
          *piVar5 = 0;
        }
      }
    }
LAB_001b321c:
    bVar1 = true;
LAB_001b3264:
    *(undefined8 *)(lVar6 + 0x18) = 0;
    CRYPTO_clear_free(*(undefined8 *)(lVar6 + 0x20),*(undefined8 *)(lVar6 + 0x28),
                      "crypto/cms/cms_env.c",0x36f);
    *(undefined8 *)(lVar6 + 0x20) = 0;
    *(undefined8 *)(lVar6 + 0x28) = 0;
    if (!bVar1) {
      pBVar9 = (BIO *)0x0;
      BIO_free(a);
    }
  }
  return pBVar9;
LAB_001b3390:
  iVar7 = iVar7 + 1;
  goto LAB_001b3358;
}

