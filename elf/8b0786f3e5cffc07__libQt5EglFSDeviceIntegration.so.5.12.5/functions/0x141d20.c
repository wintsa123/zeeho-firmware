// 功能：功能未能确认；可见对 FT_Outline_Check、FT_Get_Font_Format 的调用。
// rea decompile_all
// name: FT_Load_Glyph
// address: 0x141d20
// body: available
// range: 0x141d20-0x1421ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1420f0 to 0x127250 FT_Render_Glyph (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FT_Load_Glyph(long param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  code *pcVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long *plVar24;
  
  if (((param_1 == 0) || (*(long *)(param_1 + 0xa0) == 0)) ||
     (lVar19 = *(long *)(param_1 + 0x98), lVar19 == 0)) {
    return 0x23;
  }
  lVar1 = lVar19 + 200;
  uVar21 = param_3 & 0xffffffff;
  FUN_00141ca0(lVar19);
  *(undefined8 *)(lVar19 + 0x30) = 0;
  *(undefined8 *)(lVar19 + 0x38) = 0;
  *(undefined8 *)(lVar19 + 0x40) = 0;
  *(undefined8 *)(lVar19 + 0x48) = 0;
  *(undefined8 *)(lVar19 + 0x50) = 0;
  *(undefined8 *)(lVar19 + 0x58) = 0;
  *(undefined8 *)(lVar19 + 0x60) = 0;
  *(undefined8 *)(lVar19 + 0x68) = 0;
  *(undefined8 *)(lVar19 + 200) = 0;
  *(undefined8 *)(lVar19 + 0xd0) = 0;
  *(undefined8 *)(lVar19 + 0xd8) = 0;
  *(undefined8 *)(lVar19 + 0xe0) = 0;
  *(undefined8 *)(lVar19 + 0xe8) = 0;
  *(undefined8 *)(lVar19 + 0x98) = 0;
  *(undefined4 *)(lVar19 + 0xa0) = 0;
  *(undefined1 *)(lVar19 + 0xb2) = 0;
  *(undefined8 *)(lVar19 + 0x70) = 0;
  *(undefined8 *)(lVar19 + 0x78) = 0;
  puVar22 = *(undefined8 **)(param_1 + 0xb0);
  *(undefined4 *)(lVar19 + 0x90) = 0;
  *(undefined8 *)(lVar19 + 0xc0) = 0;
  lVar7 = puVar22[1];
  *(undefined4 *)(lVar19 + 0xf0) = 0;
  *(undefined8 *)(lVar19 + 0xf8) = 0;
  *(undefined8 *)(lVar19 + 0x100) = 0;
  *(undefined8 *)(lVar19 + 0x108) = 0;
  *(undefined8 *)(lVar19 + 0x110) = 0;
  *(undefined8 *)(lVar19 + 0x118) = 0;
  *(undefined8 *)(lVar19 + 0x120) = 0;
  plVar24 = *(long **)(lVar7 + 0x130);
  if (((uint)param_3 >> 10 & 1) != 0) {
    uVar21 = (ulong)((uint)param_3 | 0x801);
  }
  if ((uVar21 & 1) != 0) {
    uVar21 = (ulong)((uint)uVar21 & 0xfffffffb | 10);
  }
  if (((uint)uVar21 >> 0x16 & 1) != 0) {
    uVar21 = (ulong)((uint)uVar21 & 0xfffffffb);
  }
  uVar20 = (uint)uVar21;
  if (((plVar24 == (long *)0x0) || ((uVar21 & 0x8002) != 0)) ||
     (((*(ulong *)*puVar22 & 0x300) != 0x100 ||
      (((uint)*(undefined8 *)(param_1 + 0x10) >> 0xd & 1) != 0)))) goto LAB_00141edc;
  if ((uVar20 >> 0xb & 1) == 0) {
    lVar7 = **(long **)(param_1 + 0xf0);
    if ((*(long **)(param_1 + 0xf0))[2] == 0) {
      if (lVar7 != 0) goto LAB_00141e24;
    }
    else if (lVar7 == 0) goto LAB_00141e24;
LAB_00141edc:
    uVar6 = (**(code **)(puVar22[3] + 0x90))(lVar19,*(undefined8 *)(param_1 + 0xa0),param_2,uVar21);
    if (uVar6 != 0) {
      return (ulong)uVar6;
    }
    if (*(int *)(lVar19 + 0x90) == 0x6f75746c) {
      uVar6 = FT_Outline_Check(lVar1);
      if (uVar6 != 0) {
        return (ulong)uVar6;
      }
      if ((uVar20 >> 1 & 1) == 0) {
        uVar12 = *(ulong *)(lVar19 + 0x40);
        lVar7 = *(long *)(lVar19 + 0x48);
        uVar23 = *(ulong *)(lVar19 + 0x58);
        uVar2 = *(ulong *)(lVar19 + 0x60);
        uVar15 = uVar12 & 0xffffffffffffffc0;
        uVar18 = uVar23 & 0xffffffffffffffc0;
        uVar17 = uVar2 & 0xffffffffffffffc0;
        uVar13 = lVar7 + 0x3fU & 0xffffffffffffffc0;
        if ((uVar20 >> 4 & 1) == 0) {
          *(ulong *)(lVar19 + 0x40) = uVar15;
          *(ulong *)(lVar19 + 0x48) = uVar13;
          *(ulong *)(lVar19 + 0x58) = uVar18;
          *(ulong *)(lVar19 + 0x60) = uVar17;
          *(ulong *)(lVar19 + 0x30) =
               (uVar12 + *(long *)(lVar19 + 0x30) + 0x3f & 0xffffffffffffffc0) - uVar15;
          *(ulong *)(lVar19 + 0x38) =
               uVar13 - (lVar7 - *(long *)(lVar19 + 0x38) & 0xffffffffffffffc0U);
        }
        else {
          *(ulong *)(lVar19 + 0x40) = uVar15;
          *(ulong *)(lVar19 + 0x48) = uVar13;
          *(ulong *)(lVar19 + 0x58) = uVar18;
          *(ulong *)(lVar19 + 0x60) = uVar17;
          *(ulong *)(lVar19 + 0x30) =
               (uVar23 + *(long *)(lVar19 + 0x30) + 0x3f & 0xffffffffffffffc0) - uVar18;
          *(ulong *)(lVar19 + 0x38) =
               (uVar2 + *(long *)(lVar19 + 0x38) + 0x3f & 0xffffffffffffffc0) - uVar17;
        }
        *(ulong *)(lVar19 + 0x50) = *(long *)(lVar19 + 0x50) + 0x20U & 0xffffffffffffffc0;
        *(ulong *)(lVar19 + 0x68) = *(long *)(lVar19 + 0x68) + 0x20U & 0xffffffffffffffc0;
        uVar23 = 0;
        goto LAB_00141fe4;
      }
    }
  }
  else {
LAB_00141e24:
    if (((uVar20 >> 5 & 1) == 0) && (((uint)*(ulong *)*puVar22 >> 10 & 1) != 0)) {
      pcVar8 = (char *)FT_Get_Font_Format(param_1);
      pcVar8 = strstr(pcVar8,"Type 1");
      if (pcVar8 == (char *)0x0) {
        bVar4 = false;
      }
      else {
        bVar4 = *(int *)(puVar22 + 7) == 1;
      }
      if ((((((uint)(uVar21 >> 0x10) & 0xf) != 1) ||
           (((uint)*(undefined8 *)*puVar22 >> 0xb & 1) != 0)) || (bVar4)) &&
         (((((uint)*(undefined8 *)(param_1 + 0x10) >> 3 & 1) == 0 ||
           (*(long *)(param_1 + 0x4b0) == 0)) ||
          ((*(short *)(param_1 + 0x1e6) != 0 ||
           ((*(long *)(param_1 + 0x418) != 0 || (*(long *)(param_1 + 0x428) != 0))))))))
      goto LAB_00141edc;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 1 & 1) == 0) ||
       ((((uVar20 >> 3 & 1) != 0 ||
         (iVar5 = (**(code **)(puVar22[3] + 0x90))
                            (lVar19,*(undefined8 *)(param_1 + 0xa0),param_2,uVar20 | 0x4000),
         iVar5 != 0)) || (*(int *)(lVar19 + 0x90) != 0x62697473)))) {
      lVar7 = *(long *)(param_1 + 0xf0);
      uVar9 = *(undefined8 *)(param_1 + 0xa0);
      uVar3 = *(undefined4 *)(lVar7 + 0x30);
      pcVar16 = *(code **)(*(long *)(*plVar24 + 0x28) + 0x18);
      *(undefined4 *)(lVar7 + 0x30) = 0;
      uVar23 = (*pcVar16)(plVar24,lVar19,uVar9,param_2,uVar21);
      uVar23 = uVar23 & 0xffffffff;
      *(undefined4 *)(lVar7 + 0x30) = uVar3;
      goto LAB_00141fe4;
    }
  }
  uVar23 = 0;
