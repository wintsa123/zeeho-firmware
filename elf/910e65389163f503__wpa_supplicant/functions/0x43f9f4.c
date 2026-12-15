// 功能：功能未能确认；函数体调用了 FUN_0043f06c。
// rea decompile_all
// name: FUN_0043f9f4
// address: 0x43f9f4
// body: available
// range: 0x43f9f4-0x43fadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0043f9f4(undefined1 *param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 == (undefined1 *)0x0 || param_3 == 0) {
    return 0;
  }
  uVar4 = 0;
  uVar7 = 0;
  puVar5 = param_1;
  do {
    if ((*(ulong *)(param_1 + 0x1e0) <= uVar7) || ((int)uVar4 + 1U == param_3)) {
      *(undefined4 *)(param_2 + uVar4 * 4) = 0;
      return uVar4;
    }
    for (uVar6 = 0; uVar6 < *(ulong *)(puVar5 + 0x18); uVar6 = uVar6 + 1) {
      uVar1 = (uint)uVar4 + 1;
      if (uVar1 == param_3) break;
      iVar2 = FUN_0043f06c(*puVar5,puVar5[uVar6 + 1]);
      if (-1 < iVar2) {
        lVar3 = 0;
        do {
          if ((uint)uVar4 <= (uint)lVar3) {
            *(int *)(param_2 + uVar4 * 4) = iVar2;
            uVar4 = (ulong)uVar1;
            break;
          }
          lVar3 = lVar3 + 1;
        } while (*(int *)(param_2 + lVar3 * 4 + -4) != iVar2);
      }
    }
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 0x20;
  } while( true );
}

