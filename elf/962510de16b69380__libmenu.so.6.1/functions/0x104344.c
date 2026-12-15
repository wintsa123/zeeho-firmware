// 功能：功能未能确认；可见对 wattr_on、waddch 的调用。
// rea decompile_all
// name: _nc_Post_Item
// address: 0x104344
// body: available
// range: 0x104344-0x10477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1045b4 to 0x101e70 <EXTERNAL>::wattr_off (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_Post_Item(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  short *psVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_4;
  
  psVar10 = *(short **)(param_1 + 0x30);
  if (psVar10 == (short *)0x0) {
    iVar17 = -1;
    local_4 = -1;
  }
  else {
    iVar17 = (int)*psVar10;
    local_4 = (int)psVar10[1];
  }
  wattr_on(psVar10,*(undefined4 *)(param_1 + 0x70),0);
  cVar14 = *(char *)((long)param_2 + 0x3a);
  iVar12 = (int)*(short *)(param_1 + 0x12);
  if ((cVar14 == '\0') && (*(undefined8 **)(param_1 + 0x60) != param_2)) {
    for (; 0 < iVar12; iVar12 = iVar12 + -1) {
      waddch(*(undefined8 *)(param_1 + 0x30),0x20);
    }
  }
  else if (*(short *)(param_1 + 0x12) != 0) {
    if ((*(uint *)(param_1 + 0xb0) & 1) == 0) {
      if (cVar14 != '\0') {
        if (*(undefined8 **)(param_1 + 0x60) == param_2) goto LAB_001045c4;
        wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x6c),0);
      }
    }
    else {
LAB_001045c4:
      cVar14 = '\0';
    }
    waddnstr(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0xa8),0xffffffff);
    if (cVar14 != '\0') {
      wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x6c),0);
    }
  }
  wattr_off(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
  sVar2 = *(short *)(param_1 + 0x12);
  if ((*(uint *)(param_2 + 6) & 1) == 0) {
    bVar6 = true;
    bVar7 = false;
    bVar8 = false;
    wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x74),0);
  }
  else if ((*(char *)((long)param_2 + 0x3a) == '\0') &&
          (*(undefined8 **)(param_1 + 0x60) != param_2)) {
    bVar6 = false;
    bVar7 = true;
    wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
    bVar8 = false;
  }
  else {
    bVar6 = false;
    bVar7 = false;
    bVar8 = true;
    wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x6c),0);
  }
  waddnstr(*(undefined8 *)(param_1 + 0x30),*param_2,*(undefined2 *)(param_2 + 1));
  iVar12 = _nc_Calculate_Text_Width(param_2);
  for (iVar12 = *(short *)(param_1 + 0xe) - iVar12; 0 < iVar12; iVar12 = iVar12 + -1) {
    waddch(*(undefined8 *)(param_1 + 0x30),0x20);
  }
  if (((*(uint *)(param_1 + 0xb0) >> 1 & 1) == 0) || (*(short *)(param_1 + 0x10) < 1)) {
LAB_00104740:
    if (bVar8) {
LAB_00104568:
      wattr_off(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x6c),0);
    }
    if (!bVar7) goto LAB_0010458c;
  }
  else {
    sVar3 = *(short *)(param_1 + 0xe);
    iVar15 = -1;
    sVar4 = *(short *)(param_1 + 0x16);
    iVar16 = -1;
    for (iVar12 = 0; iVar12 < *(short *)(param_1 + 0x16); iVar12 = iVar12 + 1) {
      if (iVar12 == (int)sVar4 / 2) {
        waddch(*(undefined8 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x78));
        psVar10 = *(short **)(param_1 + 0x30);
        if (psVar10 == (short *)0x0) {
          iVar15 = -1;
          iVar16 = -1;
        }
        else {
          iVar16 = (int)*psVar10;
          iVar15 = (int)psVar10[1];
        }
      }
      else {
        waddch(*(undefined8 *)(param_1 + 0x30),0x20);
      }
    }
    if (*(short *)(param_2 + 3) != 0) {
      waddnstr(*(undefined8 *)(param_1 + 0x30),param_2[2]);
    }
    iVar12 = _nc_Calculate_Text_Width(param_2 + 2);
    for (iVar12 = *(short *)(param_1 + 0x10) - iVar12; 0 < iVar12; iVar12 = iVar12 + -1) {
      waddch(*(undefined8 *)(param_1 + 0x30),0x20);
    }
    if (*(short *)(param_1 + 0x1a) < 2) goto LAB_00104740;
    psVar10 = *(short **)(param_1 + 0x30);
    if (psVar10 == (short *)0x0) {
      iVar12 = -1;
      iVar18 = -1;
    }
    else {
      iVar12 = (int)*psVar10;
      iVar18 = (int)psVar10[1];
    }
    sVar4 = *(short *)(param_1 + 0x10);
    sVar5 = *(short *)(param_1 + 0x16);
    if (bVar6) {
      uVar1 = *(undefined4 *)(param_1 + 0x74);
LAB_001044f8:
      wattr_off(psVar10,uVar1,0);
    }
    else if (bVar8) {
      uVar1 = *(undefined4 *)(param_1 + 0x6c);
      goto LAB_001044f8;
    }
    wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
    for (iVar13 = 1; lVar11 = *(long *)(param_1 + 0x30), iVar13 < *(short *)(param_1 + 0x1a);
        iVar13 = iVar13 + 1) {
      iVar9 = iVar17 + iVar13;
      if (lVar11 == 0) {
        if (iVar9 < -1) goto LAB_001046d0;
LAB_00104758:
        iVar9 = -1;
      }
      else {
        if (iVar9 <= *(short *)(lVar11 + 4)) {
LAB_001046d0:
          wmove(lVar11,iVar9,local_4);
          for (iVar9 = 0; lVar11 = *(long *)(param_1 + 0x30),
              iVar9 < (int)sVar4 + (int)sVar5 + (int)sVar2 + (int)sVar3; iVar9 = iVar9 + 1) {
            waddch(lVar11,0x20);
          }
          if (lVar11 == 0) goto LAB_00104758;
        }
        iVar9 = *(short *)(lVar11 + 4) + 1;
      }
      if ((iVar16 + iVar13 < iVar9) &&
         (iVar9 = wmove(lVar11,iVar16 + iVar13,iVar15 + -1), iVar9 != -1)) {
        waddch(*(undefined8 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x78));
      }
    }
    wmove(lVar11,iVar12,iVar18);
    if (!bVar7) {
      wattr_off(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
      if (!bVar8) goto LAB_0010458c;
      goto LAB_00104568;
    }
    if (bVar8) goto LAB_00104568;
  }
  wattr_off(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
LAB_0010458c:
  if (bVar6) {
    wattr_off(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x74),0);
    return;
  }
  return;
}

