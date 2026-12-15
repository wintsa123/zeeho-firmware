// 功能：功能未能确认；可见对 OPENSSL_die、TS_VERIFY_CTX_new 的调用。
// rea decompile_all
// name: TS_REQ_to_TS_VERIFY_CTX
// address: 0x26f248
// body: available
// range: 0x26f248-0x26f37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * TS_REQ_to_TS_VERIFY_CTX(long param_1,undefined8 param_2)

{
  uint num;
  long lVar1;
  ASN1_OBJECT *pAVar2;
  uint *puVar3;
  X509_ALGOR *pXVar4;
  void *__dest;
  void *__src;
  uint *puVar5;
  undefined8 *puVar6;
  ASN1_STRING *pAVar7;
  undefined1 auVar8 [16];
  
  auVar8._8_8_ = param_2;
  auVar8._0_8_ = param_1;
  if (param_1 == 0) {
    auVar8 = OPENSSL_die("assertion failed: req != NULL","crypto/ts/ts_verify_ctx.c",0x6d);
  }
  puVar5 = auVar8._8_8_;
  lVar1 = auVar8._0_8_;
  if (puVar5 == (uint *)0x0) {
    puVar3 = (uint *)TS_VERIFY_CTX_new();
    if (puVar3 == (uint *)0x0) {
      return (uint *)0x0;
    }
  }
  else {
    TS_VERIFY_CTX_cleanup(puVar5);
    puVar3 = puVar5;
  }
  *puVar3 = 0x6e;
  if (*(ASN1_OBJECT **)(lVar1 + 0x10) == (ASN1_OBJECT *)0x0) {
    *puVar3 = 0x6a;
  }
  else {
    pAVar2 = OBJ_dup(*(ASN1_OBJECT **)(lVar1 + 0x10));
    *(ASN1_OBJECT **)(puVar3 + 6) = pAVar2;
    if (pAVar2 == (ASN1_OBJECT *)0x0) goto LAB_0026f2ac;
  }
  puVar6 = *(undefined8 **)(lVar1 + 8);
  pXVar4 = X509_ALGOR_dup((X509_ALGOR *)*puVar6);
  *(X509_ALGOR **)(puVar3 + 8) = pXVar4;
  if (pXVar4 != (X509_ALGOR *)0x0) {
    pAVar7 = (ASN1_STRING *)puVar6[1];
    num = ASN1_STRING_length(pAVar7);
    puVar3[0xc] = num;
    __dest = CRYPTO_malloc(num,"crypto/ts/ts_verify_ctx.c",0x81);
    *(void **)(puVar3 + 10) = __dest;
    if (__dest != (void *)0x0) {
      __src = (void *)ASN1_STRING_get0_data(pAVar7);
      memcpy(__dest,__src,(ulong)puVar3[0xc]);
      if (*(ASN1_STRING **)(lVar1 + 0x18) == (ASN1_STRING *)0x0) {
        *puVar3 = *puVar3 & 0xffffffdf;
        return puVar3;
      }
      pAVar7 = ASN1_INTEGER_dup(*(ASN1_STRING **)(lVar1 + 0x18));
      *(ASN1_STRING **)(puVar3 + 0x10) = pAVar7;
      if (pAVar7 != (ASN1_STRING *)0x0) {
        return puVar3;
      }
    }
  }
LAB_0026f2ac:
  if (puVar5 == (uint *)0x0) {
    TS_VERIFY_CTX_free(puVar3);
  }
  else {
    TS_VERIFY_CTX_cleanup(puVar5);
  }
  return (uint *)0x0;
}

