// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x120 处的操作。
// rea decompile_all
// name: FUN_0049ab34
// address: 0x49ab34
// body: available
// range: 0x49ab34-0x49ac4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0049ab34(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  lVar4 = FUN_004108cc(*(undefined8 *)(param_1 + 0xe0));
  if (lVar4 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0041294c(param_1,lVar4);
    if (*(long *)(param_1 + 0x120) == lVar4) {
      *(undefined8 *)(param_1 + 0x120) = 0;
    }
    if ((*(long *)(param_1 + 0x118) == lVar4) || (*(long *)(param_1 + 0x118) == 0)) {
      *(undefined4 *)(param_1 + 0xad8) = 0;
      FUN_0045b4dc(*(undefined8 *)(param_1 + 600));
    }
    if (*(long *)(param_1 + 0x118) == lVar4) {
      FUN_004220e0(*(undefined8 *)(param_1 + 0x250),0);
      FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
      if (3 < *(uint *)(param_1 + 0x268)) {
        *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
      }
      FUN_0049a8c8(param_1,3);
    }
    iVar1 = *(int *)(lVar4 + 0x340);
    iVar2 = FUN_00410970(*(undefined8 *)(param_1 + 0xe0),param_2);
    if (iVar2 < 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x27c) == 0) {
          return 0;
        }
        FUN_004161dc(2,"Stop ongoing sched_scan to remove network from filters");
        FUN_004a6840(param_1);
        FUN_004a66a8(param_1,0,0);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

