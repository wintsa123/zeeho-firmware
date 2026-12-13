// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0017c758
// address: 0x17c758
// body: available
// range: 0x17c758-0x17c847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017c758(byte *param_1,ulong param_2,int param_3,long *param_4)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  if (param_1 == (byte *)0x0 || param_2 == 0) {
    uVar4 = 0;
    lVar1 = 1;
    uVar5 = 0;
    param_2 = 0;
    goto LAB_0017c7c0;
  }
  bVar3 = *param_1;
  if (bVar3 < 0x80 || param_3 != 0) {
    if (param_3 == 0) {
      uVar4 = 0;
LAB_0017c78c:
      uVar5 = 0;
    }
    else {
      if (0x80 < bVar3) {
        uVar4 = 0xff;
        goto LAB_0017c804;
      }
      if (bVar3 != 0x80) {
        uVar4 = 0xff;
        goto LAB_0017c78c;
      }
      bVar3 = 0;
      for (uVar5 = 1; uVar5 < param_2; uVar5 = uVar5 + 1) {
        bVar3 = bVar3 | param_1[uVar5];
      }
      uVar4 = -(uint)(bVar3 != 0) & 0xff;
      uVar5 = (ulong)(-(uint)(bVar3 != 0) & 1);
    }
  }
  else {
    uVar4 = 0;
LAB_0017c804:
    uVar5 = 1;
  }
  lVar1 = uVar5 + param_2;
LAB_0017c7c0:
  if ((param_4 != (long *)0x0) && (puVar7 = (undefined1 *)*param_4, puVar7 != (undefined1 *)0x0)) {
    uVar6 = uVar4 & 1;
    *puVar7 = (char)uVar4;
    while (uVar2 = param_2 - 1, param_2 != 0) {
      uVar6 = (param_1[uVar2] ^ uVar4) + uVar6;
      puVar7[uVar2 + uVar5] = (char)uVar6;
      uVar6 = uVar6 >> 8;
      param_2 = uVar2;
    }
    *param_4 = *param_4 + lVar1;
  }
  return;
}

