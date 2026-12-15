// 功能：功能未能确认；可见对 snd_hctl_elem_read、snd_ctl_elem_value_get_integer 的调用。
// rea decompile_all
// name: FUN_00152358
// address: 0x152358
// body: available
// range: 0x152358-0x152467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00152358(long param_1,int param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_4c8 [1224];
  
  memset(auStack_4c8,0,0x4c8);
  uVar3 = snd_hctl_elem_read(*(undefined8 *)(param_1 + (param_3 & 0xffffffff) * 0x28 + 0x18),
                             auStack_4c8);
  if (-1 < (int)uVar3) {
    lVar8 = param_1 + (long)param_2 * 0x130;
    for (lVar6 = 0; uVar1 = (uint)lVar6, uVar1 < *(uint *)(param_1 + (long)param_2 * 0x130 + 0x268);
        lVar6 = lVar6 + 1) {
      lVar7 = param_1 + (param_3 & 0xffffffff) * 0x28;
      if (*(uint *)(lVar7 + 0x28) <= uVar1) {
        uVar1 = 0;
      }
      lVar4 = snd_ctl_elem_value_get_integer(auStack_4c8,uVar1);
      lVar2 = *(long *)(lVar7 + 0x30);
      if (*(long *)(lVar7 + 0x38) == lVar2) {
        lVar7 = *(long *)(lVar8 + 600);
      }
      else {
        lVar5 = *(long *)(lVar7 + 0x38) - lVar2;
        lVar7 = 0;
        if (lVar5 != 0) {
          lVar7 = (lVar5 / 2 + (*(long *)(lVar8 + 0x260) - *(long *)(lVar8 + 600)) * (lVar4 - lVar2)
                  ) / lVar5;
        }
        lVar7 = lVar7 + *(long *)(lVar8 + 600);
      }
      *(long *)(param_1 + (long)param_2 * 0x130 + lVar6 * 8 + 0x270) = lVar7;
    }
    uVar3 = 0;
  }
  return uVar3;
}

