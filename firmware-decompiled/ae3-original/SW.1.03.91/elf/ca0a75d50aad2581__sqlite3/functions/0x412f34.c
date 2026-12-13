// 功能：功能未能确认；可见对 sqlite3_open、sqlite3_db_config 的调用。
// rea decompile_all
// name: FUN_00412f34
// address: 0x412f34
// body: available
// range: 0x412f34-0x4134a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00412f34(undefined8 param_1,undefined8 param_2)

{
  int *__dest;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  int *piVar6;
  undefined8 uVar7;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  char *__s;
  undefined8 uVar11;
  long lVar12;
  undefined4 *puVar13;
  int iVar14;
  int *__dest_00;
  long lVar15;
  int local_24;
  int local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  local_24 = 0;
  puVar4 = (undefined4 *)FUN_0040d59c(&local_24,0x2060);
  if (local_24 == 0) {
    *(undefined8 *)(puVar4 + 2) = param_1;
    *puVar4 = 100;
    local_24 = sqlite3_open(":memory:",puVar4 + 6);
  }
  if (local_24 == 0) {
    local_24 = sqlite3_open(":memory:",puVar4 + 4);
    if (local_24 == 0) {
      sqlite3_db_config(*(undefined8 *)(puVar4 + 4),0x3f0,1,0);
    }
  }
  if (local_24 == 0) {
    local_24 = FUN_004080ec(*(undefined8 *)(puVar4 + 2),&local_8,param_2,
                            "SELECT sql FROM sqlite_master WHERE name NOT LIKE \'sqlite_%%\' AND sql NOT LIKE \'CREATE VIRTUAL %%\'"
                           );
    while( true ) {
      if ((local_24 != 0) || (iVar3 = sqlite3_step(local_8), iVar3 != 100)) break;
      uVar11 = sqlite3_column_text(local_8,0);
      local_24 = sqlite3_exec(*(undefined8 *)(puVar4 + 4),uVar11,0,0,param_2);
    }
    FUN_00407374(&local_24,local_8);
  }
  if (local_24 == 0) {
    local_20 = sqlite3_create_module(*(undefined8 *)(puVar4 + 6),"expert",&DAT_004328c8,puVar4);
    local_18 = 0;
    local_20 = FUN_00407248(*(undefined8 *)(puVar4 + 2),&local_18,param_2,
                            "SELECT type, name, sql, 1 FROM sqlite_master WHERE type IN (\'table\',\'view\') AND name NOT LIKE \'sqlite_%%\'  UNION ALL SELECT type, name, sql, 2 FROM sqlite_master WHERE type = \'trigger\'  AND tbl_name IN(SELECT name FROM sqlite_master WHERE type = \'view\') ORDER BY 4, 1"
                           );
    while( true ) {
      if ((local_20 != 0) || (iVar3 = sqlite3_step(local_18), iVar3 != 100)) break;
      pcVar10 = (char *)sqlite3_column_text(local_18,0);
      __s = (char *)sqlite3_column_text(local_18,1);
      uVar11 = sqlite3_column_text(local_18,2);
      if ((*pcVar10 == 'v') || (pcVar10[1] == 'r')) {
        local_20 = sqlite3_exec(*(undefined8 *)(puVar4 + 6),uVar11,0,0,param_2);
      }
      else {
        local_10 = 0;
        sVar5 = strlen(__s);
        uVar11 = *(undefined8 *)(puVar4 + 2);
        iVar3 = (int)sVar5 + 0x21;
        local_1c = FUN_004080ec(uVar11,&local_10,param_2,"PRAGMA table_info=%Q",__s);
        iVar14 = 0;
        while( true ) {
          if ((local_1c != 0) || (iVar1 = sqlite3_step(local_10), iVar1 != 100)) break;
          iVar14 = iVar14 + 1;
          pcVar10 = (char *)sqlite3_column_text(local_10,1);
          local_8 = pcVar10;
          sVar9 = strlen(pcVar10);
          local_1c = sqlite3_table_column_metadata
                               (uVar11,&DAT_0041bd51,__s,pcVar10,0,&local_8,0,0,0);
          sVar8 = strlen(local_8);
          iVar3 = (int)sVar8 + (int)sVar9 + 2 + iVar3;
        }
        iVar1 = sqlite3_reset(local_10);
        if (local_1c == 0) {
          local_1c = iVar1;
        }
        if (local_1c == 0) {
          piVar6 = (int *)FUN_0040d59c(&local_1c,iVar3 + iVar14 * 0x18);
        }
        else {
          piVar6 = (int *)0x0;
        }
        if (local_1c == 0) {
          *piVar6 = iVar14;
          lVar15 = 0;
          *(int **)(piVar6 + 4) = piVar6 + 8;
          __dest_00 = piVar6 + 8 + (long)iVar14 * 6;
          while( true ) {
            if ((local_1c != 0) || (iVar3 = sqlite3_step(local_10), iVar3 != 100)) break;
            local_8 = (char *)sqlite3_column_text(local_10,1);
            sVar9 = strlen(local_8);
            lVar12 = *(long *)(piVar6 + 4);
            sVar9 = (size_t)((int)sVar9 + 1);
            *(int **)(lVar12 + lVar15) = __dest_00;
            uVar2 = sqlite3_column_int(local_10,5);
            *(undefined4 *)(lVar12 + lVar15 + 0x10) = uVar2;
            __dest = (int *)((long)__dest_00 + sVar9);
            memcpy(__dest_00,local_8,sVar9);
            local_1c = sqlite3_table_column_metadata
                                 (uVar11,&DAT_0041bd51,__s,local_8,0,&local_8,0,0,0);
            pcVar10 = local_8;
            __dest_00 = __dest;
            if (local_1c == 0) {
              sVar9 = strlen(local_8);
              sVar9 = (size_t)((int)sVar9 + 1);
              *(int **)(*(long *)(piVar6 + 4) + lVar15 + 8) = __dest;
              __dest_00 = (int *)((long)__dest + sVar9);
              memcpy(__dest,pcVar10,sVar9);
            }
            lVar15 = lVar15 + 0x18;
          }
        }
        else {
          __dest_00 = (int *)0x0;
        }
        FUN_00407374(&local_1c,local_10);
        if (local_1c == 0) {
          *(int **)(piVar6 + 2) = __dest_00;
          memcpy(__dest_00,__s,(long)((int)sVar5 + 1));
        }
        else {
          sqlite3_free(piVar6);
          piVar6 = (int *)0x0;
        }
        local_20 = local_1c;
        if (local_1c == 0) {
          *(undefined8 *)(piVar6 + 6) = *(undefined8 *)(puVar4 + 8);
          *(int **)(puVar4 + 8) = piVar6;
          lVar15 = 0;
          uVar11 = FUN_004095c0(&local_20,0,"CREATE TABLE x(");
          while (iVar3 = (int)lVar15, iVar3 < *piVar6) {
            lVar12 = lVar15 * 0x18;
            lVar15 = lVar15 + 1;
            pcVar10 = "";
            if (iVar3 != 0) {
              pcVar10 = ", ";
            }
            uVar11 = FUN_004095c0(&local_20,uVar11,"%s%Q COLLATE %s",pcVar10,
                                  *(undefined8 *)(*(long *)(piVar6 + 4) + lVar12),
                                  *(undefined8 *)(*(long *)(piVar6 + 4) + lVar12 + 8));
          }
          uVar11 = FUN_004095c0(&local_20,uVar11,")");
          uVar7 = FUN_004095c0(&local_20,0,"CREATE VIRTUAL TABLE %Q USING expert(%Q)",__s,uVar11);
          if (local_20 == 0) {
            local_20 = sqlite3_exec(*(undefined8 *)(puVar4 + 6),uVar7,0,0,param_2);
          }
          sqlite3_free(uVar11);
          sqlite3_free(uVar7);
        }
      }
    }
    FUN_00407374(&local_20,local_18);
    local_24 = local_20;
  }
  if (local_24 == 0) {
    sqlite3_set_authorizer(*(undefined8 *)(puVar4 + 6),FUN_0040d7d8,puVar4);
  }
  puVar13 = puVar4;
  if (local_24 != 0) {
    puVar13 = (undefined4 *)0x0;
    FUN_00412ea4(puVar4);
  }
  return puVar13;
}

