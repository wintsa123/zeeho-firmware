// 功能：功能未能确认；可见对 __errno_location、newpad 的调用。
// rea decompile_all
// name: post_menu
// address: 0x1048f8
// body: available
// range: 0x1048f8-0x104a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int post_menu(short *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  
  piVar3 = __errno_location();
  if (param_1 == (short *)0x0) {
    iVar2 = -2;
    goto LAB_0010491c;
  }
  if (((ushort)param_1[0x5a] >> 1 & 1) != 0) {
    iVar2 = -5;
    goto LAB_0010491c;
  }
  if ((param_1[0x5a] & 1U) != 0) {
    iVar2 = -3;
    goto LAB_0010491c;
  }
  if ((*(long **)(param_1 + 0x28) == (long *)0x0) || (**(long **)(param_1 + 0x28) == 0)) {
    iVar2 = -0xb;
    goto LAB_0010491c;
  }
  lVar4 = *(long *)(param_1 + 0x24);
  iVar2 = (param_1[2] + -1) * (int)param_1[0xd] + 1;
  if ((lVar4 == 0) && (lVar4 = *(long *)(param_1 + 0x20), lVar4 == 0)) {
    iVar6 = -1;
    lVar4 = *(long *)(_SP + 0x90);
    if (lVar4 != 0) goto LAB_00104998;
  }
  else {
LAB_00104998:
    iVar6 = *(short *)(lVar4 + 4) + 1;
  }
  lVar4 = newpad(iVar2,(long)param_1[1]);
  *(long *)(param_1 + 0x18) = lVar4;
  if (lVar4 != 0) {
    iVar1 = (int)*param_1;
    if (iVar2 < *param_1) {
      iVar1 = iVar2;
    }
    if (iVar6 < iVar1) {
      iVar1 = iVar6;
    }
    lVar4 = subpad(lVar4,iVar1,(long)param_1[1],0,0);
    *(long *)(param_1 + 0x1c) = lVar4;
    if (lVar4 != 0) {
      if (((ushort)param_1[0x5a] >> 2 & 1) != 0) {
        _nc_Link_Items(param_1);
      }
      param_1[0x5a] = param_1[0x5a] | 1;
      if ((*(uint *)(param_1 + 0x58) & 1) == 0) {
        for (plVar5 = *(long **)(param_1 + 0x28); *plVar5 != 0; plVar5 = plVar5 + 1) {
          *(undefined1 *)(*plVar5 + 0x3a) = 0;
        }
      }
      _nc_Draw_Menu(param_1);
      if (*(code **)(param_1 + 0x40) != (code *)0x0) {
        param_1[0x5a] = param_1[0x5a] | 2;
        (**(code **)(param_1 + 0x40))(param_1);
        param_1[0x5a] = param_1[0x5a] & 0xfffd;
      }
      if (*(code **)(param_1 + 0x48) != (code *)0x0) {
        param_1[0x5a] = param_1[0x5a] | 2;
        (**(code **)(param_1 + 0x48))(param_1);
        param_1[0x5a] = param_1[0x5a] & 0xfffd;
      }
      _nc_Show_Menu(param_1);
      *piVar3 = 0;
      return 0;
    }
  }
  iVar2 = -1;
LAB_0010491c:
  *piVar3 = iVar2;
  return iVar2;
}

