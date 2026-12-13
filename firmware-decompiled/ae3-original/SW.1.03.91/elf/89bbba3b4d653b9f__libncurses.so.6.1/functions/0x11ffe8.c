// 功能：功能未能确认；可见对 _nc_do_color_sp、tputs_sp 的调用。
// rea decompile_all
// name: vidputs_sp
// address: 0x11ffe8
// body: available
// range: 0x11ffe8-0x120707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 vidputs_sp(long param_1,uint param_2,undefined8 param_3)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  
  if (param_1 == 0) {
    bVar10 = 0;
    bVar3 = true;
  }
  else if (*(int *)(param_1 + 0x2e8) == 0) {
    bVar3 = false;
    bVar10 = 0;
  }
  else {
    bVar3 = true;
    bVar10 = *(byte *)(param_1 + 0x3dd) ^ 1;
  }
  uVar9 = (ulong)(param_2 & 0xffffff00);
  if (param_1 == 0) {
    if (cur_term == 0) {
      return 0xffffffff;
    }
  }
  else {
    if ((*(long *)(param_1 + 0x30) == 0) && (cur_term == 0)) {
      return 0xffffffff;
    }
    DAT_0014aad4 = **(uint **)(param_1 + 0x2e0) & 0xffffff00;
    if (0 < *(short *)(*(long *)(cur_term + 0x18) + 8)) {
      uVar9 = (ulong)(param_2 & 0xffffff00 & (*(uint *)(param_1 + 0x3f0) ^ 0xffffffff));
    }
  }
  uVar15 = DAT_0014aad4;
  if (((uVar9 & 0xff00) == 0) && (bVar10 == 0)) {
LAB_00120200:
    uVar12 = 0;
  }
  else {
    sVar2 = *(short *)(*(long *)(cur_term + 0x18) + 0x1e);
    if (sVar2 < 1) goto LAB_00120200;
    uVar7 = (uint)sVar2;
    uVar11 = uVar7 & 0x3f;
    if (((uVar7 & 4) == 0) || (((uint)uVar9 >> 0x12 & 1) == 0)) {
      uVar12 = 0;
    }
    else {
      uVar11 = uVar7 & 0x3b;
      uVar12 = 1;
    }
    uVar9 = (ulong)((uint)uVar9 &
                   ((((int)sVar2 & 0xc0U) << 1 | uVar7 >> 2 & 0x40 | uVar11) << 0x10 ^ 0xffffffff));
  }
  if (DAT_0014aad4 == (uint)uVar9) {
    return 0;
  }
  uVar14 = uVar9 >> 8 & 0xff;
  if (uVar12 != 0) {
    uVar9 = (ulong)((uint)uVar9 & 0xfffbffff);
  }
  bVar10 = bVar10 & 1;
  uVar8 = (uint)uVar9;
  uVar7 = DAT_0014aad4 & (uVar8 ^ 0xffffffff);
  uVar11 = uVar7 & 0xffff00ff;
  uVar13 = (uint)uVar14;
  if (bVar3) {
    bVar1 = bVar10 ^ 1;
    if (uVar13 != 0) {
      bVar1 = 0;
    }
    if ((bVar1 != 0) &&
       ((uVar5 = DAT_0014aad4 >> 8 & 0xff, uVar5 != 0 || ((DAT_0014aad4 >> 0x12 & 1) != uVar12)))) {
      _nc_do_color_sp(param_1,uVar5,0,uVar12,param_3);
    }
  }
  if (uVar8 == 0) {
    if (((DAT_0014aad4 >> 0x16 & 1) != 0) &&
       (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x130), lVar6 != 0)) {
      tputs_sp(param_1,lVar6,1,param_3);
      DAT_0014aad4 = DAT_0014aad4 & 0xffbfffff;
    }
    if (DAT_0014aad4 == 0) goto LAB_001202a8;
    lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x138);
    if (lVar6 == 0) {
      if ((param_1 == 0) || (*(char *)(param_1 + 0x409) != '\0')) {
        if (((uVar7 >> 0x11 & 1) != 0) &&
           (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x160), lVar6 != 0)) {
          tputs_sp(param_1,lVar6,1,param_3);
          uVar11 = uVar7 & 0xfffd0000;
        }
        if (param_1 != 0) goto LAB_00120240;
LAB_00120248:
        if (((uVar11 >> 0x10 & 1) != 0) &&
           (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x158), lVar6 != 0)) {
          uVar11 = uVar11 & 0xfffeffff;
          tputs_sp(param_1,lVar6,1,param_3);
        }
        if (param_1 != 0) goto LAB_00120278;
