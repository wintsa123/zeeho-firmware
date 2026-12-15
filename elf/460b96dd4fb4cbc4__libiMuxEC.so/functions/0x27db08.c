// 功能：功能未能确认；可见对 cms_EncryptedContent_init_bio、sk_num 的调用。
// rea decompile_all
// name: cms_EnvelopedData_init_bio
// address: 0x27db08
// body: available
// range: 0x27db08-0x27dd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * cms_EnvelopedData_init_bio(long param_1)

{
  int iVar1;
  int iVar2;
  BIO *a;
  void *pvVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  _STACK *p_Var7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  
  lVar10 = *(long *)(*(long *)(param_1 + 8) + 0x18);
  a = (BIO *)cms_EncryptedContent_init_bio(lVar10);
  if (a == (BIO *)0x0) {
    return (BIO *)0x0;
  }
  if (*(long *)(lVar10 + 0x18) == 0) {
    return a;
  }
  p_Var7 = *(_STACK **)(*(long *)(param_1 + 8) + 0x10);
  iVar6 = 0;
  while( true ) {
    iVar1 = sk_num(p_Var7);
    if (iVar1 <= iVar6) break;
    pvVar3 = sk_value(p_Var7,iVar6);
    iVar1 = CMS_RecipientInfo_encrypt(param_1,pvVar3);
    iVar6 = iVar6 + 1;
    if (iVar1 < 1) {
      ERR_put_error(0x2e,0x7d,0x74,"cms_env.c",0x3b9);
      *(undefined8 *)(lVar10 + 0x18) = 0;
      if (*(void **)(lVar10 + 0x20) != (void *)0x0) {
        OPENSSL_cleanse(*(void **)(lVar10 + 0x20),*(size_t *)(lVar10 + 0x28));
        CRYPTO_free(*(void **)(lVar10 + 0x20));
        *(undefined8 *)(lVar10 + 0x20) = 0;
        *(undefined8 *)(lVar10 + 0x28) = 0;
      }
      BIO_free(a);
      return (BIO *)0x0;
    }
  }
  plVar8 = *(long **)(param_1 + 8);
  lVar4 = *plVar8;
  if (lVar4 < 4) {
    puVar9 = (undefined8 *)plVar8[1];
    if (puVar9 == (undefined8 *)0x0) {
LAB_0027dcc4:
      if (lVar4 < 3) {
        iVar6 = 0;
        while( true ) {
          iVar2 = sk_num((_STACK *)plVar8[2]);
          iVar1 = iVar6 + 1;
          if (iVar2 <= iVar6) break;
          piVar5 = sk_value((_STACK *)plVar8[2],iVar6);
          if (*piVar5 - 3U < 2) {
            *plVar8 = 3;
            goto LAB_0027db90;
          }
          iVar6 = iVar1;
          if ((*piVar5 != 0) || (**(long **)(piVar5 + 2) != 0)) {
            *plVar8 = 2;
          }
        }
        if (*plVar8 != 2) {
          *plVar8 = 0;
        }
      }
    }
    else {
      iVar6 = 0;
      while( true ) {
        iVar2 = sk_num((_STACK *)*puVar9);
        iVar1 = iVar6 + 1;
        if (iVar2 <= iVar6) break;
        piVar5 = sk_value((_STACK *)*puVar9,iVar6);
        if (*piVar5 == 4) goto LAB_0027dc60;
        iVar6 = iVar1;
        if ((*piVar5 == 3) && (*plVar8 < 3)) {
          *plVar8 = 3;
        }
      }
      iVar6 = 0;
      do {
        iVar1 = sk_num((_STACK *)puVar9[1]);
        if (iVar1 <= iVar6) {
          lVar4 = *plVar8;
          goto LAB_0027dcc4;
        }
        piVar5 = sk_value((_STACK *)puVar9[1],iVar6);
        iVar6 = iVar6 + 1;
      } while (*piVar5 != 1);
LAB_0027dc60:
      *plVar8 = 4;
    }
  }
LAB_0027db90:
  *(undefined8 *)(lVar10 + 0x18) = 0;
  if (*(void **)(lVar10 + 0x20) != (void *)0x0) {
    OPENSSL_cleanse(*(void **)(lVar10 + 0x20),*(size_t *)(lVar10 + 0x28));
    CRYPTO_free(*(void **)(lVar10 + 0x20));
    *(undefined8 *)(lVar10 + 0x20) = 0;
    *(undefined8 *)(lVar10 + 0x28) = 0;
  }
  return a;
}

