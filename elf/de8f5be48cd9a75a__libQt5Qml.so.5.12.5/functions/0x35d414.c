// 功能：功能未能确认；函数体调用了 FUN_0035d124、FUN_00359348。
// rea decompile_all
// name: FUN_0035d414
// address: 0x35d414
// body: available
// range: 0x35d414-0x35d527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d414(long param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined1 local_28;
  undefined4 local_20;
  undefined8 local_1c;
  byte local_c;
  
  plVar7 = *(long **)(param_1 + 8);
  lVar5 = plVar7[1];
  lVar4 = *plVar7 + (long)param_2 * 0x38;
  if (*(int *)(lVar4 + 8) == 0) {
    if (lVar5 != lVar4 + 0x38) {
      FUN_0035d124(lVar4 + 0x38,lVar5);
    }
    plVar7[1] = plVar7[1] + -0x38;
  }
  else {
    uVar2 = *(undefined4 *)(lVar4 + 0x28);
    iVar6 = (int)(lVar5 - *plVar7 >> 3) * -0x49249249;
    iVar1 = param_2;
    while( true ) {
      lVar5 = **(long **)(param_1 + 8) + (long)iVar1 * 0x38;
      iVar3 = *(int *)(lVar5 + 8);
      if (iVar3 == 0) break;
      iVar1 = iVar1 + iVar3;
      *(int *)(**(long **)(param_1 + 8) + (long)iVar1 * 0x38 + 0xc) = iVar6 - iVar1;
      *(undefined4 *)(**(long **)(param_1 + 8) + (long)iVar1 * 0x38 + 0x28) = uVar2;
    }
    *(int *)(lVar5 + 8) = param_2 - iVar1;
    local_38[0] = 5;
    local_30 = 0;
    local_c = local_c & 0xfc;
    local_1c = 0x100000001;
    local_28 = 0;
    local_20 = 0;
    FUN_00359348(*(undefined8 *)(param_1 + 8),local_38);
    *(undefined4 *)(**(long **)(param_1 + 8) + (long)iVar6 * 0x38 + 0x28) = uVar2;
  }
  return;
}

