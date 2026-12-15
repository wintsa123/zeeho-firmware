// 功能：功能未能确认；可见对 strlen、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00164aa8
// address: 0x164aa8
// body: available
// range: 0x164aa8-0x164c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00164aa8(undefined8 *param_1,long param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int local_14;
  long local_10;
  undefined8 local_8;
  
  uVar5 = *param_1;
  local_14 = 0;
  local_8 = 0;
  local_10 = param_2;
  __s = (char *)FUN_00130a64(&local_14,*param_3,*(undefined4 *)(param_3 + 1));
  iVar1 = local_14;
  if (local_14 == 0) {
    uVar4 = 3;
    if (param_4 == 0) {
      uVar4 = 1;
    }
    FUN_00118508();
    sVar2 = strlen(__s);
    iVar1 = FUN_00118534(uVar5,uVar4,__s,sVar2 & 0xffffffff,&local_10,FUN_00133504);
  }
  sqlite3_free(__s);
  if ((iVar1 == 0) && (iVar1 = (int)local_8, (int)local_8 == 0)) {
    if (param_2 == 0) {
      if ((*(uint *)((long)param_1 + 0x14) & 7) == 0) {
        lVar3 = sqlite3_realloc(param_1[3],(*(uint *)((long)param_1 + 0x14) + 8) * 8);
        if (lVar3 == 0) {
          *(undefined4 *)(param_1 + 2) = 7;
          FUN_001644c0(local_10);
          return 0;
        }
        param_1[3] = lVar3;
      }
      *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
    }
    if (local_10 == 0) {
      local_10 = FUN_0012fe84(param_1 + 2,0x40);
    }
    else if (*(int *)(local_10 + 0x18) != 0) {
      *(char *)(local_10 + (long)(*(int *)(local_10 + 0x18) + -1) * 0x20 + 0x20) = (char)param_4;
    }
    *(long *)(param_1[3] + (long)*(int *)((long)param_1 + 0x14) * 8 + -8) = local_10;
  }
  else {
    *(int *)(param_1 + 2) = iVar1;
    FUN_001644c0(local_10);
    local_10 = 0;
  }
  return local_10;
}

