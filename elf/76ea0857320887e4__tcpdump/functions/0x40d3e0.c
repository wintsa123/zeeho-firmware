// 功能：功能未能确认；函数体调用了 FUN_0046c6e4、FUN_0040d374。
// rea decompile_all
// name: FUN_0040d3e0
// address: 0x40d3e0
// body: available
// range: 0x40d3e0-0x40d623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d3e0(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  
  if (*(long *)(param_1 + 0x80) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x80) - 1U < param_2 + 4U) {
    return 0;
  }
  pcVar3 = *(code **)(param_1 + 0x98);
  uVar2 = FUN_0046c6e4(&DAT_004a73b0,"none",*(undefined1 *)(param_2 + 4));
  (*pcVar3)(param_1,", Flags [%s]",uVar2);
  if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 0x19U)) {
    return 0;
  }
  pcVar3 = *(code **)(param_1 + 0x98);
  uVar2 = FUN_0040d374(param_2 + 0x11);
  (*pcVar3)(param_1,", bridge-id %s.%04x, length %u",uVar2,
            CONCAT11(*(undefined1 *)(param_2 + 0x19),*(undefined1 *)(param_2 + 0x1a)),param_3);
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(ulong *)(param_1 + 0x80) < 2) {
      return 0;
    }
    if (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 0x21U) {
      return 0;
    }
    (**(code **)(param_1 + 0x98))
              ((double)((float)CONCAT11(*(undefined1 *)(param_2 + 0x1b),
                                        *(undefined1 *)(param_2 + 0x1c)) * 0.00390625),
               (double)((float)CONCAT11(*(undefined1 *)(param_2 + 0x1d),
                                        *(undefined1 *)(param_2 + 0x1e)) * 0.00390625),
               (double)((float)CONCAT11(*(undefined1 *)(param_2 + 0x1f),
                                        *(undefined1 *)(param_2 + 0x20)) * 0.00390625),
               (double)((float)CONCAT11(*(undefined1 *)(param_2 + 0x21),
                                        *(undefined1 *)(param_2 + 0x22)) * 0.00390625),param_1,
               "\n\tmessage-age %.2fs, max-age %.2fs, hello-time %.2fs, forwarding-delay %.2fs");
    pcVar3 = *(code **)(param_1 + 0x98);
    uVar2 = FUN_0040d374(param_2 + 5);
    uVar1 = (*(uint *)(param_2 + 0xd) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0xd) & 0xff00ff) << 8;
    (*pcVar3)(param_1,"\n\troot-id %s, root-pathcost %u",uVar2,uVar1 >> 0x10 | uVar1 << 0x10);
    if (*(char *)(param_2 + 2) == '\x02') {
      pcVar3 = *(code **)(param_1 + 0x98);
      uVar2 = FUN_0046c6ac(&DAT_004a7420,"Unknown",*(byte *)(param_2 + 4) >> 2 & 3);
      (*pcVar3)(param_1,", port-role %s",uVar2);
    }
  }
  return 1;
}

