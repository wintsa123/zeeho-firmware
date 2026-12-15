// 功能：功能未能确认；可见对 snd_mixer_elem_get_private 的调用。
// rea decompile_all
// name: FUN_00153978
// address: 0x153978
// body: available
// range: 0x153978-0x153a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00153978(undefined8 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = snd_mixer_elem_get_private();
  uVar2 = *(uint *)(lVar4 + 0x10);
  if (((uVar2 >> 2 & 1) == 0) && (param_2 != 0)) {
    if ((uVar2 & 0x204) == 0) {
      return -0x16;
    }
  }
  else {
    if ((uVar2 & 0x24) == 0) {
      return -0x16;
    }
    param_2 = 0;
  }
  lVar4 = snd_mixer_elem_get_private(param_1);
  lVar5 = lVar4 + (long)param_2 * 0x130;
  if (param_3 < *(uint *)(lVar5 + 0x268)) {
    uVar2 = 0x400;
    if (param_2 == 0) {
      uVar2 = 0x40;
    }
    uVar1 = *(uint *)(lVar5 + 0x370);
    if ((*(uint *)(lVar4 + 0x10) & uVar2) != 0) {
      param_3 = 0;
    }
    uVar2 = 1 << (ulong)(param_3 & 0x1f);
    if (param_4 == 0) {
      if ((uVar1 & uVar2) == 0) {
        return 0;
      }
      uVar1 = uVar1 & (uVar2 ^ 0xffffffff);
    }
    else {
      if ((uVar1 & uVar2) != 0) goto LAB_00153a60;
      uVar1 = uVar1 | uVar2;
    }
    *(uint *)(lVar5 + 0x370) = uVar1;
    iVar3 = FUN_001536c0(param_1);
    if (iVar3 < 0) {
      FUN_00152604(param_1);
    }
  }
  else {
LAB_00153a60:
    iVar3 = 0;
  }
  return iVar3;
}

