// 功能：功能未能确认；可见对 highByte 的调用。
// rea decompile_all
// name: QFontEngineMulti::boundingBox
// address: 0x272c18
// body: available
// range: 0x272c18-0x272f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::boundingBox(QGlyphLayout const&) */

void QFontEngineMulti::boundingBox(QGlyphLayout *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  long *plVar7;
  long in_x1;
  ulong uVar8;
  ulong uVar9;
  undefined8 *in_x8;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  code *pcVar14;
  int local_68 [2];
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [12];
  
  if (*(int *)(in_x1 + 0x28) < 1) {
    *(undefined4 *)in_x8 = 6400000;
    *(undefined4 *)((long)in_x8 + 4) = 6400000;
    *(undefined4 *)(in_x8 + 1) = 0;
    *(undefined4 *)((long)in_x8 + 0xc) = 0;
    *(undefined4 *)(in_x8 + 2) = 0;
    *(undefined4 *)((long)in_x8 + 0x14) = 0;
    return;
  }
  uVar10 = 0;
  local_60 = 6400000;
  iStack_5c = 6400000;
  uVar13 = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  iStack_4c = 0;
  bVar5 = highByte(**(uint **)(in_x1 + 8));
  while( true ) {
    iVar12 = (int)uVar13;
    if (*(int *)(in_x1 + 0x28) <= iVar12) break;
    bVar6 = highByte(*(uint *)(*(long *)(in_x1 + 8) + uVar13 * 4));
    if (bVar6 != bVar5) {
      uVar8 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
      uVar11 = uVar8;
      for (uVar9 = uVar10; (int)uVar9 < iVar12; uVar9 = (ulong)((int)uVar9 + 1)) {
        *(uint *)(*(long *)(in_x1 + 8) + uVar11) =
             *(uint *)(*(long *)(in_x1 + 8) + uVar11) & 0xffffff;
        uVar11 = uVar11 + 4;
      }
      plVar7 = (long *)FUN_00276a04(param_1,bVar5);
      pcVar14 = *(code **)(*plVar7 + 0xd0);
      FUN_0027689c(local_30);
      (*pcVar14)(&local_48,plVar7,local_30);
      if (local_48 <= local_60) {
        local_60 = local_48;
      }
      if (local_44 <= iStack_5c) {
        iStack_5c = local_44;
      }
      local_58 = local_40 + local_50;
      local_68[0] = iStack_5c + local_54;
      local_30[0] = local_44 + local_3c;
      piVar1 = local_68;
      if (iStack_5c + local_54 < local_44 + local_3c) {
        piVar1 = local_30;
      }
      piVar2 = &iStack_5c;
      if (local_44 <= iStack_5c) {
        piVar2 = &local_44;
      }
      local_54 = *piVar1 - *piVar2;
      local_50 = local_38 + local_50;
      iStack_4c = iStack_4c + local_34;
      for (; (int)uVar10 < iVar12; uVar10 = (ulong)((int)uVar10 + 1)) {
        *(uint *)(*(long *)(in_x1 + 8) + uVar8) =
             *(uint *)(*(long *)(in_x1 + 8) + uVar8) | (uint)bVar5 << 0x18;
        uVar8 = uVar8 + 4;
      }
      uVar10 = uVar13 & 0xffffffff;
    }
    uVar13 = uVar13 + 1;
    bVar5 = bVar6;
  }
  uVar11 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
  uVar13 = uVar11;
  for (uVar8 = uVar10; (int)uVar8 < iVar12; uVar8 = (ulong)((int)uVar8 + 1)) {
    *(uint *)(*(long *)(in_x1 + 8) + uVar13) = *(uint *)(*(long *)(in_x1 + 8) + uVar13) & 0xffffff;
    uVar13 = uVar13 + 4;
  }
  plVar7 = (long *)FUN_00276a04(param_1,bVar5);
  pcVar14 = *(code **)(*plVar7 + 0xd0);
  FUN_0027689c(local_30);
  (*pcVar14)(&local_48,plVar7,local_30);
  if (local_48 <= local_60) {
    local_60 = local_48;
  }
  if (local_44 <= iStack_5c) {
    iStack_5c = local_44;
  }
  local_58 = local_40 + local_50;
  local_68[0] = iStack_5c + local_54;
  local_30[0] = local_44 + local_3c;
  piVar1 = local_68;
  if (iStack_5c + local_54 < local_44 + local_3c) {
    piVar1 = local_30;
  }
  piVar2 = &iStack_5c;
  if (local_44 <= iStack_5c) {
    piVar2 = &local_44;
  }
  iVar3 = *piVar1;
  iVar4 = *piVar2;
  for (; (int)uVar10 < iVar12; uVar10 = (ulong)((int)uVar10 + 1)) {
    *(uint *)(*(long *)(in_x1 + 8) + uVar11) =
         *(uint *)(*(long *)(in_x1 + 8) + uVar11) | (uint)bVar5 << 0x18;
    uVar11 = uVar11 + 4;
  }
  *in_x8 = CONCAT44(iStack_5c,local_60);
  in_x8[1] = CONCAT44(iVar3 - iVar4,local_40 + local_50);
  in_x8[2] = CONCAT44(iStack_4c + local_34,local_38 + local_50);
  return;
}

