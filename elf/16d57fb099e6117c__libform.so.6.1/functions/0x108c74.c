// 功能：功能未能确认；可见对 __errno_location、_nc_Set_Form_Page 的调用。
// rea decompile_all
// name: post_form
// address: 0x108c74
// body: available
// range: 0x108c74-0x108dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int post_form(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  
  piVar3 = __errno_location();
  if (param_1 == (ushort *)0x0) {
    iVar2 = -2;
    goto LAB_00108c98;
  }
  if ((*param_1 & 1) != 0) {
    iVar2 = -3;
    goto LAB_00108c98;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar2 = -0xb;
    goto LAB_00108c98;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  if ((lVar4 == 0) && (lVar4 = *(long *)(param_1 + 0x14), lVar4 == 0)) {
    lVar4 = *(long *)(_SP + 0x90);
  }
  if (lVar4 == 0) {
    if ((short)param_1[2] < 0) {
      uVar1 = param_1[1];
      iVar2 = -1;
      goto LAB_00108d1c;
    }
  }
  else if ((int)(short)param_1[2] <= *(short *)(lVar4 + 6) + 1) {
    uVar1 = param_1[1];
    iVar2 = *(short *)(lVar4 + 4) + 1;
LAB_00108d1c:
    if ((short)uVar1 <= iVar2) {
      uVar1 = param_1[0xe];
      param_1[0xe] = 0xffff;
      iVar2 = _nc_Set_Form_Page(param_1,(long)(short)uVar1,*(undefined8 *)(param_1 + 0x24));
      if (iVar2 == 0) {
        uVar1 = *param_1;
        *param_1 = uVar1 | 1;
        if (*(code **)(param_1 + 0x30) != (code *)0x0) {
          *param_1 = uVar1 | 3;
          (**(code **)(param_1 + 0x30))(param_1);
          *param_1 = *param_1 & 0xfffd;
        }
        if (*(code **)(param_1 + 0x38) != (code *)0x0) {
          *param_1 = *param_1 | 2;
          (**(code **)(param_1 + 0x38))(param_1);
          *param_1 = *param_1 & 0xfffd;
        }
        _nc_Refresh_Current_Field(param_1);
        *piVar3 = 0;
        return 0;
      }
      goto LAB_00108c98;
    }
  }
  iVar2 = -6;
LAB_00108c98:
  *piVar3 = iVar2;
  return iVar2;
}

