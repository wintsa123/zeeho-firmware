// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_004652e0
// address: 0x4652e0
// body: available
// range: 0x4652e0-0x4653bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004652e0(long param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  
  if (param_3 == 0) {
    FUN_00427ff0(2,
                 "HS 2.0: Terms and Conditions filtering not required for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    pcVar7 = "HS20-T-C-FILTERING-REMOVE %02x:%02x:%02x:%02x:%02x:%02x";
    *(byte *)(param_2 + 99) = *(byte *)(param_2 + 99) & 0xfb;
    uVar1 = *(undefined1 *)(param_2 + 0x15);
    uVar2 = *(undefined1 *)(param_2 + 0x14);
    uVar3 = *(undefined1 *)(param_2 + 0x13);
    uVar4 = *(undefined1 *)(param_2 + 0x12);
    uVar5 = *(undefined1 *)(param_2 + 0x11);
    uVar6 = *(undefined1 *)(param_2 + 0x10);
  }
  else {
    FUN_00427ff0(2,
                 "HS 2.0: Terms and Conditions filtering required for %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    pcVar7 = "HS20-T-C-FILTERING-ADD %02x:%02x:%02x:%02x:%02x:%02x";
    *(byte *)(param_2 + 99) = *(byte *)(param_2 + 99) | 4;
    uVar1 = *(undefined1 *)(param_2 + 0x15);
    uVar2 = *(undefined1 *)(param_2 + 0x14);
    uVar3 = *(undefined1 *)(param_2 + 0x13);
    uVar4 = *(undefined1 *)(param_2 + 0x12);
    uVar5 = *(undefined1 *)(param_2 + 0x11);
    uVar6 = *(undefined1 *)(param_2 + 0x10);
  }
  FUN_00428244(*(undefined8 *)(param_1 + 0x948),3,pcVar7,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
  return;
}

