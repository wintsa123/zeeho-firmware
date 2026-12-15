// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCdsputil_static_init
// address: 0x113518
// body: available
// range: 0x113518-0x1135af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCdsputil_static_init(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined *puVar7;
  
  iVar3 = 0;
  puVar7 = &DAT_00129210;
  do {
    *puVar7 = (char)iVar3;
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar3 != 0x100);
  puVar5 = &AudioATRCff_cropTbl;
  do {
    *puVar5 = 0;
    puVar1 = puVar5 + 1;
    puVar5[0x500] = 0xff;
    puVar5 = puVar1;
  } while (puVar1 != &DAT_00129210);
  iVar3 = -0x100;
  piVar4 = &AudioATRCff_squareTbl;
  do {
    iVar2 = iVar3 * iVar3;
    iVar3 = iVar3 + 1;
    *piVar4 = iVar2;
    piVar4 = piVar4 + 1;
  } while (iVar3 != 0x100);
  iVar3 = 1;
  uVar6 = 0;
  puVar5 = AudioATRCff_zigzag_direct;
  while( true ) {
    puVar5 = puVar5 + 1;
    *(short *)((long)&AudioATRCinv_zigzag_direct16 + (long)(int)uVar6 * 2) = (short)iVar3;
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x41) break;
    uVar6 = (uint)(byte)*puVar5;
  }
  return;
}

