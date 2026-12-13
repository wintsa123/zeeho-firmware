// 功能：设置 current_field。
// rea decompile_all
// name: set_current_field
// address: 0x103868
// body: available
// range: 0x103868-0x103a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_current_field(ushort *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  
  piVar3 = __errno_location();
  if (param_2 == 0 || param_1 == (ushort *)0x0) {
    iVar2 = -2;
  }
  else {
    puVar4 = *(ushort **)(param_2 + 0x50);
    if ((puVar4 == param_1) && ((*(uint *)(param_2 + 0x30) & 3) == 3)) {
      if ((*puVar4 & 1) == 0) {
        puVar4[0xe] = *(ushort *)(param_2 + 0x20);
        *(long *)(puVar4 + 0x24) = param_2;
      }
      else {
        if ((*puVar4 >> 1 & 1) != 0) {
          iVar2 = -5;
          goto LAB_001038a0;
        }
        if (*(long *)(puVar4 + 0x24) != param_2) {
          if ((*(long *)(puVar4 + 0x24) == 0) || (cVar1 = _nc_Internal_Validation(), cVar1 != '\0'))
          {
            if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
              *param_1 = *param_1 | 2;
              (**(code **)(param_1 + 0x3c))(param_1);
              *param_1 = *param_1 & 0xfffd;
            }
            if (*(ushort *)(param_2 + 0x20) == param_1[0xe]) {
              iVar2 = _nc_Set_Current_Field(param_1,param_2);
            }
            else {
              if (*(code **)(param_1 + 0x34) != (code *)0x0) {
                *param_1 = *param_1 | 2;
                (**(code **)(param_1 + 0x34))(param_1);
                *param_1 = *param_1 & 0xfffd;
              }
              iVar2 = _nc_Set_Form_Page(param_1,(long)*(short *)(param_2 + 0x20),param_2);
              if (*(code **)(param_1 + 0x30) != (code *)0x0) {
                *param_1 = *param_1 | 2;
                (**(code **)(param_1 + 0x30))(param_1);
                *param_1 = *param_1 & 0xfffd;
              }
            }
            if (*(code **)(param_1 + 0x38) != (code *)0x0) {
              *param_1 = *param_1 | 2;
              (**(code **)(param_1 + 0x38))(param_1);
              *param_1 = *param_1 & 0xfffd;
            }
            _nc_Refresh_Current_Field(param_1);
          }
          else {
            iVar2 = -0xd;
          }
          goto LAB_001038a0;
        }
      }
      iVar2 = 0;
    }
    else {
      iVar2 = -0xc;
    }
  }
LAB_001038a0:
  *piVar3 = iVar2;
  return iVar2;
}

