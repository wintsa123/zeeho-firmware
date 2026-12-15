// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_declare_vtab
// address: 0x18b3a8
// body: available
// range: 0x18b3a8-0x18b56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sqlite3_declare_vtab(long param_1,undefined8 param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long local_1a0;
  long local_198 [2];
  long local_188;
  undefined4 local_e4;
  undefined1 local_8c;
  long local_60;
  
  local_1a0 = 0;
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  plVar9 = *(long **)(param_1 + 0x1d8);
  if ((plVar9 == (long *)0x0) || ((int)plVar9[3] != 0)) {
    FUN_0012761c(param_1,0x15);
    sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
    uVar3 = FUN_001407c0(0x2095f);
  }
  else {
    lVar8 = plVar9[1];
    memset(local_198,0,0x198);
    local_8c = 1;
    local_e4 = 1;
    local_198[0] = param_1;
    iVar4 = FUN_0018343c(local_198,param_2,&local_1a0);
    if (((iVar4 == 0) &&
        (((local_60 != 0 && (*(char *)(param_1 + 0x61) == '\0')) &&
         (*(long *)(local_60 + 0x18) == 0)))) && (*(int *)(local_60 + 0x54) == 0)) {
      bVar2 = false;
      if (*(long *)(lVar8 + 8) == 0) {
        lVar7 = *(long *)(local_60 + 0x10);
        *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(local_60 + 8);
        *(undefined2 *)(lVar8 + 0x46) = *(undefined2 *)(local_60 + 0x46);
        *(uint *)(lVar8 + 0x40) = *(uint *)(lVar8 + 0x40) | *(uint *)(local_60 + 0x40) & 0x60;
        *(undefined8 *)(local_60 + 8) = 0;
        *(undefined2 *)(local_60 + 0x46) = 0;
        lVar6 = local_60;
        if (((*(uint *)(local_60 + 0x40) >> 5 & 1) != 0) &&
           (*(long *)(**(long **)(*plVar9 + 8) + 0x68) != 0)) {
          lVar5 = FUN_0011ea28(lVar7);
          bVar2 = *(short *)(lVar5 + 0x5e) != 1;
        }
        if (lVar7 != 0) {
          *(long *)(lVar8 + 0x10) = lVar7;
          *(undefined8 *)(lVar6 + 0x10) = 0;
          *(long *)(lVar7 + 0x18) = lVar8;
        }
      }
      *(undefined4 *)(plVar9 + 3) = 1;
    }
    else {
      pcVar1 = "%s";
      if (local_1a0 == 0) {
        pcVar1 = (char *)0x0;
      }
      bVar2 = true;
      FUN_00144b9c(param_1,1,pcVar1);
      FUN_001269e8(param_1,local_1a0);
    }
    local_8c = 0;
    if (local_188 != 0) {
      FUN_001642c0();
    }
    FUN_0012d8d8(param_1,local_60);
    FUN_0012d248(local_198);
    uVar3 = FUN_00127654(param_1,bVar2);
    sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  }
  return uVar3;
}

