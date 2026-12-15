// 功能：功能未能确认；函数体调用了 FUN_00124b0c、FUN_0011c490。
// rea decompile_all
// name: FUN_0012c00c
// address: 0x12c00c
// body: available
// range: 0x12c00c-0x12c0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012c00c(undefined8 param_1,long param_2)

{
  short sVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong extraout_x15;
  char extraout_w18;
  long lVar5;
  
  if (*(long *)(param_2 + 0x20) == 0) {
    lVar5 = *(long *)(param_2 + 0x18);
    lVar3 = FUN_00124b0c((ulong)*(ushort *)(param_2 + 0x60) + 1);
    *(long *)(param_2 + 0x20) = lVar3;
    uVar4 = 0;
    if (lVar3 == 0) {
      FUN_0011c490(param_1);
      return 0;
    }
    for (; (int)uVar4 < (int)(uint)*(ushort *)(param_2 + 0x60); uVar4 = uVar4 + 1) {
      sVar1 = *(short *)(*(long *)(param_2 + 8) + uVar4 * 2);
      if (sVar1 < 0) {
        if (sVar1 == -1) {
          *(undefined1 *)(*(long *)(param_2 + 0x20) + uVar4) = 0x44;
        }
        else {
          cVar2 = FUN_0012bc9c(*(undefined8 *)
                                (*(long *)(param_2 + 0x50) +
                                 (-((uVar4 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                                 (uVar4 & 0xffffffff) << 5) + 8));
          if (cVar2 == '\0') {
            cVar2 = extraout_w18;
          }
          *(char *)(*(long *)(param_2 + 0x20) + extraout_x15) = cVar2;
          uVar4 = extraout_x15;
        }
      }
      else {
        *(undefined1 *)(*(long *)(param_2 + 0x20) + uVar4) =
             *(undefined1 *)
              (*(long *)(lVar5 + 8) +
               (-((ulong)(long)sVar1 >> 0x1f & 1) & 0xffffffe000000000 |
               ((long)sVar1 & 0xffffffffU) << 5) + 0x19);
      }
    }
    *(undefined1 *)(*(long *)(param_2 + 0x20) + uVar4) = 0;
  }
  return *(undefined8 *)(param_2 + 0x20);
}

