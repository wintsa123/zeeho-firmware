// 功能：功能未能确认；可见对 lh_free、CRYPTO_free 的调用。
// rea decompile_all
// name: TXT_DB_free
// address: 0x2ca6b8
// body: available
// range: 0x2ca6b8-0x2ca84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ca7dc to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void TXT_DB_free(TXT_DB *db)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *ptr;
  int iVar5;
  lhash_st_OPENSSL_STRING **ptr_00;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  
  if (db == (TXT_DB *)0x0) {
    return;
  }
  ptr_00 = db->index;
  if (ptr_00 != (lhash_st_OPENSSL_STRING **)0x0) {
    uVar1 = db->num_fields - 1;
    if (-1 < (int)uVar1) {
      lVar7 = (long)(int)uVar1 << 3;
      do {
        puVar3 = (undefined8 *)((long)ptr_00 + lVar7);
        lVar7 = lVar7 + -8;
        if ((_LHASH *)*puVar3 != (_LHASH *)0x0) {
          lh_free((_LHASH *)*puVar3);
          ptr_00 = db->index;
        }
      } while (((long)(int)uVar1 - (ulong)uVar1) * 8 + -8 != lVar7);
    }
    CRYPTO_free(ptr_00);
  }
  if (db->qual != (_func_4786 **)0x0) {
    CRYPTO_free(db->qual);
  }
  if (&db->data->stack != (_STACK *)0x0) {
    iVar2 = sk_num(&db->data->stack);
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        while( true ) {
          puVar3 = sk_value(&db->data->stack,iVar2);
          iVar5 = db->num_fields;
          puVar8 = (undefined8 *)puVar3[iVar5];
          if (puVar8 == (undefined8 *)0x0) break;
          lVar7 = 0;
          if (0 < iVar5) {
            do {
              ptr = (undefined8 *)puVar3[lVar7];
              if ((ptr < puVar3 || puVar8 < ptr) && (ptr != (undefined8 *)0x0)) {
                CRYPTO_free(ptr);
                iVar5 = db->num_fields;
              }
              iVar6 = (int)lVar7;
              lVar7 = lVar7 + 1;
            } while (iVar6 + 1 < iVar5);
          }
LAB_002ca7a0:
          iVar5 = iVar2 + -1;
          pvVar4 = sk_value(&db->data->stack,iVar2);
          CRYPTO_free(pvVar4);
          iVar2 = iVar5;
          if (iVar5 == -1) goto LAB_002ca7c0;
        }
        if (iVar5 < 1) goto LAB_002ca7a0;
        iVar6 = 0;
        do {
          pvVar4 = (void *)*puVar3;
          while (pvVar4 != (void *)0x0) {
            CRYPTO_free(pvVar4);
            iVar6 = iVar6 + 1;
            iVar5 = db->num_fields;
            puVar3 = puVar3 + 1;
            if (iVar5 <= iVar6) goto LAB_002ca7a0;
            pvVar4 = (void *)*puVar3;
          }
          iVar6 = iVar6 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar6 < iVar5);
        iVar5 = iVar2 + -1;
        pvVar4 = sk_value(&db->data->stack,iVar2);
        CRYPTO_free(pvVar4);
        iVar2 = iVar5;
      } while (iVar5 != -1);
    }
LAB_002ca7c0:
    sk_free(&db->data->stack);
  }
  CRYPTO_free(db);
  return;
}

