// 功能：功能未能确认；可见对 lh_retrieve、lh_insert 的调用。
// rea decompile_all
// name: TXT_DB_insert
// address: 0x2ca510
// body: available
// range: 0x2ca510-0x2ca6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int TXT_DB_insert(TXT_DB *db,OPENSSL_STRING *value)

{
  int iVar1;
  OPENSSL_STRING *ppcVar2;
  void *pvVar3;
  code *pcVar4;
  _LHASH *p_Var5;
  long lVar6;
  int iVar7;
  
  iVar1 = db->num_fields;
  if (0 < iVar1) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      p_Var5 = *(_LHASH **)((long)db->index + lVar6);
      if (p_Var5 != (_LHASH *)0x0) {
        pcVar4 = *(code **)((long)db->qual + lVar6);
        if (pcVar4 == (code *)0x0) {
LAB_002ca564:
          ppcVar2 = lh_retrieve(p_Var5,value);
          if (ppcVar2 != (OPENSSL_STRING *)0x0) {
            db->error = 2;
            db->arg1 = (long)iVar7;
            db->arg_row = ppcVar2;
            return 0;
          }
        }
        else {
          iVar1 = (*pcVar4)(value);
          if (iVar1 != 0) {
            p_Var5 = *(_LHASH **)((long)db->index + lVar6);
            goto LAB_002ca564;
          }
        }
        iVar1 = db->num_fields;
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar7 < iVar1);
    if (0 < iVar1) {
      lVar6 = 0;
      iVar7 = 0;
      do {
        p_Var5 = *(_LHASH **)((long)db->index + lVar6);
        if (p_Var5 != (_LHASH *)0x0) {
          pcVar4 = *(code **)((long)db->qual + lVar6);
          if (pcVar4 == (code *)0x0) {
LAB_002ca5c4:
            lh_insert(p_Var5,value);
            pvVar3 = lh_retrieve(*(_LHASH **)((long)db->index + lVar6),value);
            if (pvVar3 == (void *)0x0) goto LAB_002ca60c;
          }
          else {
            iVar1 = (*pcVar4)(value);
            if (iVar1 != 0) {
              p_Var5 = *(_LHASH **)((long)db->index + lVar6);
              goto LAB_002ca5c4;
            }
          }
          iVar1 = db->num_fields;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 8;
      } while (iVar7 < iVar1);
      goto LAB_002ca5f8;
    }
  }
  iVar7 = 0;
LAB_002ca5f8:
  iVar1 = sk_push(&db->data->stack,value);
  if (iVar1 != 0) {
    return 1;
  }
LAB_002ca60c:
  db->error = 1;
  lVar6 = (long)iVar7 * 8;
joined_r0x002ca620:
  do {
    lVar6 = lVar6 + -8;
    if (lVar6 == -8) {
      return 0;
    }
    p_Var5 = *(_LHASH **)((long)db->index + lVar6);
  } while (p_Var5 == (_LHASH *)0x0);
  pcVar4 = *(code **)((long)db->qual + lVar6);
  if (pcVar4 != (code *)0x0) goto code_r0x002ca644;
  goto LAB_002ca654;
code_r0x002ca644:
  iVar1 = (*pcVar4)(value);
  if (iVar1 != 0) {
    p_Var5 = *(_LHASH **)((long)db->index + lVar6);
LAB_002ca654:
    lh_delete(p_Var5,value);
  }
  goto joined_r0x002ca620;
}

