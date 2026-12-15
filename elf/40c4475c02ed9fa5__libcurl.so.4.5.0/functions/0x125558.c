// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00125558
// address: 0x125558
// body: available
// range: 0x125558-0x125653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00125558(long *param_1,void *param_2,size_t param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  lVar3 = *param_1;
  lVar2 = (*(code *)param_1[1])(param_2,param_3,(long)(int)param_1[4]);
  lVar1 = lVar3 + lVar2 * 0x20;
  plVar5 = *(long **)(lVar3 + lVar2 * 0x20);
  do {
    if (plVar5 == (long *)0x0) {
LAB_001255dc:
      lVar3 = (*(code *)PTR_malloc_00161b18)(param_3 + 0x30);
      if (lVar3 == 0) {
        param_4 = 0;
      }
      else {
        memcpy((void *)(lVar3 + 0x28),param_2,param_3);
        uVar4 = *(undefined8 *)(lVar1 + 8);
        *(undefined8 *)(lVar3 + 0x18) = param_4;
        *(size_t *)(lVar3 + 0x20) = param_3;
        FUN_00125288(lVar1,uVar4,lVar3,lVar3);
        param_1[5] = param_1[5] + 1;
      }
      return param_4;
    }
    lVar3 = (*(code *)param_1[2])(*plVar5 + 0x28,*(undefined8 *)(*plVar5 + 0x20),param_2,param_3);
    if (lVar3 != 0) {
      FUN_001252f0(lVar1,plVar5,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_001255dc;
    }
    plVar5 = (long *)plVar5[2];
  } while( true );
}

