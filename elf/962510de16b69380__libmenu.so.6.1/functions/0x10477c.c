// 功能：功能未能确认；可见对 wbkgdset、werase 的调用。
// rea decompile_all
// name: _nc_Draw_Menu
// address: 0x10477c
// body: available
// range: 0x10477c-0x1048f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_Draw_Menu(long param_1)

{
  long lVar1;
  long lVar2;
  short *psVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  lVar4 = **(long **)(param_1 + 0x50);
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(lVar2 + 0x14);
  }
  iVar9 = 0;
  wbkgdset(lVar2,*(undefined4 *)(param_1 + 0x70));
  werase(*(undefined8 *)(param_1 + 0x30));
  wbkgdset(*(undefined8 *)(param_1 + 0x30),uVar5);
  lVar2 = lVar4;
  if ((*(uint *)(param_1 + 0xb0) & 0x20) != 0) {
    lVar2 = 0;
  }
  do {
    wmove(*(undefined8 *)(param_1 + 0x30),iVar9,0);
    lVar6 = lVar4;
    lVar1 = lVar4;
    if ((*(uint *)(param_1 + 0xb0) & 0x20) != 0) {
      lVar1 = 0;
    }
    do {
      _nc_Post_Item(param_1,lVar6);
      wattr_on(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
      lVar6 = *(long *)(lVar6 + 0x48);
      if ((lVar1 != lVar6) && (lVar6 != 0)) {
        psVar3 = *(short **)(param_1 + 0x30);
        if (psVar3 == (short *)0x0) {
          iVar7 = -1;
          iVar10 = -1;
        }
        else {
          iVar7 = (int)*psVar3;
          iVar10 = (int)psVar3[1];
        }
        for (iVar8 = 0; iVar8 < *(short *)(param_1 + 0x1a); iVar8 = iVar8 + 1) {
          wmove(*(undefined8 *)(param_1 + 0x30),iVar7 + iVar8,iVar10);
          for (iVar11 = 0; iVar11 < *(short *)(param_1 + 0x18); iVar11 = iVar11 + 1) {
            waddch(*(undefined8 *)(param_1 + 0x30),0x20);
          }
        }
        wmove(*(undefined8 *)(param_1 + 0x30),iVar7,*(short *)(param_1 + 0x18) + iVar10);
      }
    } while (lVar6 != 0 && lVar1 != lVar6);
    wattr_off(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),0);
    lVar4 = *(long *)(lVar4 + 0x58);
    iVar9 = iVar9 + *(short *)(param_1 + 0x1a);
  } while (lVar4 != 0 && lVar2 != lVar4);
  return;
}

