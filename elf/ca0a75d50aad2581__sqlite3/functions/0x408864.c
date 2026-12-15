// 功能：功能未能确认；可见对 sqlite3_keyword_count、sqlite3_keyword_name 的调用。
// rea decompile_all
// name: FUN_00408864
// address: 0x408864
// body: available
// range: 0x408864-0x408b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408864(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 local_8;
  
  iVar1 = -1;
  *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  uVar6 = 0;
LAB_004088a4:
  if (*(int *)(param_1 + 0x48) == 0xb) {
    return 0;
  }
  switch(*(int *)(param_1 + 0x48)) {
  case 1:
    iVar1 = *(int *)(param_1 + 0x4c);
    iVar2 = sqlite3_keyword_count();
    if (iVar1 < iVar2) {
      iVar1 = *(int *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x4c) = iVar1 + 1;
      sqlite3_keyword_name(iVar1,param_1 + 0x28,param_1 + 0x30);
    }
    else {
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x48) = 7;
    }
    goto LAB_004088e8;
  default:
    if (iVar1 != -1) break;
LAB_004088e8:
    iVar1 = -1;
    if (*(long *)(param_1 + 0x28) != 0) goto LAB_004088f4;
    goto LAB_004088a4;
  case 7:
    if (*(long *)(param_1 + 0x38) == 0) {
      sqlite3_prepare_v2(*(undefined8 *)(param_1 + 8),"PRAGMA database_list",0xffffffff,
                         param_1 + 0x38,0);
    }
    iVar1 = 1;
    uVar6 = 8;
    break;
  case 8:
    if (*(long *)(param_1 + 0x38) == 0) {
      lVar5 = 0;
      sqlite3_prepare_v2(*(undefined8 *)(param_1 + 8),"PRAGMA database_list",0xffffffff,&local_8,0);
      pcVar7 = "";
      while (iVar1 = sqlite3_step(local_8), iVar1 == 100) {
        uVar4 = sqlite3_column_text(local_8,1);
        lVar5 = sqlite3_mprintf("%z%sSELECT name FROM \"%w\".sqlite_master",lVar5,pcVar7,uVar4);
        pcVar7 = " UNION ";
        if (lVar5 == 0) {
          return 7;
        }
      }
      sqlite3_finalize(local_8);
      sqlite3_prepare_v2(*(undefined8 *)(param_1 + 8),lVar5,0xffffffff,param_1 + 0x38,0);
      sqlite3_free(lVar5);
    }
    iVar1 = 0;
    uVar6 = 9;
    break;
  case 9:
    if (*(long *)(param_1 + 0x38) == 0) {
      lVar5 = 0;
      sqlite3_prepare_v2(*(undefined8 *)(param_1 + 8),"PRAGMA database_list",0xffffffff,&local_8,0);
      pcVar7 = "";
      while (iVar1 = sqlite3_step(local_8), iVar1 == 100) {
        uVar4 = sqlite3_column_text(local_8,1);
        lVar5 = sqlite3_mprintf("%z%sSELECT pti.name FROM \"%w\".sqlite_master AS sm JOIN pragma_table_info(sm.name,%Q) AS pti WHERE sm.type=\'table\'"
                                ,lVar5,pcVar7,uVar4,uVar4);
        pcVar7 = " UNION ";
        if (lVar5 == 0) {
          return 7;
        }
      }
      sqlite3_finalize(local_8);
      sqlite3_prepare_v2(*(undefined8 *)(param_1 + 8),lVar5,0xffffffff,param_1 + 0x38,0);
      sqlite3_free(lVar5);
    }
    iVar1 = 0;
    uVar6 = 0xb;
  }
  iVar2 = sqlite3_step(*(undefined8 *)(param_1 + 0x38));
  if (iVar2 == 100) {
    uVar4 = sqlite3_column_text(*(undefined8 *)(param_1 + 0x38),iVar1);
    *(undefined8 *)(param_1 + 0x28) = uVar4;
    uVar3 = sqlite3_column_bytes(*(undefined8 *)(param_1 + 0x38),iVar1);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
LAB_004088f4:
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x30)) &&
       (iVar2 = sqlite3_strnicmp(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x28)),
       iVar2 == 0)) {
      return 0;
    }
  }
  else {
    sqlite3_finalize(*(undefined8 *)(param_1 + 0x38));
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x48) = uVar6;
  }
  goto LAB_004088a4;
}

