// 功能：功能未能确认；可见对 OPENSSL_LH_new、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: TXT_DB_create_index
// address: 0x26f6b0
// body: available
// range: 0x26f6b0-0x26f7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int TXT_DB_create_index(TXT_DB *db,int field,qual *qual,LHASH_HASH_FN_TYPE hash,
                       LHASH_COMP_FN_TYPE cmp)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  OPENSSL_STRING *ppcVar5;
  long lVar6;
  ulong uVar7;
  
  if (db->num_fields <= field) {
    db->error = 3;
    return 0;
  }
  lVar4 = OPENSSL_LH_new(hash,cmp);
  if (lVar4 == 0) {
    db->error = 1;
LAB_0026f70c:
    iVar1 = 0;
  }
  else {
    iVar2 = OPENSSL_sk_num(db->data);
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      ppcVar5 = (OPENSSL_STRING *)OPENSSL_sk_value(db->data,iVar1);
      if ((qual == (qual *)0x0) || (iVar3 = (*qual)(ppcVar5), iVar3 != 0)) {
        lVar6 = OPENSSL_LH_insert(lVar4,ppcVar5);
        if (lVar6 == 0) {
          lVar6 = OPENSSL_LH_retrieve(lVar4,ppcVar5);
          if (lVar6 != 0) goto LAB_0026f7c0;
          db->error = 1;
        }
        else {
          db->error = 2;
          iVar2 = OPENSSL_sk_find(db->data,lVar6);
          db->arg1 = (long)iVar2;
          db->arg2 = (long)iVar1;
        }
        OPENSSL_LH_free(lVar4);
        goto LAB_0026f70c;
      }
LAB_0026f7c0:
    }
    uVar7 = -(ulong)((uint)field >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)field << 3;
    OPENSSL_LH_free(*(undefined8 *)((long)db->index + uVar7));
    *(long *)((long)db->index + uVar7) = lVar4;
    *(qual **)((long)db->qual + uVar7) = qual;
    iVar1 = 1;
  }
  return iVar1;
}

