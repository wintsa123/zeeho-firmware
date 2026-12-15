// 功能：功能未能确认；可见对 setFocusNavigation 的调用。
// rea decompile_all
// name: QQuickKeyNavigationAttached::keyPressed
// address: 0x2ba8f4
// body: available
// range: 0x2ba8f4-0x2bab13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba940 to 0x2ae87c FUN_002ae87c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickKeyNavigationAttached::keyPressed(QKeyEvent*, bool) */

void __thiscall
QQuickKeyNavigationAttached::keyPressed
          (QQuickKeyNavigationAttached *this,QKeyEvent *param_1,bool param_2)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  byte bVar7;
  
  lVar6 = *(long *)(this + 8);
  param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
  if (this[0x18] != (QQuickKeyNavigationAttached)param_2) goto LAB_002ba930;
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0x1000012) {
    lVar3 = FUN_002be45c(*(undefined8 *)(lVar6 + 0x10));
    if ((lVar3 == 0) ||
       (bVar2 = *(byte *)(*(long *)(lVar3 + 8) + 0xa3), bVar7 = bVar2 & 1, (bVar2 & 1) == 0)) {
      lVar6 = lVar6 + 0x70;
      bVar7 = 0;
    }
    else {
      lVar6 = lVar6 + 0x80;
    }
    lVar6 = FUN_002375c8(lVar6);
    if (lVar6 != 0) {
      if (bVar7 == 0) {
LAB_002baa0c:
        pcVar4 = "left";
        uVar5 = 2;
      }
      else {
LAB_002baa6c:
        pcVar4 = "right";
        uVar5 = 1;
      }
      goto LAB_002baa18;
    }
  }
  else if (iVar1 < 0x1000013) {
    if (iVar1 == 0x1000001) {
      lVar3 = FUN_002375c8(lVar6 + 0xb0);
      if (lVar3 != 0) {
        lVar6 = FUN_002375c8(lVar6 + 0xb0);
        pcVar4 = "tab";
        uVar5 = 1;
LAB_002baa18:
        setFocusNavigation(this,lVar6,pcVar4,uVar5);
        param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
      }
    }
    else if (iVar1 == 0x1000002) {
      lVar3 = FUN_002375c8(lVar6 + 0xc0);
      if (lVar3 != 0) {
        lVar6 = FUN_002375c8(lVar6 + 0xc0);
        pcVar4 = "backtab";
        uVar5 = 2;
        goto LAB_002baa18;
      }
    }
  }
  else if (iVar1 == 0x1000014) {
    lVar3 = FUN_002be45c(*(undefined8 *)(lVar6 + 0x10));
    if ((lVar3 == 0) ||
       (bVar2 = *(byte *)(*(long *)(lVar3 + 8) + 0xa3), bVar7 = bVar2 & 1, (bVar2 & 1) == 0)) {
      lVar6 = lVar6 + 0x80;
      bVar7 = 0;
    }
    else {
      lVar6 = lVar6 + 0x70;
    }
    lVar6 = FUN_002375c8(lVar6);
    if (lVar6 != 0) {
      if (bVar7 != 0) goto LAB_002baa0c;
      goto LAB_002baa6c;
    }
  }
  else if (iVar1 < 0x1000014) {
    lVar3 = FUN_002375c8(lVar6 + 0x90);
    if (lVar3 != 0) {
      lVar6 = FUN_002375c8(lVar6 + 0x90);
      pcVar4 = "up";
      uVar5 = 2;
      goto LAB_002baa18;
    }
  }
  else if (iVar1 == 0x1000015) {
    lVar3 = FUN_002375c8(lVar6 + 0xa0);
    if (lVar3 != 0) {
      lVar6 = FUN_002375c8(lVar6 + 0xa0);
      pcVar4 = "down";
      uVar5 = 1;
      goto LAB_002baa18;
    }
  }
  if (((byte)param_1[0x12] >> 2 & 1) != 0) {
    return;
  }
LAB_002ba930:
  FUN_002ae87c(this + 0x10,param_1,param_2);
  return;
}

