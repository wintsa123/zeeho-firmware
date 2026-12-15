// 功能：功能未能确认；函数体调用了 FUN_00400e74、FUN_004048f0。
// rea decompile_all
// name: FUN_003fdb94
// address: 0x3fdb94
// body: available
// range: 0x3fdb94-0x3fdc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003fdb94(long param_1,undefined8 param_2,uint *param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char cVar6;
  
  lVar4 = *(long *)(param_1 + 0x90);
  cVar2 = '\0';
LAB_003fdbc4:
  do {
    cVar6 = cVar2;
    if ((*(uint *)(lVar4 + 0xb0) <= *(uint *)(lVar4 + 0xac)) || (*(char *)(lVar4 + 0xa8) != '\0')) {
      return cVar6;
    }
    lVar3 = (ulong)*(uint *)(lVar4 + 0xac) * 0x14;
    lVar1 = *(long *)(lVar4 + 0xc0) + lVar3;
    cVar2 = FUN_00400e74(param_2,*(undefined4 *)(*(long *)(lVar4 + 0xc0) + lVar3));
    if (((cVar2 != '\0') && ((*(uint *)(lVar1 + 4) & *(uint *)(param_1 + 0xb4)) != 0)) &&
       (cVar2 = FUN_004048f0(param_1,lVar1,*(undefined4 *)(param_1 + 0xc0)), cVar2 != '\0')) {
      for (uVar5 = 0; (uint)uVar5 < *param_3; uVar5 = (ulong)((uint)uVar5 + 1)) {
        cVar2 = (**(code **)(*(long *)(param_3 + 2) + uVar5 * 0x10 + 8))
                          (*(undefined8 *)(*(long *)(param_3 + 2) + uVar5 * 0x10),param_1);
        if (cVar2 != '\0') goto LAB_003fdbc4;
      }
    }
    FUN_003fff34(lVar4);
    cVar2 = cVar6;
  } while( true );
}

