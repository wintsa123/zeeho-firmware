// 功能：功能未能确认；可见对 strtoul、umask 的调用。
// rea decompile_all
// name: FUN_00481960
// address: 0x481960
// body: available
// range: 0x481960-0x481b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00481960(char *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  __mode_t __mask;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *local_8;
  
  if ((byte)(*param_1 - 0x30U) < 8) {
    uVar4 = strtoul(param_1,&local_8,8);
    if (*local_8 == '\0') {
      param_2 = (uint)uVar4;
      if (0xfff < uVar4) {
        param_2 = 0xffffffff;
      }
    }
    else {
LAB_00481a38:
      param_2 = 0xffffffff;
    }
  }
  else {
LAB_0048199c:
    if (*param_1 != '\0') {
      if (*param_1 != ',') {
        uVar8 = 0;
        pcVar6 = param_1;
        do {
          pcVar5 = "augo";
          while (*pcVar5 != *pcVar6) {
            pcVar5 = pcVar5 + 1;
            if (*pcVar5 == '\0') {
              uVar9 = 0xfffff000;
              if (uVar8 != 0) {
                uVar9 = ~uVar8;
              }
              goto LAB_00481a58;
            }
          }
          uVar8 = uVar8 | (&DAT_0048a5e4)[(int)pcVar5 + -0x4ac1ee];
          pcVar6 = pcVar6 + 1;
        } while (*pcVar6 != '\0');
        goto LAB_00481a38;
      }
      param_1 = param_1 + 1;
      goto LAB_0048199c;
    }
  }
  return param_2;
LAB_00481a58:
  cVar2 = *pcVar6;
  if (cVar2 != '+' && cVar2 != '-') {
    if (cVar2 != '=') goto LAB_00481a38;
    param_2 = param_2 & uVar9;
  }
  param_1 = pcVar6 + 1;
  pcVar5 = "ugo";
LAB_00481a84:
  if (*pcVar5 != pcVar6[1]) goto LAB_00481b28;
  uVar7 = param_2 & (&DAT_0048a5e4)[(int)pcVar5 + -0x4ac1ee] & 0x1ff;
  if ((param_2 & (&DAT_0048a5e4)[(int)pcVar5 + -0x4ac1ee] & 0x124) != 0) {
    uVar7 = uVar7 | 0x124;
  }
  if ((uVar7 & 0x92) != 0) {
    uVar7 = uVar7 | 0x92;
  }
  if ((uVar7 & 0x49) != 0) {
    uVar7 = uVar7 | 0x49;
  }
  param_1 = pcVar6 + 2;
LAB_00481ae0:
  if (uVar7 != 0) goto LAB_00481ae4;
  goto LAB_00481b14;
LAB_00481b28:
  pcVar5 = pcVar5 + 1;
  if (*pcVar5 == '\0') goto code_r0x00481b30;
  goto LAB_00481a84;
code_r0x00481b30:
  uVar7 = 0;
  do {
    pcVar6 = "rwxXst";
    while (*pcVar6 != *param_1) {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') goto LAB_00481ae0;
    }
    if ((*param_1 != 'X') || ((param_2 & 0x4049) != 0)) {
      uVar7 = uVar7 | (&DAT_0048a5cc)[(int)pcVar6 + -0x4ac1e7];
    }
    param_1 = param_1 + 1;
  } while (*param_1 != '\0');
  if (uVar7 == 0) goto LAB_0048199c;
LAB_00481ae4:
  if (uVar8 == 0) {
    __mask = umask(0);
    umask(__mask);
    uVar3 = ~__mask;
  }
  else {
    uVar3 = uVar8;
  }
  uVar1 = param_2 & (uVar3 & uVar7 ^ 0xffffffff);
  param_2 = param_2 | uVar3 & uVar7;
  if (cVar2 == '-') {
    param_2 = uVar1;
  }
LAB_00481b14:
  pcVar6 = param_1;
  if (*param_1 == ',' || *param_1 == '\0') goto LAB_0048199c;
  goto LAB_00481a58;
}

