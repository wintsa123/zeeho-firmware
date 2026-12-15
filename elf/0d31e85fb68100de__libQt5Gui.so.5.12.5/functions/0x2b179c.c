// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_002b179c
// address: 0x2b179c
// body: available
// range: 0x2b179c-0x2b18df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002b179c(long *param_1,undefined4 *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 local_14;
  long local_10;
  long local_8;
  
  FUN_002b150c();
  plVar1 = (long *)FUN_002b16ec(param_1,param_2,&local_14);
  lVar5 = *plVar1;
  if (lVar5 == *param_1) {
    if (*(int *)(lVar5 + 0x20) <= *(int *)(lVar5 + 0x14)) {
      QHashData::rehash((int)lVar5);
      plVar1 = (long *)FUN_002b169c(param_1,param_2,local_14);
    }
    plVar2 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar2 != (long *)0x0) {
      lVar5 = *plVar1;
      *(undefined4 *)(plVar2 + 1) = local_14;
      *plVar2 = lVar5;
      *(undefined4 *)((long)plVar2 + 0xc) = *param_2;
      lVar4 = param_3[2];
      plVar2[2] = *param_3;
      lVar5 = param_3[1];
      plVar2[3] = lVar5;
      plVar2[4] = lVar4;
      if (lVar5 != 0) {
        FUN_00205278();
      }
    }
    *plVar1 = (long)plVar2;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    local_8 = param_3[2];
    *(long *)(lVar5 + 0x10) = *param_3;
    local_10 = param_3[1];
    if (local_10 != 0) {
      FUN_00205278();
    }
    lVar4 = *(long *)(lVar5 + 0x18);
    *(long *)(lVar5 + 0x18) = local_10;
    uVar3 = *(undefined8 *)(lVar5 + 0x20);
    *(long *)(lVar5 + 0x20) = local_8;
    local_10 = lVar4;
    local_8 = uVar3;
    FUN_001f57c8(&local_10);
    plVar2 = (long *)*plVar1;
  }
  return plVar2;
}

