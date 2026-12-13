// 功能：功能未能确认；可见对 FT_MulFix、FT_Outline_EmboldenXY 的调用。
// rea decompile_all
// name: FT_GlyphSlot_Embolden
// address: 0x131d34
// body: available
// range: 0x131d34-0x131e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FT_GlyphSlot_Embolden(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x12) == 0x6f75746c || *(int *)(param_1 + 0x12) == 0x62697473) {
    uVar1 = *param_1;
    lVar3 = FT_MulFix(*(undefined2 *)(param_1[1] + 0x88),
                      *(undefined8 *)(*(long *)(param_1[1] + 0xa0) + 0x28));
    uVar4 = lVar3 / 0x18;
    if (*(int *)(param_1 + 0x12) == 0x6f75746c) {
      FT_Outline_EmboldenXY(param_1 + 0x19,uVar4,uVar4);
      uVar5 = uVar4;
    }
    else {
      uVar5 = uVar4 & 0xffffffffffffffc0;
      lVar3 = (long)uVar4 >> 6;
      uVar4 = uVar5;
      if (uVar5 == 0) {
        uVar4 = 0x40;
      }
      if (0xffffffff < lVar3 + 0x80000000U) {
        return;
      }
      iVar2 = FT_GlyphSlot_Own_Bitmap(param_1);
      if (iVar2 != 0) {
        return;
      }
      iVar2 = FT_Bitmap_Embolden(uVar1,param_1 + 0x13,uVar4,uVar5);
      if (iVar2 != 0) {
        return;
      }
    }
    if (param_1[0x10] != 0) {
      param_1[0x10] = param_1[0x10] + uVar4;
    }
    if (param_1[0x11] != 0) {
      param_1[0x11] = param_1[0x11] + uVar5;
    }
    param_1[6] = param_1[6] + uVar4;
    param_1[7] = param_1[7] + uVar5;
    param_1[10] = param_1[10] + uVar4;
    param_1[0xd] = param_1[0xd] + uVar5;
    param_1[9] = param_1[9] + uVar5;
    if (*(int *)(param_1 + 0x12) == 0x62697473) {
      *(int *)((long)param_1 + 0xc4) = *(int *)((long)param_1 + 0xc4) + (int)((long)uVar5 >> 6);
    }
  }
  return;
}

