// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0012552c
// address: 0x12552c
// body: available
// range: 0x12552c-0x12567f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012552c(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_80 [128];
  
  uVar9 = *(ulong *)(param_2 + 0x10);
  if ((uVar9 < param_3) || (0x40 < param_3)) {
    uVar3 = 0;
  }
  else {
    uVar10 = *(ulong *)(param_2 + 8);
    uVar8 = (uVar9 - param_3) - 0x100;
    if (uVar9 <= param_3 + 0x100) {
      uVar8 = 0;
    }
    pvVar2 = memset(auStack_80,0,param_3);
    uVar4 = 0;
    uVar5 = 0;
    uVar7 = 0;
    for (; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      uVar6 = uVar10 - param_3 ^ uVar8;
      uVar1 = uVar5 + 1;
      uVar6 = (long)(uVar6 - 1 & (uVar6 ^ 0xffffffffffffffff)) >> 0x3f;
      uVar4 = uVar4 | uVar5 & uVar6;
      uVar7 = (uVar7 | uVar6) & (long)((uVar8 - uVar10 ^ uVar10 | uVar8 ^ uVar10) ^ uVar8) >> 0x3f;
      *(byte *)((long)pvVar2 + uVar5) =
           *(byte *)(*(long *)(param_2 + 0x20) + uVar8) & (byte)uVar7 |
           *(byte *)((long)pvVar2 + uVar5);
      uVar5 = uVar1 & (long)((uVar1 - param_3 ^ param_3 | param_3 ^ uVar1) ^ uVar1) >> 0x3f;
    }
    for (uVar9 = 0; uVar9 != param_3; uVar9 = uVar9 + 1) {
      uVar8 = uVar4 + 1;
      *(undefined1 *)(param_1 + uVar9) = *(undefined1 *)((long)pvVar2 + uVar4);
      uVar4 = uVar8 & (long)((uVar8 - param_3 ^ param_3 | param_3 ^ uVar8) ^ uVar8) >> 0x3f;
    }
    uVar3 = 1;
  }
  return uVar3;
}

