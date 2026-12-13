// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0014dca4
// address: 0x14dca4
// body: available
// range: 0x14dca4-0x14ddcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014dca4(long *param_1,long param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  long lVar1;
  short sVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long local_8;
  
  if (param_2 == 0) {
    FUN_0013a098(param_1,0x5a);
  }
  else {
    param_3 = param_3 & 0xffffffff;
    uVar8 = param_4 & 0xffffffff;
    iVar6 = (int)param_4;
    if ((iVar6 < 0) || (*(short *)(param_2 + 0x44) == iVar6)) {
      FUN_0013a0f4(param_1,0x81,param_3,param_5);
      if (iVar6 < 0) {
        return;
      }
    }
    else {
      uVar4 = 0x5a;
      if (*(int *)(param_2 + 0x54) != 0) {
        uVar4 = 0xa5;
      }
      uVar7 = (ulong)uVar4;
      if (((*(uint *)(param_2 + 0x40) >> 5 & 1) != 0) && (*(int *)(param_2 + 0x54) == 0)) {
        uVar3 = FUN_0011ea28(*(undefined8 *)(param_2 + 0x10));
        sVar2 = FUN_0011590c(uVar3,param_4 & 0xffffffff);
        iVar6 = (int)sVar2;
      }
      FUN_0013a098(param_1,uVar7 & 0xffffffff,param_3 & 0xffffffff,iVar6,param_5);
    }
    uVar8 = -(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
    if (*(long *)(param_2 + 0x18) == 0) {
      local_8 = 0;
      lVar1 = *(long *)(param_2 + 8) + uVar8;
      lVar5 = *(long *)(lVar1 + 8);
      if (lVar5 != 0) {
        FUN_0014a2e0(*param_1,lVar5,*(undefined1 *)(*param_1 + 0x5e),*(undefined1 *)(lVar1 + 0x19),
                     &local_8);
      }
      if (local_8 != 0) {
        FUN_00128718(param_1,local_8,0xfffffff5);
      }
    }
    if (*(char *)(*(long *)(param_2 + 8) + uVar8 + 0x19) == 'E') {
      FUN_0013a76c(param_1,0x54,param_5);
    }
  }
  return;
}