LAB_00120280:
        if (((int)uVar11 < 0) && (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0xa08), lVar6 != 0)
           ) goto LAB_001201b0;
      }
      else {
LAB_00120240:
        if (*(char *)(param_1 + 0x408) != '\0') goto LAB_00120248;
LAB_00120278:
        if (*(char *)(param_1 + 0x40a) != '\0') goto LAB_00120280;
      }
    }
    else {
LAB_001201b0:
      tputs_sp(param_1,lVar6,1,param_3);
    }
    DAT_0014aad4 = DAT_0014aad4 & 0xffff00ff;
  }
  else {
    uVar5 = uVar8 & (uVar15 & 0x1ff0000 ^ 0xffffffff);
    uVar15 = uVar5 & 0xffff00ff;
    lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x418);
    if (lVar6 == 0) {
      if (((uVar7 >> 0x16 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x130), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
        uVar11 = uVar7 & 0xffbf00ff;
      }
      if ((param_1 == 0) || (*(char *)(param_1 + 0x409) != '\0')) {
        if (((uVar11 >> 0x11 & 1) != 0) &&
           (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x160), lVar6 != 0)) {
          uVar11 = uVar11 & 0xfffdffff;
          tputs_sp(param_1,lVar6,1,param_3);
        }
        if (param_1 != 0) goto LAB_0012045c;
LAB_00120464:
        if (((uVar11 >> 0x10 & 1) != 0) &&
           (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x158), lVar6 != 0)) {
          uVar11 = uVar11 & 0xfffeffff;
          tputs_sp(param_1,lVar6,1,param_3);
        }
        if (param_1 != 0) goto LAB_00120494;
LAB_0012049c:
        if (-1 < (int)uVar11) goto LAB_001206cc;
        lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0xa08);
        if (lVar6 != 0) {
          uVar11 = uVar11 & 0x7fffffff;
          tputs_sp(param_1,lVar6,1,param_3);
          goto LAB_001206cc;
        }
LAB_001204b4:
        lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x138);
        if (lVar6 != 0) {
          tputs_sp(param_1,lVar6,1,param_3);
          uVar15 = uVar8 & 0xffff00ff;
          DAT_0014aad4 = DAT_0014aad4 & 0xffff00ff;
        }
      }
      else {
LAB_0012045c:
        if (*(char *)(param_1 + 0x408) != '\0') goto LAB_00120464;
LAB_00120494:
        if (*(char *)(param_1 + 0x40a) != '\0') goto LAB_0012049c;
LAB_001206cc:
        if (uVar11 != 0) goto LAB_001204b4;
      }
      if (((bVar3) && (uVar13 != 0 || bVar10 != 0)) &&
         ((uVar11 = DAT_0014aad4 >> 8 & 0xff, uVar13 != uVar11 ||
          ((uVar13 == 0 && bVar10 != 0 || ((DAT_0014aad4 >> 0x12 & 1) != uVar12)))))) {
        _nc_do_color_sp(param_1,uVar11,uVar14,uVar12,param_3);
      }
      if (((uVar15 >> 0x16 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 200), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x13 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0xd0), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x15 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0xd8), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x14 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0xf0), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x12 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x110), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x10 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x118), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x18 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x108), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x17 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x100), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((uVar15 >> 0x11 & 1) != 0) &&
         (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x120), lVar6 != 0)) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      if (((int)uVar15 < 0) && (lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x9b8), lVar6 != 0))
      {
        tputs_sp(param_1,lVar6,1,param_3);
      }
      goto LAB_00120304;
    }
    if (((uVar7 | uVar5) & 0xffff00ff) != 0) {
      uVar4 = tparm(lVar6,uVar9 >> 0x10 & 1,uVar9 >> 0x11 & 1,uVar9 >> 0x12 & 1,uVar9 >> 0x13 & 1,
                    uVar9 >> 0x14 & 1,uVar9 >> 0x15 & 1,uVar9 >> 0x17 & 1,(uint)(uVar9 >> 0x18) & 1,
                    (uint)(uVar9 >> 0x16) & 1);
      tputs_sp(param_1,uVar4,1,param_3);
      DAT_0014aad4 = DAT_0014aad4 & 0xffff00ff;
    }
    if ((param_1 == 0) || (*(char *)(param_1 + 0x40a) != '\0')) {
      if ((int)uVar15 < 0) {
        lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0x9b8);
      }
      else {
        if (-1 < (int)uVar11) goto LAB_001202a8;
        lVar6 = *(long *)(*(long *)(cur_term + 0x20) + 0xa08);
      }
      if (lVar6 != 0) {
        tputs_sp(param_1,lVar6,1,param_3);
      }
    }
  }
LAB_001202a8:
  if (((bVar3) && (uVar13 != 0 || bVar10 != 0)) &&
     ((uVar15 = DAT_0014aad4 >> 8 & 0xff, uVar13 != uVar15 ||
      ((uVar13 == 0 && bVar10 != 0 || ((DAT_0014aad4 >> 0x12 & 1) != uVar12)))))) {
    _nc_do_color_sp(param_1,uVar15,uVar14,uVar12,param_3);
  }
LAB_00120304:
  if (uVar12 != 0) {
    uVar8 = uVar8 | 0x40000;
  }
  if (param_1 == 0) {
    DAT_0014aad4 = uVar8;
  }
  else {
    **(uint **)(param_1 + 0x2e0) = (byte)**(uint **)(param_1 + 0x2e0) | uVar8;
  }
  return 0;
}

