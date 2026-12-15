// 功能：功能未能确认；函数体调用了 FUN_0014b3e0。
// rea decompile_all
// name: FUN_0014b414
// address: 0x14b414
// body: available
// range: 0x14b414-0x14b4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014b414(long param_1,ulong param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  iVar2 = 0;
  for (; 1 < param_2; param_2 = param_2 >> 1) {
    iVar2 = iVar2 + 1;
  }
  param_1 = param_1 + (long)iVar2 * 0x70;
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x10);
  do {
    if (lVar3 == 0) {
      return 0;
    }
    if (*(long *)(lVar3 + 0x50) != 0) {
      for (uVar4 = 0; (int)uVar4 < (int)(uint)*(ushort *)(lVar3 + 0x5e); uVar4 = uVar4 + 1) {
        if ((*(short *)(*(long *)(lVar3 + 8) + uVar4 * 2) == -2) &&
           (iVar2 = FUN_0014b3e0(param_4,*(undefined8 *)
                                          (*(long *)(lVar3 + 0x50) +
                                           (-((uVar4 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                                           (uVar4 & 0xffffffff) << 5) + 8),uVar1), iVar2 == 0)) {
          *param_3 = uVar1;
          param_3[1] = 0xfffffffe;
          return 1;
        }
      }
    }
    lVar3 = *(long *)(lVar3 + 0x28);
  } while( true );
}

