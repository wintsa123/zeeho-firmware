// 功能：功能未能确认；可见对 BIO_clear_flags、BIO_read 的调用。
// rea decompile_all
// name: FUN_00192200
// address: 0x192200
// body: available
// range: 0x192200-0x19231b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00192200(BIO *param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  _func_603 *data;
  int iVar6;
  long lVar7;
  bio_st *pbVar8;
  int iVar9;
  
  iVar9 = 0;
  param_3 = param_3 + -1;
  pbVar8 = param_1->next_bio;
  BIO_clear_flags(param_1,0xf);
  do {
    while (data = pbVar8->callback, *(int *)&pbVar8->cb_arg < 1) {
      iVar3 = BIO_read(param_1->prev_bio,data,*(int *)&pbVar8->method);
      if (iVar3 < 1) {
        BIO_copy_next_retry(param_1);
        *param_2 = 0;
        if (iVar3 == 0) {
          return iVar9;
        }
        if (iVar9 < 1) {
          iVar9 = iVar3;
        }
        return iVar9;
      }
      *(int *)&pbVar8->cb_arg = iVar3;
      *(undefined4 *)((long)&pbVar8->cb_arg + 4) = 0;
    }
    iVar3 = *(int *)((long)&pbVar8->cb_arg + 4);
    lVar7 = 0;
    puVar4 = param_2;
    do {
      iVar6 = (int)puVar4 - (int)param_2;
      if ((*(int *)&pbVar8->cb_arg <= iVar6) || (param_3 <= (int)lVar7)) {
        bVar1 = false;
        puVar5 = puVar4;
        goto LAB_00192294;
      }
      puVar5 = puVar4 + 1;
      *puVar4 = data[lVar7 + iVar3];
      lVar2 = lVar7 + iVar3;
      iVar6 = (int)puVar5 - (int)param_2;
      lVar7 = lVar7 + 1;
      puVar4 = puVar5;
    } while (data[lVar2] != (_func_603)0xa);
    bVar1 = true;
LAB_00192294:
    param_3 = param_3 - iVar6;
    iVar9 = iVar9 + iVar6;
    if (param_3 == 0) {
      bVar1 = true;
    }
    *(int *)&pbVar8->cb_arg = *(int *)&pbVar8->cb_arg - iVar6;
    *(int *)((long)&pbVar8->cb_arg + 4) = *(int *)((long)&pbVar8->cb_arg + 4) + iVar6;
    param_2 = puVar5;
    if (bVar1) {
      *puVar5 = 0;
      return iVar9;
    }
  } while( true );
}

