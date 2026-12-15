// 功能：功能未能确认；可见对 QtPrivate::QContainerImplHelper::mid、QListData::realloc 的调用。
// rea decompile_all
// name: FUN_003561cc
// address: 0x3561cc
// body: available
// range: 0x3561cc-0x3562f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003561cc(undefined8 *param_1,undefined8 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  int local_18;
  int local_14 [3];
  undefined8 *local_8;
  
  local_18 = param_4;
  local_14[0] = param_3;
  iVar2 = FUN_001c02bc();
  uVar3 = QtPrivate::QContainerImplHelper::mid(iVar2,local_14,&local_18);
  iVar2 = local_18;
  if (uVar3 < 2) {
    *param_1 = &QListData::shared_null;
  }
  else if (uVar3 == 2) {
    FUN_0033c564(param_1,param_2);
  }
  else {
    local_8 = &QListData::shared_null;
    if (local_18 < 1) {
      *param_1 = &QListData::shared_null;
    }
    else {
      if (QListData::shared_null._4_4_ < local_18) {
        cVar1 = FUN_001bd1f8();
        if (cVar1 == '\0') {
          QListData::realloc((int)&local_8);
        }
        else {
          FUN_0033cd24(&local_8,iVar2);
        }
      }
      *(int *)((long)local_8 + 0xc) = local_18;
      uVar4 = FUN_001b99a4(&local_8);
      uVar5 = FUN_001b9ac0(&local_8);
      lVar6 = FUN_001b99a4(param_2);
      FUN_00349048(uVar4,uVar5,lVar6 + (long)local_14[0] * 8);
      *param_1 = local_8;
    }
    local_8 = &QListData::shared_null;
    FUN_0033c4ec(&local_8);
  }
  return param_1;
}

