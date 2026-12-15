// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00437adc
// address: 0x437adc
// body: available
// range: 0x437adc-0x437f13 inclusive
// range: 0x437f38-0x437f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00437adc(long param_1)

{
  size_t sVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long local_98;
  char *local_88;
  undefined1 auStack_80 [24];
  undefined8 local_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  char *local_50;
  ulong local_48;
  long local_40;
  int local_34;
  char *local_30;
  char *local_28;
  int local_20;
  int local_1c;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_98 = param_1;
  local_40 = FUN_00430988();
  FUN_0040e128(auStack_80);
  local_18 = (char *)0x0;
  local_20 = 0;
  for (local_8 = (char *)(local_98 + 5); (local_8 != (char *)0x0 && (*local_8 != '\0'));
      local_8 = strchr(local_8,0x3b)) {
    local_8 = local_8 + 1;
    local_20 = local_20 + 1;
  }
  local_1c = 0;
  local_8 = (char *)(local_98 + 5);
  while (*local_8 != '\0') {
    local_10 = strchr(local_8,0x3b);
    if (local_10 == (char *)0x0) {
      sVar1 = strlen(local_8);
      local_10 = local_8 + sVar1;
    }
    if ((local_1c == 0) && (local_8 == local_10)) {
      local_18 = (char *)0x0;
    }
    else if (local_8 == local_10) {
                    /* try { // try from 00437be8 to 00437de3 has its CatchHandler @ 00437f24 */
      local_68 = FUN_0044d5e8(&DAT_004886c0);
      FUN_0040e234(auStack_80,&local_68);
    }
    else {
      local_48 = ((long)local_10 - (long)local_8) / 2;
      local_50 = (char *)FUN_0040c014(local_48 + 1);
      local_88 = (char *)FUN_0040c014((local_48 + 1) * 2);
      local_28 = local_50;
      local_34 = 0;
      local_30 = local_88;
      FUN_004177a4(local_8,local_50,local_48 & 0xffffffff);
      local_50[local_48] = '\0';
      for (; *local_28 != '\0'; local_28 = local_28 + 1) {
        if (*local_28 == '\n') {
          *local_30 = '\'';
          local_30 = local_30 + 1;
          local_34 = 1;
        }
        else if (*local_28 == '\'') {
          *local_30 = '\\';
          local_30 = local_30 + 1;
        }
        *local_30 = *local_28;
        local_30 = local_30 + 1;
      }
      if (local_34 != 0) {
        *local_30 = '\'';
        local_30 = local_30 + 1;
      }
      *local_30 = '\0';
      if (local_1c == 0) {
        local_18 = local_88;
      }
      else {
        FUN_0043c134(auStack_80,&local_88);
      }
      FUN_0043b6cc(local_50);
    }
    if (*local_10 != '\0') {
      local_10 = local_10 + 1;
    }
    local_1c = local_1c + 1;
    local_8 = local_10;
  }
  local_60 = 0;
  FUN_0040e234(auStack_80,&local_60);
  if (local_18 == (char *)0x0) {
    lVar2 = FUN_004302b0(&DAT_004d07f0);
    if (lVar2 == 0) {
      FUN_0042e574(local_98);
      FUN_0040ccdc(auStack_80);
      uVar3 = 0;
      goto LAB_00437f04;
    }
  }
  else {
    FUN_004153c4(auStack_58,local_18);
                    /* try { // try from 00437e04 to 00437e07 has its CatchHandler @ 00437f14 */
    FUN_004301f4(&DAT_004d07f0,auStack_58);
    FUN_004093ec(auStack_58);
  }
                    /* try { // try from 00437e18 to 00437eff has its CatchHandler @ 00437f24 */
  FUN_0040ccdc(&DAT_004d07f8);
  FUN_0043c1c4(&DAT_004d07f8,auStack_80);
  pcVar4 = (code *)*DAT_004d0e18;
  uVar3 = FUN_004302b0(&DAT_004d07f0);
  (*pcVar4)(uVar3,&DAT_004d07f8);
  if (*(int *)(local_40 + 0x518) == 1) {
    local_c0 = *(undefined8 *)(local_40 + 0x538);
    uStack_b8 = *(undefined8 *)(local_40 + 0x540);
    local_b0 = *(undefined8 *)(local_40 + 0x548);
    FUN_0042e6f8(local_98,&local_c0,local_40 + 0x518);
    if (DAT_004d0748 != 0) {
      *(undefined8 *)(local_40 + 0x18) = *(undefined8 *)(local_40 + 0x538);
      *(undefined8 *)(local_40 + 0x20) = *(undefined8 *)(local_40 + 0x540);
      *(undefined8 *)(local_40 + 0x28) = *(undefined8 *)(local_40 + 0x548);
    }
    uVar3 = 1;
  }
  else {
    FUN_0042e574(local_98);
    uVar3 = 0;
  }
LAB_00437f04:
  FUN_0040e148(auStack_80);
  return uVar3;
}

