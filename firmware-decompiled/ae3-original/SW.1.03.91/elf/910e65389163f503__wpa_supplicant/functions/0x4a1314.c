// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1a8 处的操作。
// rea decompile_all
// name: FUN_004a1314
// address: 0x4a1314
// body: available
// range: 0x4a1314-0x4a14cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a1314(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_8;
  
  if ((*(long *)(param_1 + 0x220) == 0) || (*(int *)(param_1 + 0x228) == 0)) {
    return 0;
  }
  plVar3 = (long *)0x0;
  if (*(long *)(param_1 + 0x1a8) != 0) {
    plVar3 = *(long **)(param_1 + 0xe0);
    do {
      plVar3 = (long *)*plVar3;
      if (plVar3 == (long *)0x0) break;
    } while ((long *)*(long *)(param_1 + 0x1a8) != plVar3);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  while( true ) {
    lVar4 = 0;
    while ((int)lVar4 < *(int *)(*(long *)(param_1 + 0xe0) + 0x10)) {
      lVar1 = lVar4 * 8;
      if (((plVar3 != (long *)0x0) &&
          (*(int *)((long)plVar3 + 0x14) ==
           *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0xe0) + 8) + lVar1) + 0x14))) &&
         (lVar2 = FUN_004a1124(param_1,plVar3,param_2,1), lVar2 != 0)) goto LAB_004a13a4;
      lVar4 = lVar4 + 1;
      lVar2 = FUN_004a1124(param_1,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0xe0) + 8) + lVar1)
                           ,param_2,0);
      if (lVar2 != 0) goto LAB_004a13a4;
    }
    if (*(long *)(param_1 + 0x2c0) == 0) break;
    if (*(int *)(param_1 + 0xe8) != 0) {
      lVar2 = 0;
LAB_004a13a4:
      lVar4 = *param_2;
      if (((lVar2 != 0 && lVar4 != 0) && (*(int *)(lVar4 + 0xb0) != 0)) &&
         ((*(int *)(lVar4 + 0x88) == 0 &&
          ((*(long *)(lVar4 + 0x90) == 0 && (*(long *)(lVar4 + 0xa8) == 0)))))) {
        local_8 = 0;
        FUN_0041654c(param_1,2,"PSK/passphrase not yet available for the selected network");
        FUN_00412910(param_1,lVar4,8,0);
        lVar1 = FUN_004a59bc(8,0,&local_8);
        lVar2 = 0;
        if (lVar1 != 0) {
          FUN_004a5adc(param_1,lVar4,lVar1,local_8);
          lVar2 = 0;
        }
      }
      return lVar2;
    }
    FUN_0041654c(param_1,2,"No APs found - clear blacklist and try again");
    FUN_004a48c8(param_1);
    *(int *)(param_1 + 0x440) = *(int *)(param_1 + 0x440) + 1;
  }
  lVar2 = 0;
  goto LAB_004a13a4;
}

