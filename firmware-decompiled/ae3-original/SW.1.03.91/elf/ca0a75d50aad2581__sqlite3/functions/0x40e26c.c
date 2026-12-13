// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_mprintf 的调用。
// rea decompile_all
// name: FUN_0040e26c
// address: 0x40e26c
// body: available
// range: 0x40e26c-0x40e5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e26c(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  int local_18;
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = 0;
  uVar12 = *(undefined8 *)(param_1 + 0x10);
  if (param_3 != (undefined8 *)0x0 || param_4 != (undefined8 *)0x0) {
    iVar5 = 0;
    local_10 = 0;
    for (puVar11 = param_3; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[4]) {
      iVar5 = iVar5 + 1;
    }
    local_14 = FUN_004080ec(uVar12,&local_10,0,"PRAGMA index_list=%Q",*(undefined8 *)(*param_2 + 8))
    ;
    do {
      if ((local_14 != 0) || (iVar4 = sqlite3_step(local_10), iVar4 != 100)) {
        pbVar10 = (byte *)0x0;
        FUN_00407374(&local_14,local_10);
        lVar13 = *param_2;
        local_18 = local_14;
        for (; param_3 != (undefined8 *)0x0; param_3 = (undefined8 *)param_3[4]) {
          pbVar10 = (byte *)FUN_0040e04c(&local_18,pbVar10,*(undefined8 *)(lVar13 + 0x10),param_3);
        }
        for (; param_4 != (undefined8 *)0x0; param_4 = (undefined8 *)param_4[4]) {
          pbVar10 = (byte *)FUN_0040e04c(&local_18,pbVar10,*(undefined8 *)(lVar13 + 0x10),param_4);
        }
        if (local_18 == 0) {
          iVar5 = 0;
          uVar9 = *(undefined8 *)(*param_2 + 8);
          pbVar7 = pbVar10;
          while( true ) {
            if (*pbVar7 == 0) break;
            iVar5 = (uint)*pbVar7 + iVar5 * 9;
            pbVar7 = pbVar7 + 1;
          }
          lVar13 = sqlite3_mprintf("%s_idx_%08x",uVar9,iVar5);
          if (lVar13 == 0) {
            local_18 = 7;
          }
          else {
            iVar5 = FUN_00407058(uVar9);
            pcVar1 = "CREATE INDEX %s ON %s(%s)";
            if (iVar5 != 0) {
              pcVar1 = "CREATE INDEX \'%q\' ON %Q(%s)";
            }
            lVar6 = sqlite3_mprintf(pcVar1,lVar13,uVar9,pbVar10);
            if (lVar6 == 0) {
              local_18 = 7;
            }
            else {
              local_18 = sqlite3_exec(uVar12,lVar6,0,0,*(undefined8 *)(param_1 + 0x48));
              FUN_0040d67c(&local_18,param_1 + 0x58,lVar13,lVar6);
            }
            sqlite3_free(lVar13);
            sqlite3_free(lVar6);
          }
        }
        sqlite3_free(pbVar10);
        return local_18;
      }
      local_8 = 0;
      uVar9 = sqlite3_column_text(local_10,1);
      for (puVar11 = param_3; puVar11 != (undefined8 *)0x0; puVar11 = (undefined8 *)puVar11[4]) {
        *(undefined4 *)(puVar11 + 2) = 0;
      }
      local_14 = FUN_004080ec(uVar12,&local_8,0,"PRAGMA index_xInfo=%Q",uVar9);
      puVar11 = param_4;
      while ((local_14 == 0 && (iVar4 = sqlite3_step(local_8), iVar4 == 100))) {
        iVar4 = sqlite3_column_int(local_8,0);
        iVar3 = sqlite3_column_int(local_8,1);
        uVar9 = sqlite3_column_text(local_8,4);
        bVar2 = false;
        if (iVar4 < iVar5) {
          puVar8 = param_3;
          while( true ) {
            if (puVar8 == (undefined8 *)0x0) goto LAB_0040e3c0;
            if (((*(int *)(puVar8 + 2) == 0) && (iVar3 == *(int *)((long)puVar8 + 0xc))) &&
               (iVar4 = sqlite3_stricmp(*puVar8,uVar9), iVar4 == 0)) break;
            puVar8 = (undefined8 *)puVar8[4];
          }
          *(undefined4 *)(puVar8 + 2) = 1;
        }
        else if (puVar11 != (undefined8 *)0x0) {
          if ((iVar3 != *(int *)((long)puVar11 + 0xc)) ||
             (iVar4 = sqlite3_stricmp(*puVar11,uVar9), iVar4 != 0)) goto LAB_0040e3c0;
          puVar11 = (undefined8 *)puVar11[4];
        }
      }
      bVar2 = true;
LAB_0040e3c0:
      FUN_00407374(&local_14,local_8);
    } while ((local_14 != 0) || (!bVar2));
    sqlite3_finalize(local_10);
  }
  return local_18;
}

