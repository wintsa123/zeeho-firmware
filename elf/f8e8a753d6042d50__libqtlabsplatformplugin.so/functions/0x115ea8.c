// 功能：功能未能确认；通过 *plVar4 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00115ea8
// address: 0x115ea8
// body: available
// range: 0x115ea8-0x115fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115ea8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *local_10;
  long *local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x50) + 0xc) == *(int *)(*(long *)(param_1 + 0x50) + 8)) {
    return;
  }
  puVar1 = (undefined8 *)FUN_00113304(param_1 + 0x50);
  puVar2 = (undefined8 *)FUN_00113318(param_1 + 0x50);
  for (; puVar2 != puVar1; puVar1 = puVar1 + 1) {
    plVar4 = (long *)*puVar1;
    local_8 = plVar4;
    FUN_00116634(param_1 + 0x48,&local_8);
    plVar5 = *(long **)(param_1 + 0x80);
    if (plVar5 != (long *)0x0) {
      pcVar6 = *(code **)(*plVar5 + 0x68);
      uVar3 = FUN_00117404(plVar4);
      (*pcVar6)(plVar5,uVar3);
    }
    FUN_00117414(plVar4,0);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  local_8 = *(long **)(param_1 + 0x50);
  *(undefined8 **)(param_1 + 0x50) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_001161c4(&local_8);
  FUN_001161c4(&local_10);
  FUN_00115360(param_1);
  FUN_0011c770(param_1);
  return;
}

