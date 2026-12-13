// 功能：功能未能确认；可见对 _nc_screen_of、wmove 的调用。
// rea decompile_all
// name: FUN_0011f4a4
// address: 0x11f4a4
// body: available
// range: 0x11f4a4-0x11f733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f55c to 0x1136d0 _nc_putp_sp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f4a4(long param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  
  if (param_1 == 0) {
    return;
  }
  pcVar10 = *(char **)(param_1 + 0x318);
  if (pcVar10[1] == '\0') {
    iVar1 = *(int *)(param_1 + 800);
    sVar2 = *(short *)(*(long *)(cur_term + 0x18) + 0x10);
    for (lVar8 = 0; iVar3 = (int)lVar8, iVar3 < *(short *)(pcVar10 + 0x1a); lVar8 = lVar8 + 1) {
      lVar9 = lVar8 * 0x18;
      lVar4 = *(long *)(pcVar10 + 0x10) + lVar9;
      if ((*pcVar10 != '\0') || (*(char *)(lVar4 + 0x14) != '\0')) {
        if (*(char *)(lVar4 + 0x15) != '\0') {
          if (sVar2 < 1 || 2 < iVar1) {
            if (iVar1 == 4) {
              lVar7 = *(long *)(pcVar10 + 8);
              lVar4 = _nc_screen_of(lVar7);
              if ((lVar7 != 0 && lVar4 != 0) && (*(int *)(lVar4 + 800) == 4)) {
                iVar3 = wmove(lVar7,0,0);
                if (iVar3 != -1) {
                  whline(lVar7,0,*(short *)(lVar7 + 6) + 1);
                }
                wmove(lVar7,0,0);
                lVar6 = 0;
                while( true ) {
                  if ((int)*(short *)(*(long *)(lVar4 + 0x318) + 0x18) <= (int)lVar6) break;
                  mvwprintw(lVar7,0,*(undefined4 *)
                                     (*(long *)(*(long *)(lVar4 + 0x318) + 0x10) + lVar6 * 0x18 +
                                     0x10),&DAT_0012da3b,(int)lVar6 + 1);
                  lVar6 = lVar6 + 1;
                }
              }
            }
            iVar3 = iVar1;
            if (iVar1 < 3) {
              iVar3 = 3;
            }
            wmove(*(undefined8 *)(pcVar10 + 8),iVar3 + -3,
                  *(undefined4 *)(*(long *)(pcVar10 + 0x10) + lVar9 + 0x10));
            lVar4 = *(long *)(pcVar10 + 8);
            if (lVar4 != 0) {
              *(uint *)(lVar4 + 0x10) = *(uint *)(pcVar10 + 0x20) & 0xffffff00;
            }
            waddnstr(lVar4,*(undefined8 *)(*(long *)(pcVar10 + 0x10) + lVar9 + 8),0xffffffff);
            if (*(long *)(pcVar10 + 8) != 0) {
              *(undefined4 *)(*(long *)(pcVar10 + 8) + 0x10) =
                   *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x10);
            }
          }
          else if (iVar3 < *(short *)(*(long *)(cur_term + 0x18) + 0x10)) {
            uVar5 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x498),(long)(iVar3 + 1),
                          *(undefined8 *)(lVar4 + 8));
            _nc_putp_sp(param_1,"plab_norm",uVar5);
          }
        }
        *(undefined1 *)(*(long *)(pcVar10 + 0x10) + lVar9 + 0x14) = 0;
      }
    }
    *pcVar10 = '\0';
    if (0 < sVar2) {
      if (pcVar10[1] == '\0') {
        pcVar10 = "label_on";
        uVar5 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x4e0);
      }
      else {
        uVar5 = *(undefined8 *)(*(long *)(cur_term + 0x20) + 0x4e8);
        pcVar10 = "label_off";
      }
      _nc_putp_sp(param_1,pcVar10,uVar5);
      return;
    }
  }
  return;
}

