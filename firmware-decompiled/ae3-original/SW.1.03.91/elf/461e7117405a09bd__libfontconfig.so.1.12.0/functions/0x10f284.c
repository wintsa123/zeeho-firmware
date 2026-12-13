// 功能：功能未能确认；函数体调用了 FUN_0010f1ac、FUN_0010ed68。
// rea decompile_all
// name: FUN_0010f284
// address: 0x10f284
// body: available
// range: 0x10f284-0x10f39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010f284(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  if (*param_2 != -1) {
    if (*(long *)(param_1 + 8) == 0) {
      lVar4 = FUN_0010f1ac();
      *(long *)(param_1 + 8) = lVar4;
      if (lVar4 == 0) {
        return 0;
      }
    }
    for (plVar3 = *(long **)(*(long *)(param_1 + 8) + ((ulong)param_2 % 0x43 + 0x146) * 8);
        plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if (param_2 == (int *)plVar3[1]) {
        if (plVar3[2] != 0) {
          return 1;
        }
        break;
      }
    }
    param_2 = (int *)FUN_0010ed68(*(long *)(param_1 + 8),param_2);
  }
  lVar4 = *(long *)(param_2 + 2);
  lVar1 = *(long *)(param_2 + 4);
  iVar2 = FUN_0011d510(param_1,param_2,0x18);
  if (((iVar2 != 0) &&
      (iVar2 = FUN_0011d510(param_1,(long)param_2 + lVar4,param_2[1] << 3), iVar2 != 0)) &&
     (iVar2 = FUN_0011d510(param_1,(long)param_2 + lVar1,param_2[1] << 1), iVar2 != 0)) {
    lVar4 = 0;
    do {
      if (param_2[1] <= (int)lVar4) {
        return 1;
      }
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      iVar2 = FUN_0011d510(param_1,(long)param_2 +
                                   *(long *)((long)param_2 + lVar1 + *(long *)(param_2 + 2)) +
                                   *(long *)(param_2 + 2),0x20);
    } while (iVar2 != 0);
  }
  return 0;
}

