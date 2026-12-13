// 功能：功能未能确认；可见对 OPENSSL_LH_free、CRYPTO_free 的调用。
// rea decompile_all
// name: TXT_DB_free
// address: 0x26fab0
// body: available
// range: 0x26fab0-0x26fbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26fb50 to 0x22e7e0 CRYPTO_free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void TXT_DB_free(TXT_DB *db)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *ptr;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  
  if (db == (TXT_DB *)0x0) {
    return;
  }
  if (db->index != (lhash_st_OPENSSL_STRING **)0x0) {
    uVar2 = db->num_fields - 1;
    uVar5 = (ulong)uVar2;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
    while( true ) {
      if ((int)uVar5 < 0) break;
      puVar1 = (undefined8 *)((long)db->index + uVar6);
      uVar5 = (ulong)((int)uVar5 - 1);
      uVar6 = uVar6 - 8;
      OPENSSL_LH_free(*puVar1);
    }
    CRYPTO_free(db->index);
  }
  CRYPTO_free(db->qual);
  if (db->data != (stack_st_OPENSSL_PSTRING *)0x0) {
    iVar3 = OPENSSL_sk_num();
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) break;
      pvVar4 = (void *)OPENSSL_sk_value(db->data,iVar3);
      lVar7 = 0;
      pvVar8 = *(void **)((long)pvVar4 + (long)db->num_fields * 8);
      if (pvVar8 == (void *)0x0) {
        for (; (int)lVar7 < db->num_fields; lVar7 = lVar7 + 1) {
          CRYPTO_free(*(void **)((long)pvVar4 + lVar7 * 8));
        }
      }
      else {
        for (; (int)lVar7 < db->num_fields; lVar7 = lVar7 + 1) {
          ptr = *(void **)((long)pvVar4 + lVar7 * 8);
          if ((ptr < pvVar4) || (pvVar8 < ptr)) {
            CRYPTO_free(ptr);
          }
        }
      }
      pvVar4 = (void *)OPENSSL_sk_value(db->data,iVar3);
      CRYPTO_free(pvVar4);
    }
    OPENSSL_sk_free();
  }
  CRYPTO_free(db);
  return;
}

