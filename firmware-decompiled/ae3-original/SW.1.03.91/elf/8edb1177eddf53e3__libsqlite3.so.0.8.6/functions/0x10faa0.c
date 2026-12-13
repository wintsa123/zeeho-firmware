// 功能：功能未能确认；可见将 8 写入 lVar4 偏移 0x4a 处的操作。
// rea decompile_all
// name: FUN_0010faa0
// address: 0x10faa0
// body: available
// range: 0x10faa0-0x10fb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010faa0(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *param_1;
  lVar6 = param_1[2];
  plVar5 = (long *)param_1[0x13];
  while( true ) {
    if (plVar5 == (long *)0x0) {
      return;
    }
    lVar4 = *(long *)(lVar7 + 0x20);
    iVar2 = *(int *)(plVar5 + 2);
    iVar1 = *(int *)((long)plVar5 + 0x14);
    uVar3 = FUN_001154cc(param_1);
    FUN_0013a098(lVar6,0x37,iVar1 + 2,*(int *)(lVar6 + 0xb8) + 7,iVar1);
    FUN_00147958(param_1,0,*(undefined4 *)(plVar5 + 2),
                 *(undefined8 *)(*(long *)(lVar4 + (long)iVar2 * 0x20 + 0x18) + 0x68),0x6e);
    lVar4 = FUN_0013b0f8(lVar6,5,&DAT_001add65);
    if (lVar4 == 0) break;
    iVar2 = iVar1 + 1;
    *(int *)(lVar4 + 4) = iVar2;
    *(int *)(lVar4 + 0x20) = iVar2;
    *(int *)(lVar4 + 0x34) = iVar1 + -1;
    *(undefined4 *)(lVar4 + 0x3c) = uVar3;
    *(undefined4 *)(lVar4 + 0x50) = uVar3;
    *(int *)(lVar4 + 0x54) = iVar2;
    *(undefined2 *)(lVar4 + 0x4a) = 8;
    FUN_0011e894(param_1,uVar3);
    plVar5 = (long *)*plVar5;
  }
  return;
}

