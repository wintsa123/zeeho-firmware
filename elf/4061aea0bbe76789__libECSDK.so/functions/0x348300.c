// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00348300
// address: 0x348300
// body: available
// range: 0x348300-0x3483eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00348300(undefined8 param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int extraout_w1;
  undefined1 *puVar5;
  
  if (param_3 == 0) {
    return 0x2b;
  }
  do {
    uVar2 = param_3;
    if (4 < param_3) {
      uVar2 = 4;
    }
    if (DAT_00553534 == '\0') {
      iVar4 = FUN_00332af0();
      FUN_0033cca8(param_1,"WARNING: Using weak random seed\n");
      DAT_00553534 = '\x01';
      DAT_00553538 = (((extraout_w1 + iVar4 + DAT_00553538) * 0x41c64e6d + 0x3039) * 0x41c64e6d +
                     0x3039) * 0x41c64e6d + 0x3039;
    }
    DAT_00553538 = DAT_00553538 * 0x41c64e6d + 0x3039;
    puVar1 = param_2 + uVar2;
    uVar3 = DAT_00553538 >> 0x10 | DAT_00553538 * 0x10000;
    puVar5 = param_2;
    do {
      param_2 = puVar5 + 1;
      *puVar5 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar5 = param_2;
    } while (param_2 != puVar1);
    param_3 = param_3 - uVar2;
  } while (param_3 != 0);
  return 0;
}

