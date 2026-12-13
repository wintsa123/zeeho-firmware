// 功能：功能未能确认；检查条件 *param_1 < 0x301。
// rea decompile_all
// name: FUN_00128ec8
// address: 0x128ec8
// body: available
// range: 0x128ec8-0x129013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00128ec8(int *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  uint local_4;
  
  local_4 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 0x124) + 0x188);
  if (lVar4 != 0) {
    uVar3 = FUN_00120c04(param_2,lVar4,*(undefined8 *)(*(long *)(param_1 + 0x124) + 400));
    return uVar3;
  }
  FUN_00154d5c(&local_4,param_1,0x5000e);
  uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x238) + 0x1c);
  if (*param_1 < 0x301) {
    if (((*param_1 != 0x300) || ((uVar1 >> 1 & 1) == 0)) ||
       ((iVar2 = FUN_00120b44(param_2,5,1), iVar2 != 0 &&
        (iVar2 = FUN_00120b44(param_2,6,1), iVar2 != 0)))) goto LAB_00128f34;
LAB_00128f94:
    uVar3 = 0;
  }
  else {
    if ((uVar1 >> 4 & 1) == 0) {
LAB_00128f34:
      if ((((local_4 & 1) == 0) && (iVar2 = FUN_00120b44(param_2,1), iVar2 == 0)) ||
         (((local_4 >> 1 & 1) == 0 && (iVar2 = FUN_00120b44(param_2,2,1), iVar2 == 0))))
      goto LAB_00128f94;
      if ((*param_1 < 0x301) || ((local_4 >> 3 & 1) != 0)) {
        return 1;
      }
      uVar5 = 0x40;
    }
    else {
      iVar2 = FUN_00120b44(param_2,0x16,1);
      if ((iVar2 == 0) || (iVar2 = FUN_00120b44(param_2,0xee,1), iVar2 == 0)) goto LAB_00128f94;
      uVar5 = 0xef;
    }
    iVar2 = FUN_00120b44(param_2,uVar5,1);
    uVar3 = (ulong)(iVar2 != 0);
  }
  return uVar3;
}

