// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve、OPENSSL_LH_insert 的调用。
// rea decompile_all
// name: TXT_DB_insert
// address: 0x26f944
// body: available
// range: 0x26f944-0x26faaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int TXT_DB_insert(TXT_DB *db,OPENSSL_STRING *value)

{
  int iVar1;
  OPENSSL_STRING *ppcVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  
  for (lVar4 = 0; (int)lVar4 < db->num_fields; lVar4 = lVar4 + 1) {
    if ((db->index[lVar4] != (lhash_st_OPENSSL_STRING *)0x0) &&
       (((db->qual[lVar4] == (_func_4786 *)0x0 || (iVar1 = (*db->qual[lVar4])(value), iVar1 != 0))
        && (ppcVar2 = (OPENSSL_STRING *)OPENSSL_LH_retrieve(db->index[lVar4],value),
           ppcVar2 != (OPENSSL_STRING *)0x0)))) {
      db->error = 2;
      db->arg1 = (long)(int)lVar4;
      db->arg_row = ppcVar2;
      goto LAB_0026f9ec;
    }
  }
  for (uVar5 = 0; (int)uVar5 < db->num_fields; uVar5 = uVar5 + 1) {
    if ((db->index[uVar5] != (lhash_st_OPENSSL_STRING *)0x0) &&
       ((db->qual[uVar5] == (_func_4786 *)0x0 || (iVar1 = (*db->qual[uVar5])(value), iVar1 != 0))))
    {
      OPENSSL_LH_insert(db->index[uVar5],value);
      lVar4 = OPENSSL_LH_retrieve(db->index[uVar5],value);
      if (lVar4 == 0) goto LAB_0026fa50;
    }
  }
  iVar1 = OPENSSL_sk_push(db->data,value);
  if (iVar1 == 0) {
LAB_0026fa50:
    uVar5 = -((uVar5 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (uVar5 & 0xffffffff) << 3;
    db->error = 1;
    while (uVar5 != 0) {
      uVar5 = uVar5 - 8;
      if ((*(long *)((long)db->index + uVar5) != 0) &&
         ((pcVar3 = *(code **)((long)db->qual + uVar5), pcVar3 == (code *)0x0 ||
          (iVar1 = (*pcVar3)(value), iVar1 != 0)))) {
        OPENSSL_LH_delete(*(undefined8 *)((long)db->index + uVar5),value);
      }
    }
LAB_0026f9ec:
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

