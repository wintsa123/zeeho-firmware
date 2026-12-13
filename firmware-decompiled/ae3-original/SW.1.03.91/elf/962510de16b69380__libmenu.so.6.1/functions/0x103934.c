// 功能：设置 menu_mark。
// rea decompile_all
// name: set_menu_mark
// address: 0x103934
// body: available
// range: 0x103934-0x103a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_menu_mark(undefined *param_1,char *param_2)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  char *pcVar7;
  short sVar8;
  char *__s;
  
  while( true ) {
    if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
       (cVar2 = FUN_001037c0(param_2), cVar2 == '\0')) {
      sVar8 = 0;
    }
    else {
      sVar5 = strlen(param_2);
      sVar8 = (short)sVar5;
    }
    if (param_1 != (undefined *)0x0) break;
    param_1 = &_nc_Default_Menu;
  }
  uVar1 = *(ushort *)(param_1 + 0xb4);
  piVar6 = __errno_location();
  __s = *(char **)(param_1 + 0xa8);
  if (((uVar1 & 1) == 0) || (*(short *)(param_1 + 0x12) == sVar8)) {
    *(short *)(param_1 + 0x12) = sVar8;
    if (sVar8 == 0) {
      *(undefined8 *)(param_1 + 0xa8) = 0;
    }
    else {
      pcVar7 = strdup(param_2);
      *(char **)(param_1 + 0xa8) = pcVar7;
      if (pcVar7 == (char *)0x0) {
        *(char **)(param_1 + 0xa8) = __s;
        if (__s == (char *)0x0) {
          uVar3 = 0;
        }
        else {
          sVar5 = strlen(__s);
          uVar3 = (undefined2)sVar5;
        }
        *(undefined2 *)(param_1 + 0x12) = uVar3;
        iVar4 = -1;
        goto LAB_001039b0;
      }
      if (param_1 != &_nc_Default_Menu) {
        *(ushort *)(param_1 + 0xb4) = uVar1 | 8;
      }
    }
    if (((uVar1 >> 3 & 1) != 0) && (__s != (char *)0x0)) {
      free(__s);
    }
    if ((*(ushort *)(param_1 + 0xb4) & 1) == 0) {
      _nc_Calculate_Item_Length_and_Width(param_1);
    }
    else {
      _nc_Draw_Menu(param_1);
      _nc_Show_Menu(param_1);
    }
    iVar4 = 0;
    *piVar6 = 0;
  }
  else {
    iVar4 = -2;
LAB_001039b0:
    *piVar6 = iVar4;
  }
  return iVar4;
}

