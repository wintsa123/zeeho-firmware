// 功能：功能未能确认；可见对 derwin、wbkgdset 的调用。
// rea decompile_all
// name: FUN_00105ce8
// address: 0x105ce8
// body: available
// range: 0x105ce8-0x105e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00105ce8(ushort *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (param_1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x30);
  if ((lVar5 == 0) && (lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x28), lVar5 == 0)) {
    lVar5 = *(long *)(_SP + 0x90);
  }
  lVar3 = derwin(lVar5,(long)(short)param_1[1],(long)(short)param_1[2],(long)(short)param_1[3],
                 (long)(short)param_1[4]);
  if (lVar3 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
      uVar2 = *(undefined4 *)(lVar5 + 0x10);
    }
    else {
      wbkgdset(lVar3,*(uint *)(param_1 + 0x12) | *(uint *)(param_1 + 0x16));
      uVar2 = *(undefined4 *)(param_1 + 0x14);
    }
    *(undefined4 *)(lVar3 + 0x10) = uVar2;
    werase(lVar3);
    if (param_2 == '\0') {
      uVar1 = *(uint *)(param_1 + 0x18);
      if ((uVar1 >> 2 & 1) != 0) {
        if (((param_1[0xf] == 0) || ((int)(short)param_1[1] + *(int *)(param_1 + 0xc) != 1)) ||
           ((((uVar1 >> 9 & 1) == 0 || (*(int *)(param_1 + 8) != (int)(short)param_1[2])) &&
            ((uVar1 >> 10 & 1) == 0)))) {
          FUN_00105c24(*(undefined8 *)(param_1 + 0x34),lVar3);
        }
        else {
          FUN_001058a4(param_1,lVar3);
        }
      }
      *param_1 = *param_1 & 0xfffd;
    }
    wsyncup(lVar3);
    delwin(lVar3);
    uVar4 = 0;
  }
  return uVar4;
}

