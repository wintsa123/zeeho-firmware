// 功能：功能未能确认；函数体调用了 FUN_00140e04。
// rea decompile_all
// name: FUN_00140e38
// address: 0x140e38
// body: available
// range: 0x140e38-0x140f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00140e38(void)

{
  byte bVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long in_x6;
  long *extraout_x9;
  ulong uVar8;
  ulong *extraout_x12;
  int extraout_w13;
  long extraout_x14;
  
  puVar2 = (undefined8 *)FUN_00140e04();
  pcVar3 = (char *)*puVar2;
  pcVar4 = (char *)extraout_x9[2];
  if (pcVar4 <= pcVar3) {
    return 0;
  }
  if (extraout_w13 == 0) {
LAB_00140e7c:
    uVar5 = (ulong)(uint)((int)pcVar4 - (int)pcVar3);
    if ((ulong)(in_x6 * 2) < uVar5) {
      uVar5 = in_x6 * 2;
    }
    uVar7 = 1;
    uVar6 = 0;
    uVar8 = 0;
    while( true ) {
      pcVar4 = pcVar3 + uVar8;
      if (uVar5 <= uVar8) break;
      bVar1 = pcVar3[uVar8];
      if ((0x20 < bVar1) || ((0x100003601U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (((char)bVar1 < '\0') || (0xf < (byte)(&DAT_0019ee58)[bVar1])) break;
        uVar7 = (int)(char)(&DAT_0019ee58)[bVar1] | uVar7 << 4;
        if ((uVar7 >> 8 & 1) != 0) {
          *(char *)(extraout_x14 + uVar6) = (char)uVar7;
          uVar6 = (ulong)((int)uVar6 + 1);
          uVar7 = 1;
        }
      }
      uVar8 = (ulong)((int)uVar8 + 1);
    }
    if (uVar7 != 1) {
      *(char *)(extraout_x14 + uVar6) = (char)((uVar7 & 0xf) << 4);
      uVar6 = (ulong)((int)uVar6 + 1);
    }
    *extraout_x12 = uVar6;
    pcVar3 = pcVar4;
    if (extraout_w13 == 0) goto LAB_00140ef0;
  }
  else {
    if (*pcVar3 != '<') {
      return 3;
    }
    pcVar3 = pcVar3 + 1;
    if (pcVar3 < pcVar4) goto LAB_00140e7c;
    *extraout_x12 = 0;
  }
  if ((pcVar3 < (char *)extraout_x9[2]) && (*pcVar3 != '>')) {
    return 3;
  }
  pcVar4 = pcVar3 + 1;
LAB_00140ef0:
  *extraout_x9 = (long)pcVar4;
  return 0;
}

