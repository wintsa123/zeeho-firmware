// 功能：功能未能确认；可见对 isatty、__errno_location 的调用。
// rea decompile_all
// name: _nc_get_screensize
// address: 0x128224
// body: available
// range: 0x128224-0x128423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_get_screensize(long param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  ushort local_8;
  ushort local_6;
  
  lVar4 = cur_term;
  cVar2 = DAT_0014adb8;
  cVar1 = DAT_0014aad0;
  sVar3 = **(short **)(cur_term + 0x18);
  *param_2 = (int)(*(short **)(cur_term + 0x18))[2];
  *param_3 = (int)sVar3;
  if (param_1 != 0) {
    cVar1 = *(char *)(param_1 + 0x2a);
    cVar2 = *(char *)(param_1 + 0x608);
  }
  if (cVar1 != '\0' || cVar2 != '\0') {
    iVar5 = isatty((int)*(short *)(lVar4 + 0x48));
    if (iVar5 != 0) {
      piVar7 = __errno_location();
      *piVar7 = 0;
      do {
        iVar5 = ioctl((int)*(short *)(cur_term + 0x48),0x5413,&local_8);
        if (-1 < iVar5) {
          if ((param_1 == 0) || (*(char *)(param_1 + 0x28) == '\0')) {
            uVar6 = (uint)local_8;
          }
          else {
            uVar6 = 1;
          }
          *param_2 = uVar6;
          *param_3 = (uint)local_6;
          break;
        }
      } while (*piVar7 == 4);
    }
    if (cVar1 != '\0') {
      if (cVar2 != '\0') {
        if (((param_1 == 0) || (*(char *)(param_1 + 0x28) == '\0')) &&
           (iVar5 = _nc_getenv_num("LINES"), 0 < iVar5)) {
          _nc_setenv_num("LINES",*param_2);
        }
        iVar5 = _nc_getenv_num("COLUMNS");
        if (0 < iVar5) {
          _nc_setenv_num("COLUMNS",*param_3);
        }
      }
      uVar6 = _nc_getenv_num("LINES");
      if (0 < (int)uVar6) {
        *param_2 = uVar6;
      }
      uVar6 = _nc_getenv_num("COLUMNS");
      if (0 < (int)uVar6) {
        *param_3 = uVar6;
      }
    }
    psVar8 = *(short **)(lVar4 + 0x18);
    if ((int)*param_2 < 1) {
      *param_2 = (int)psVar8[2];
    }
    if ((int)*param_3 < 1) {
      *param_3 = (int)*psVar8;
    }
    if ((int)*param_2 < 1) {
      *param_2 = 0x18;
    }
    if ((int)*param_3 < 1) {
      *param_3 = 0x50;
    }
    psVar8[2] = (short)*param_2;
    *psVar8 = (short)*param_3;
  }
  TABSIZE = (int)*(short *)(*(long *)(lVar4 + 0x18) + 2);
  if (TABSIZE < 0) {
    TABSIZE = 8;
  }
  return;
}

