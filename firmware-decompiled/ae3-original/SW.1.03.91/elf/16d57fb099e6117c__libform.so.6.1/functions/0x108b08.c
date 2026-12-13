// 功能：设置 form_page。
// rea decompile_all
// name: set_form_page
// address: 0x108b08
// body: available
// range: 0x108b08-0x108c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_form_page(ushort *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  if (((param_1 != (ushort *)0x0 && param_2 < 0) != (param_1 == (ushort *)0x0)) ||
     ((short)param_1[0xd] <= param_2)) {
    iVar2 = -2;
    piVar3 = __errno_location();
    goto LAB_00108b3c;
  }
  if ((*param_1 & 1) == 0) {
    param_1[0xe] = (ushort)param_2;
    uVar4 = _nc_First_Active_Field();
    *(undefined8 *)(param_1 + 0x24) = uVar4;
LAB_00108b64:
    iVar2 = 0;
  }
  else if ((*param_1 >> 1 & 1) == 0) {
    if ((short)param_1[0xe] == param_2) goto LAB_00108b64;
    cVar1 = _nc_Internal_Validation();
    if (cVar1 == '\0') {
      iVar2 = -0xd;
    }
    else {
      if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
        *param_1 = *param_1 | 2;
        (**(code **)(param_1 + 0x3c))(param_1);
        *param_1 = *param_1 & 0xfffd;
      }
      if (*(code **)(param_1 + 0x34) != (code *)0x0) {
        *param_1 = *param_1 | 2;
        (**(code **)(param_1 + 0x34))(param_1);
        *param_1 = *param_1 & 0xfffd;
      }
      iVar2 = _nc_Set_Form_Page(param_1,param_2,0);
      if (*(code **)(param_1 + 0x30) != (code *)0x0) {
        *param_1 = *param_1 | 2;
        (**(code **)(param_1 + 0x30))(param_1);
        *param_1 = *param_1 & 0xfffd;
      }
      if (*(code **)(param_1 + 0x38) != (code *)0x0) {
        *param_1 = *param_1 | 2;
        (**(code **)(param_1 + 0x38))(param_1);
        *param_1 = *param_1 & 0xfffd;
      }
      _nc_Refresh_Current_Field(param_1);
    }
  }
  else {
    iVar2 = -5;
  }
  piVar3 = __errno_location();
LAB_00108b3c:
  *piVar3 = iVar2;
  return iVar2;
}

