// 功能：功能未能确认；可见对 strncmp、sprintf 的调用。
// rea decompile_all
// name: FUN_0012b958
// address: 0x12b958
// body: available
// range: 0x12b958-0x12bc93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0012b958(byte *param_1,long param_2,undefined8 param_3,undefined8 *param_4,ulong *param_5)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong *puVar5;
  undefined **ppuVar6;
  byte *pbVar7;
  byte *extraout_x8;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  char acStack_80 [128];
  
  iVar2 = strncmp((char *)param_1,"ENDPROPERTIES",0xd);
  if (((iVar2 == 0) && (param_1[0xd] < 0x21)) &&
     ((0x100002601U >> ((ulong)param_1[0xd] & 0x3f) & 1) != 0)) {
    lVar3 = FUN_0012b2fc(param_5[7],"FONT_ASCENT");
    if (lVar3 == 0) {
      *(long *)(param_5[7] + 0x40) = (long)*(short *)(param_5[7] + 0x10);
      sprintf(acStack_80,"%hd");
      uVar4 = FUN_0012b3cc(param_5[7],"FONT_ASCENT",acStack_80);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(undefined2 *)(param_5[7] + 0x880f0) = 1;
    }
    lVar3 = FUN_0012b2fc(param_5[7],"FONT_DESCENT");
    if (lVar3 == 0) {
      *(long *)(param_5[7] + 0x48) = (long)*(short *)(param_5[7] + 0x12);
      sprintf(acStack_80,"%hd");
      uVar4 = FUN_0012b3cc(param_5[7],"FONT_DESCENT",acStack_80);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(undefined2 *)(param_5[7] + 0x880f0) = 1;
    }
    *param_5 = *param_5 & 0xffffffef;
    *param_4 = FUN_0012bc94;
    return 0;
  }
  iVar2 = strncmp((char *)param_1,"_XFREE86_GLYPH_RANGES",0x15);
  if (((iVar2 == 0) && (param_1[0x15] < 0x21)) &&
     ((0x100002601U >> ((ulong)param_1[0x15] & 0x3f) & 1) != 0)) {
    return 0;
  }
  iVar2 = strncmp((char *)param_1,"COMMENT",7);
  if (iVar2 == 0) {
    bVar1 = param_1[7];
    if (bVar1 == 0) {
      pbVar7 = param_1 + 7;
      goto LAB_0012bb3c;
    }
    if ((bVar1 < 0x21) && ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) {
      pbVar7 = param_1 + 8;
      param_1[7] = 0;
      goto LAB_0012bb3c;
    }
  }
  uVar11 = param_5[7];
  pbVar7 = param_1;
  while( true ) {
    bVar1 = *pbVar7;
    if ((bVar1 & 0xdf) == 0) break;
    if (bVar1 == 9) goto LAB_0012bb28;
    pbVar7 = pbVar7 + 1;
  }
  uVar10 = 0xffffffff;
  if (bVar1 != 0) {
LAB_0012bb28:
    *pbVar7 = 0;
    uVar10 = (uint)bVar1;
  }
  if ((*param_1 == 0) ||
     (puVar5 = (ulong *)FUN_001225e4(param_1,uVar11 + 0x88110), puVar5 == (ulong *)0x0)) {
    if (uVar10 == 0xffffffff) goto LAB_0012bb88;
    lVar3 = 0;
LAB_0012bc84:
    *pbVar7 = (byte)uVar10;
  }
  else {
    lVar3 = *puVar5 * 0x18;
    if (*puVar5 < 0x53) {
      ppuVar6 = &PTR_s_ADD_STYLE_NAME_001b3920;
    }
    else {
      lVar3 = lVar3 + -0x7c8;
      ppuVar6 = *(undefined ***)(uVar11 + 0x88100);
    }
    lVar3 = (long)ppuVar6 + lVar3;
    if (uVar10 != 0xffffffff) goto LAB_0012bc84;
  }
  if ((lVar3 != 0) && (*(int *)(lVar3 + 8) != 1)) {
    uVar4 = FUN_0012b0e8(param_5 + 0x8809,&DAT_0018a377,param_1,param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_0012b918(*(undefined8 *)param_5[0x8809],param_5 + 0x8809);
    pbVar7 = (byte *)FUN_0012b888(uVar4,acStack_80);
    param_1 = extraout_x8;
LAB_0012bb3c:
    uVar4 = FUN_0012b3cc(param_5[7],param_1,pbVar7);
    return uVar4;
  }
LAB_0012bb88:
  pbVar9 = param_1 + param_2;
  if (*pbVar7 != 0) {
    *pbVar7 = 0;
    do {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if (bVar1 == 0) goto LAB_0012bbbc;
    } while (bVar1 == 0x20 || bVar1 == 9);
    if (bVar1 == 0x22) {
      pbVar7 = pbVar8 + 2;
    }
  }
LAB_0012bbbc:
  do {
    if (pbVar9 <= pbVar7) goto LAB_0012bb3c;
    bVar1 = pbVar9[-1];
    if (bVar1 != 0x20 && bVar1 != 9) {
      if (bVar1 == 0x22) {
        pbVar9[-1] = 0;
      }
      goto LAB_0012bb3c;
    }
    pbVar9 = pbVar9 + -1;
    *pbVar9 = 0;
  } while( true );
}