LAB_00141fe4:
  if ((uVar20 >> 4 & 1) == 0) {
    *(undefined8 *)(lVar19 + 0x80) = *(undefined8 *)(lVar19 + 0x50);
    *(undefined8 *)(lVar19 + 0x88) = 0;
  }
  else {
    *(undefined8 *)(lVar19 + 0x80) = 0;
    *(undefined8 *)(lVar19 + 0x88) = *(undefined8 *)(lVar19 + 0x68);
  }
  if (((uVar20 >> 0xd & 1) == 0) && ((*(ulong *)(param_1 + 0x10) & 1) != 0)) {
    lVar7 = *(long *)(param_1 + 0xa0);
    uVar9 = FT_MulDiv(*(undefined8 *)(lVar19 + 0x70),*(undefined8 *)(lVar7 + 0x20),0x40);
    uVar11 = *(undefined8 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar19 + 0x70) = uVar9;
    uVar9 = FT_MulDiv(*(undefined8 *)(lVar19 + 0x78),uVar11,0x40);
    *(undefined8 *)(lVar19 + 0x78) = uVar9;
  }
  if (((uVar20 >> 0xb & 1) == 0) && (lVar7 = *(long *)(param_1 + 0xf0), *(int *)(lVar7 + 0x30) != 0)
     ) {
    lVar14 = *(long *)(*(long *)(*(long *)(lVar19 + 8) + 0xb0) + 8);
    lVar10 = *(long *)(lVar14 + 0x128);
    if (((lVar10 == 0) || (*(int *)(lVar10 + 0x20) != *(int *)(lVar19 + 0x90))) &&
       (lVar10 = FUN_0013f1b8(lVar14,*(int *)(lVar19 + 0x90),0), lVar10 == 0)) {
      if (*(int *)(lVar19 + 0x90) == 0x6f75746c) {
        if ((*(uint *)(lVar7 + 0x30) & 1) != 0) {
          FT_Outline_Transform(lVar1,lVar7);
        }
        if ((*(uint *)(lVar7 + 0x30) >> 1 & 1) != 0) {
          FT_Outline_Translate(lVar1,*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(lVar7 + 0x28));
        }
      }
    }
    else {
      uVar23 = (**(code **)(*(long *)(lVar10 + 0x18) + 0x58))(lVar10,lVar19,lVar7,lVar7 + 0x20);
      uVar23 = uVar23 & 0xffffffff;
    }
    FT_Vector_Transform(lVar19 + 0x80,lVar7);
  }
  if (((((int)uVar23 == 0) && ((uVar21 & 1) == 0)) && (*(int *)(lVar19 + 0x90) != 0x62697473)) &&
     (*(int *)(lVar19 + 0x90) != 0x636f6d70)) {
    uVar12 = uVar21 >> 0x10 & 0xf;
    if ((int)uVar12 == 0) {
      uVar12 = (ulong)(((uint)(uVar21 >> 0xc) & 1) << 1);
    }
    if ((uVar20 >> 2 & 1) != 0) {
      uVar21 = FT_Render_Glyph(lVar19);
      return uVar21;
    }
    FUN_0013fae4(lVar19,uVar12,0);
  }
  return uVar23;
}

