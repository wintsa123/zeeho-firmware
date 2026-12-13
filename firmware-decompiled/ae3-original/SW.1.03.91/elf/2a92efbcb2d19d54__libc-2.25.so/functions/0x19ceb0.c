// 功能：功能未能确认；可见对 strchr、strtoull 的调用。
// rea decompile_all
// name: _nss_files_parse_pwent
// address: 0x19ceb0
// body: available
// range: 0x19ceb0-0x19d167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nss_files_parse_pwent(char *param_1,undefined8 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *local_8;
  
  pcVar2 = strchr(param_1,10);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  *param_2 = param_1;
  cVar1 = *param_1;
  if (cVar1 != ':' && cVar1 != '\0') {
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    } while (cVar1 != ':' && cVar1 != '\0');
  }
  pcVar2 = param_1;
  if (cVar1 != '\0') {
    pcVar2 = param_1 + 1;
    *param_1 = '\0';
  }
  if ((*pcVar2 == '\0') && ((*(char *)*param_2 - 0x2bU & 0xfd) == 0)) {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return 1;
  }
  param_2[1] = pcVar2;
  cVar1 = *pcVar2;
  if (cVar1 != ':' && cVar1 != '\0') {
    do {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    } while (cVar1 != ':' && cVar1 != '\0');
  }
  if (cVar1 == '\0') {
    cVar1 = *(char *)*param_2;
  }
  else {
    *pcVar2 = '\0';
    cVar1 = *(char *)*param_2;
    pcVar2 = pcVar2 + 1;
  }
  if ((cVar1 - 0x2bU & 0xfd) == 0) {
    if (*pcVar2 == '\0') {
      return 0;
    }
    uVar4 = strtoull(pcVar2,&local_8,10);
    if (0xffffffff < uVar4) {
      uVar4 = 0xffffffff;
    }
    *(int *)(param_2 + 2) = (int)uVar4;
    if (local_8 == pcVar2) {
      *(undefined4 *)(param_2 + 2) = 0;
    }
    if (*local_8 == ':') {
      pcVar2 = local_8 + 1;
    }
    else {
      pcVar2 = local_8;
      if (*local_8 != '\0') {
        return 0;
      }
    }
    if (*pcVar2 == '\0') {
      return 0;
    }
    uVar4 = strtoull(pcVar2,&local_8,10);
    if (0xffffffff < uVar4) {
      uVar4 = 0xffffffff;
    }
    *(int *)((long)param_2 + 0x14) = (int)uVar4;
    if (local_8 == pcVar2) {
      *(undefined4 *)((long)param_2 + 0x14) = 0;
    }
  }
  else {
    uVar4 = strtoull(pcVar2,&local_8,10);
    if (0xffffffff < uVar4) {
      uVar4 = 0xffffffff;
    }
    *(int *)(param_2 + 2) = (int)uVar4;
    if (local_8 == pcVar2) {
      return 0;
    }
    if (*local_8 == ':') {
      pcVar2 = local_8 + 1;
    }
    else {
      pcVar2 = local_8;
      if (*local_8 != '\0') {
        return 0;
      }
    }
    uVar4 = strtoull(pcVar2,&local_8,10);
    if (0xffffffff < uVar4) {
      uVar4 = 0xffffffff;
    }
    *(int *)((long)param_2 + 0x14) = (int)uVar4;
    if (local_8 == pcVar2) {
      return 0;
    }
  }
  if (*local_8 == ':') {
    local_8 = local_8 + 1;
  }
  else if (*local_8 != '\0') {
    return 0;
  }
  param_2[3] = local_8;
  cVar1 = *local_8;
  if (cVar1 != ':' && cVar1 != '\0') {
    do {
      local_8 = local_8 + 1;
      cVar1 = *local_8;
    } while (cVar1 != ':' && cVar1 != '\0');
  }
  pcVar2 = local_8;
  if (cVar1 != '\0') {
    pcVar2 = local_8 + 1;
    *local_8 = '\0';
  }
  param_2[4] = pcVar2;
  cVar1 = *pcVar2;
  if (cVar1 != ':' && cVar1 != '\0') {
    do {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    } while (cVar1 != ':' && cVar1 != '\0');
  }
  pcVar3 = pcVar2;
  if (cVar1 != '\0') {
    pcVar3 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  param_2[5] = pcVar3;
  return 1;
}

