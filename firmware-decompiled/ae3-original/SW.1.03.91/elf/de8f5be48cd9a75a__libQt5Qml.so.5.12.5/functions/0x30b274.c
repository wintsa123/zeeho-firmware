// 功能：功能未能确认；可见对 QtPrivate::QContainerImplHelper::mid、memcpy 的调用。
// rea decompile_all
// name: FUN_0030b274
// address: 0x30b274
// body: available
// range: 0x30b274-0x30b3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0030b274(undefined8 *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_18;
  int local_14 [3];
  undefined8 *local_8;
  
  local_18 = param_4;
  local_14[0] = param_3;
  uVar4 = QtPrivate::QContainerImplHelper::mid(*(int *)(*param_2 + 4),local_14,&local_18);
  if (uVar4 < 2) {
    *param_1 = &QArrayData::shared_null;
  }
  else if (uVar4 == 2) {
    FUN_0030b1bc(param_1,param_2);
  }
  else {
    local_8 = &QArrayData::shared_null;
    FUN_002ce304(&local_8,0,local_18,0);
    lVar7 = *param_2;
    lVar5 = (long)local_18;
    lVar6 = *(long *)(lVar7 + 0x10);
    lVar2 = lVar6 + (long)local_14[0] * 0x10;
    lVar1 = (long)local_14[0];
    cVar3 = FUN_001bd1f8(local_8);
    if (cVar3 != '\0') {
      if ((*(uint *)(local_8 + 1) & 0x7fffffff) == 0) {
        local_8 = (undefined8 *)FUN_0030b1a8(0,2);
      }
      else {
        FUN_002ce304(&local_8,*(undefined4 *)((long)local_8 + 4),*(uint *)(local_8 + 1) & 0x7fffffff
                     ,0);
      }
    }
    memcpy((void *)((long)local_8 + local_8[2]),(void *)(lVar7 + lVar2),
           (lVar6 + (lVar5 + lVar1) * 0x10) - lVar2);
    *(int *)((long)local_8 + 4) = local_18;
    *param_1 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_002cdebc(&local_8);
  }
  return param_1;
}

