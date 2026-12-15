// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00140c4c
// address: 0x140c4c
// body: available
// range: 0x140c4c-0x140d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00140c4c(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined1 auStack_80 [48];
  long local_50;
  
  if (param_2 < 0) {
    iVar2 = (*(code *)PTR_FUN_001cbd08)(*(undefined4 *)(param_1 + 0x18),auStack_80);
    if (iVar2 != 0) {
      return 0x70a;
    }
    param_2 = local_50;
  }
  lVar5 = *(long *)(param_1 + 0x50);
  lVar4 = *(long *)(param_1 + 0x60);
  if (param_2 < *(long *)(param_1 + 0x60)) {
    lVar4 = param_2;
  }
  if (lVar5 == lVar4) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if (lVar7 == 0) {
    pcVar6 = "mmap";
  }
  else {
    if (lVar5 != *(long *)(param_1 + 0x58)) {
      (*(code *)PTR_munmap_001cbeb8)(lVar7 + lVar5,*(long *)(param_1 + 0x58) - lVar5);
    }
    lVar3 = (*(code *)PTR_mremap_001cbed0)(lVar7,lVar5,lVar4,1);
    if (0xfffffffffffffffc < lVar3 - 1U && lVar3 != -2) {
      (*(code *)PTR_munmap_001cbeb8)(lVar7,lVar5);
    }
    pcVar6 = "mremap";
    if (lVar3 != 0) goto LAB_00140d5c;
  }
  lVar3 = (*(code *)PTR_mmap64_001cbea0)(0,lVar4,1,1,uVar1,0);
LAB_00140d5c:
  if (lVar3 == -1) {
    lVar3 = 0;
    lVar4 = 0;
    FUN_00140bb4(0,pcVar6,*(undefined8 *)(param_1 + 0x38),0x911b);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  *(long *)(param_1 + 0x50) = lVar4;
  *(long *)(param_1 + 0x58) = lVar4;
  *(long *)(param_1 + 0x68) = lVar3;
  return 0;
}

