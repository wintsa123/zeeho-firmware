// 功能：功能未能确认；可见对 lh_new、sk_num 的调用。
// rea decompile_all
// name: TXT_DB_create_index
// address: 0x2ca180
// body: available
// range: 0x2ca180-0x2ca32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int TXT_DB_create_index(TXT_DB *db,int field,qual *qual,LHASH_HASH_FN_TYPE hash,
                       LHASH_COMP_FN_TYPE cmp)

{
  int iVar1;
  int iVar2;
  _LHASH *lh;
  OPENSSL_STRING *data;
  void *pvVar3;
  void *data_00;
  lhash_st_OPENSSL_STRING **pplVar4;
  _func_4786 **pp_Var5;
  int iVar6;
  
  if (field < db->num_fields) {
    lh = lh_new(hash,cmp);
    if (lh == (_LHASH *)0x0) {
      db->error = 1;
      return 0;
    }
    iVar1 = sk_num(&db->data->stack);
    if (0 < iVar1) {
      iVar6 = 0;
      if (qual == (qual *)0x0) {
        do {
          data_00 = sk_value(&db->data->stack,iVar6);
          pvVar3 = lh_insert(lh,data_00);
          if (pvVar3 != (void *)0x0) goto LAB_002ca30c;
          iVar6 = iVar6 + 1;
          pvVar3 = lh_retrieve(lh,data_00);
          if (pvVar3 == (void *)0x0) goto LAB_002ca2c0;
        } while (iVar6 != iVar1);
      }
      else {
        do {
          data = sk_value(&db->data->stack,iVar6);
          iVar2 = (*qual)(data);
          if (iVar2 != 0) {
            pvVar3 = lh_insert(lh,data);
            if (pvVar3 != (void *)0x0) goto LAB_002ca30c;
            pvVar3 = lh_retrieve(lh,data);
            if (pvVar3 == (void *)0x0) goto LAB_002ca2c0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar1 != iVar6);
      }
    }
    pplVar4 = db->index;
    if ((_LHASH *)pplVar4[field] != (_LHASH *)0x0) {
      lh_free((_LHASH *)pplVar4[field]);
      pplVar4 = db->index;
    }
    pp_Var5 = db->qual;
    iVar1 = 1;
    pplVar4[field] = (lhash_st_OPENSSL_STRING *)lh;
    pp_Var5[field] = (_func_4786 *)qual;
  }
  else {
    iVar1 = 0;
    db->error = 3;
  }
  return iVar1;
LAB_002ca30c:
  db->error = 2;
  iVar1 = sk_find(&db->data->stack,pvVar3);
  db->arg1 = (long)iVar1;
  db->arg2 = (long)iVar6;
  goto LAB_002ca2c8;
LAB_002ca2c0:
  db->error = 1;
LAB_002ca2c8:
  lh_free(lh);
  return 0;
}

