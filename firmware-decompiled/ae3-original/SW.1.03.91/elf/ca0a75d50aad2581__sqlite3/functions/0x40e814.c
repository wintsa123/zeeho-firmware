// 功能：功能未能确认；可见对 sqlite3_randomness、sqlite3_snprintf 的调用。
// rea decompile_all
// name: FUN_0040e814
// address: 0x40e814
// body: available
// range: 0x40e814-0x40ea13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e814(long param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 local_50;
  char *local_48 [2];
  char local_38 [56];
  
  local_48[0] = 
  "REPLACE INTO %s(name,mode,mtime,sz,data)\n  SELECT\n    %s,\n    mode,\n    mtime,\n    CASE substr(lsmode(mode),1,1)\n      WHEN \'-\' THEN length(data)\n      WHEN \'d\' THEN 0\n      ELSE -1 END,\n    sqlar_compress(data)\n  FROM fsdir(%Q,%Q)\n  WHERE lsmode(mode) NOT LIKE \'?%%\';"
  ;
  local_48[1] = 
  "REPLACE INTO %s(name,mode,mtime,data)\n  SELECT\n    %s,\n    mode,\n    mtime,\n    data\n  FROM fsdir(%Q,%Q)\n  WHERE lsmode(mode) NOT LIKE \'?%%\';"
  ;
  FUN_0040e790(param_1,"PRAGMA page_size=512");
  iVar2 = FUN_0040e790(param_1,"SAVEPOINT ar;");
  if (iVar2 != 0) {
    return iVar2;
  }
  local_38[0] = '\0';
  if (*(char *)(param_1 + 2) == '\0') {
    if (param_2 == 0) {
      iVar2 = FUN_0040e790(param_1,"DROP TABLE IF EXISTS sqlar");
      if (iVar2 != 0) goto LAB_0040e988;
    }
    pcVar4 = "sqlar";
    iVar2 = FUN_0040e790(param_1,
                         "CREATE TABLE IF NOT EXISTS sqlar(\n  name TEXT PRIMARY KEY,  -- name of the file\n  mode INT,               -- access permissions\n  mtime INT,              -- last modification time\n  sz INT,                 -- original file size\n  data BLOB               -- compressed content\n)"
                        );
  }
  else if (*(long *)(param_1 + 0x18) == 0) {
    pcVar4 = "zip";
    iVar2 = 0;
  }
  else {
    sqlite3_randomness(8,&local_50);
    sqlite3_snprintf(0x32,local_38,"zip%016llx",local_50);
    uVar3 = sqlite3_mprintf("CREATE VIRTUAL TABLE temp.%s USING zipfile(%Q)",local_38,
                            *(undefined8 *)(param_1 + 0x18));
    iVar2 = FUN_0040e790(param_1,uVar3);
    pcVar4 = local_38;
    sqlite3_free(uVar3);
  }
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 8); lVar5 = lVar5 + 1) {
    if (iVar2 != 0) goto LAB_0040e988;
    pcVar1 = "shell_putsnl(name)";
    if (*(char *)(param_1 + 1) == '\0') {
      pcVar1 = "name";
    }
    uVar3 = sqlite3_mprintf(local_48[*(byte *)(param_1 + 2)],pcVar4,pcVar1,
                            *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar5 * 8),
                            *(undefined8 *)(param_1 + 0x20));
    iVar2 = FUN_0040e790(param_1,uVar3);
    sqlite3_free(uVar3);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0040e790(param_1,"RELEASE ar;");
    if (*(char *)(param_1 + 2) == '\0') {
      return iVar2;
    }
    if (*(long *)(param_1 + 0x18) == 0) {
      return iVar2;
    }
    uVar3 = sqlite3_mprintf("DROP TABLE %s",local_38);
    FUN_0040e790(param_1,uVar3);
    sqlite3_free(uVar3);
    return iVar2;
  }
LAB_0040e988:
  FUN_0040e790(param_1,"ROLLBACK TO ar; RELEASE ar;");
  return iVar2;
}

