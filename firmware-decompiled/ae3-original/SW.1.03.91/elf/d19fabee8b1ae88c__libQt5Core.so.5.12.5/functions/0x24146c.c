// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024146c
// address: 0x24146c
// body: available
// range: 0x24146c-0x241803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2414c4 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024146c(long *param_1)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  char *__assertion;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined2 uVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  int local_10;
  undefined1 auStack_c [4];
  int local_8;
  int local_4;
  
  uVar11 = *(uint *)(param_1 + 2);
  uVar18 = *(uint *)((long)param_1 + 0x3c);
  lVar12 = (ulong)*(uint *)((long)param_1 + 0xc) * 2;
  lVar14 = *param_1;
  lVar10 = lVar14 + lVar12;
  if (uVar11 < uVar18) {
    __assertion = "item->num_glyphs <= length";
    uVar11 = 0x10e;
  }
  else {
    pbVar16 = (byte *)param_1[9];
    lVar17 = param_1[0xc];
    uVar19 = 0;
    for (uVar9 = 0; uVar8 = (uint)uVar9, uVar8 < uVar11; uVar9 = (ulong)((int)uVar9 + 1)) {
      lVar4 = uVar9 * 2;
      uVar13 = (undefined2)uVar19;
      if (((*(ushort *)(lVar10 + lVar4) & 0xfc00) == 0xd800) && (uVar8 < uVar11 - 1)) {
        lVar5 = (ulong)(uVar8 + 1) * 2;
        if ((*(ushort *)(lVar10 + lVar5) & 0xfc00) != 0xdc00) goto LAB_00241538;
        *(undefined2 *)(lVar17 + lVar4) = uVar13;
        *(undefined2 *)(lVar17 + lVar5) = uVar13;
        uVar9 = (ulong)(uVar8 + 1);
      }
      else {
LAB_00241538:
        *(undefined2 *)(lVar17 + lVar4) = uVar13;
      }
      uVar19 = uVar19 + 1;
    }
    if (uVar18 == uVar19) {
      cVar1 = *(char *)param_1[5];
      *pbVar16 = *pbVar16 & 0xdf | 0x10;
      sVar2 = *(short *)(lVar14 + lVar12);
      if ((((cVar1 == '\0') && (sVar2 == 0xad)) || ((ushort)(sVar2 + 0xdff5U) < 5)) ||
         ((ushort)(sVar2 + 0xdfd8U) < 7)) {
        bVar7 = true;
      }
      else {
        bVar7 = (ushort)(sVar2 + 0xdf96U) < 6;
      }
      lVar12 = 2;
      uVar18 = 0;
      uVar19 = 1;
      *pbVar16 = *pbVar16 & 0x7f | bVar7 << 7;
      FUN_002455c4(sVar2,&local_10,auStack_c);
      uVar13 = 0;
      while (uVar19 < uVar11) {
        uVar3 = *(ushort *)(lVar17 + lVar12);
        if (uVar3 != uVar18) {
          uVar18 = uVar18 + 1;
          pbVar15 = pbVar16 + (long)(int)uVar18 * 2;
          while (!(uVar3 == uVar18 || (int)(uint)uVar3 < (int)uVar18)) {
            uVar18 = uVar18 + 1;
            *(undefined2 *)pbVar15 = *(undefined2 *)(pbVar15 + -2);
            pbVar15 = pbVar15 + 2;
          }
          sVar2 = *(short *)(lVar10 + lVar12);
          if (((cVar1 == '\0') && (sVar2 == 0xad)) ||
             (((ushort)(sVar2 + 0xdff5U) < 5 || (ushort)(sVar2 + 0xdfd8U) < 7 ||
              ((ushort)(sVar2 + 0xdf96U) < 6)))) {
            *pbVar15 = *pbVar15 | 0x80;
          }
          FUN_002455c4(sVar2,&local_8,&local_4);
          if (local_8 == 0) {
            if (local_4 == 0) {
              uVar3 = *(ushort *)(pbVar15 + (lVar10 - (long)pbVar16));
              if ((uVar3 & 0xff00) == 0xe00) {
                uVar8 = uVar3 - 0xe31 & 0xffff;
                if ((uVar8 < 0x1e) && ((0x38400079UL >> ((ulong)uVar8 & 0x3f) & 1) != 0)) {
                  local_4 = 0xe8;
                }
                else if (((ushort)(uVar3 - 0xeb1) < 0x1d) &&
                        ((0x18000479UL >> ((ulong)(uint)(ushort)(uVar3 - 0xeb1) & 0x3f) & 1) != 0))
                {
                  local_4 = 0xe6;
                }
                else if (uVar3 == 0xebc) {
                  local_4 = 0xdc;
                }
              }
            }
            *pbVar15 = *pbVar15 & 0xef | 0x20;
            pbVar15[1] = (byte)local_4;
            *(undefined2 *)(lVar17 + lVar12) = uVar13;
          }
          else {
            uVar13 = *(undefined2 *)(lVar17 + lVar12);
            *pbVar15 = *pbVar15 & 0xdf | 0x10;
            pbVar15[1] = 0;
          }
          bVar6 = pbVar15[-2];
          if (local_10 == 6) {
            bVar6 = bVar6 & 0xf0 | 4;
          }
          else if (local_8 == 0) {
            bVar6 = bVar6 & 0xf0;
          }
          else {
            bVar6 = bVar6 & 0xf0 | 2;
          }
          pbVar15[-2] = bVar6;
          local_10 = local_8;
        }
        uVar19 = uVar19 + 1;
        lVar12 = lVar12 + 2;
      }
      lVar10 = (ulong)*(ushort *)(lVar17 + (ulong)(uVar11 - 1) * 2) * 2;
      if (local_10 == 6) {
        bVar6 = 4;
      }
      else {
        bVar6 = 2;
      }
      pbVar16[lVar10] = pbVar16[lVar10] & 0xf0 | bVar6;
      return;
    }
    __assertion = "glyph_pos == item->num_glyphs";
    uVar11 = 0x120;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/harfbuzz/src/harfbuzz-shaper.cpp",uVar11,
                "void HB_HeuristicSetGlyphAttributes(HB_ShaperItem*)");
}

