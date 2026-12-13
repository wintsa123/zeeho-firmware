// 功能：功能未能确认；检查 uVar3 与掩码 0x92 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c92ac
// address: 0x4c92ac
// body: available
// range: 0x4c92ac-0x4c94eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004c92ac(char *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *local_8;
  
  if ((byte)(*param_1 - 0x30U) < 8) {
    uVar4 = FUN_0041bab8(param_1,&local_8,8);
    param_2 = (uint)uVar4;
    if (*local_8 != '\0' || 0xfff < uVar4) {
      param_2 = 0xffffffff;
    }
  }
  else {
LAB_004c9320:
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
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
              goto LAB_004c938c;
            }
          }
          uVar8 = uVar8 | (&DAT_004ce0b0)[(int)pcVar5 + -0x50ee86];
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == '\0') {
            return 0xffffffff;
          }
        } while( true );
      }
    }
  }
  return param_2;
LAB_004c938c:
  cVar2 = *pcVar6;
  if ((cVar2 - 0x2bU & 0xfd) != 0) {
    if (cVar2 != '=') {
      return 0xffffffff;
    }
    param_2 = param_2 & uVar9;
  }
  param_1 = pcVar6 + 1;
  pcVar5 = "ugo";
LAB_004c93b8:
  if (*pcVar5 != pcVar6[1]) goto LAB_004c9414;
  param_1 = pcVar6 + 2;
  uVar7 = param_2 & (&DAT_004ce0b0)[(int)pcVar5 + -0x50ee86] & 0x1ff;
  uVar3 = uVar7 | 0x124;
  if ((param_2 & (&DAT_004ce0b0)[(int)pcVar5 + -0x50ee86] & 0x124) == 0) {
    uVar3 = uVar7;
  }
  uVar1 = uVar3 | 0x92;
  if ((uVar3 & 0x92) == 0) {
    uVar1 = uVar3;
  }
  uVar7 = uVar1 | 0x49;
  if ((uVar1 & 0x49) == 0) {
    uVar7 = uVar1;
  }
LAB_004c9474:
  if (uVar7 != 0) goto LAB_004c9478;
  goto LAB_004c94a8;
LAB_004c9414:
  pcVar5 = pcVar5 + 1;
  if (*pcVar5 == '\0') goto code_r0x004c941c;
  goto LAB_004c93b8;
code_r0x004c941c:
  uVar7 = 0;
  do {
    pcVar6 = "rwxXst";
    while (*pcVar6 != *param_1) {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') goto LAB_004c9474;
    }
    if ((*param_1 != 'X') || ((param_2 & 0x4049) != 0)) {
      uVar7 = uVar7 | (&DAT_004ce0c0)[(int)pcVar6 + -0x50ee7f];
    }
    param_1 = param_1 + 1;
  } while (*param_1 != '\0');
  if (uVar7 == 0) goto LAB_004c9320;
LAB_004c9478:
  uVar3 = uVar8;
  if (uVar8 == 0) {
    uVar3 = FUN_00402400(0);
    FUN_00402400();
    uVar3 = ~uVar3;
  }
  uVar1 = param_2 & (uVar3 & uVar7 ^ 0xffffffff);
  param_2 = param_2 | uVar3 & uVar7;
  if (cVar2 == '-') {
    param_2 = uVar1;
  }
LAB_004c94a8:
  pcVar6 = param_1;
  if (*param_1 == '\0' || *param_1 == ',') goto LAB_004c9320;
  goto LAB_004c938c;
}

