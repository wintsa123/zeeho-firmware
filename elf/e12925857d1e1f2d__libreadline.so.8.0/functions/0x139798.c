// 功能：功能未能确认；可见对 sh_get_env_value、strcpy 的调用。
// rea decompile_all
// name: _rl_parse_colors
// address: 0x139798
// body: available
// range: 0x139798-0x139a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _rl_parse_colors(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *pvVar5;
  long extraout_x15;
  long extraout_x15_00;
  void *pvVar6;
  long lVar7;
  char local_18;
  char local_17;
  char *local_10;
  char *local_8;
  
  pcVar3 = sh_get_env_value("LS_COLORS");
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    _rl_color_ext_list = (void *)0x0;
    return;
  }
  local_10 = pcVar3;
  strcpy(&local_18,"??");
  sVar4 = strlen(pcVar3);
  pcVar3 = (char *)xmalloc(sVar4 + 1);
  DAT_00154288 = strcpy(pcVar3,local_10);
  local_8 = DAT_00154288;
LAB_00139840:
LAB_00139940:
  cVar1 = *local_10;
  if (cVar1 == '*') {
    pvVar6 = (void *)xmalloc(0x28);
    pvVar5 = pvVar6;
    *(void **)((long)pvVar6 + 0x20) = _rl_color_ext_list;
    _rl_color_ext_list = pvVar5;
    local_10 = local_10 + 1;
    *(char **)((long)pvVar6 + 8) = local_8;
    cVar1 = FUN_001394f4(&local_8,&local_10,1,pvVar6);
    pcVar3 = local_10;
    if (cVar1 == '\0') goto LAB_0013989c;
    pcVar3 = local_10 + 1;
    cVar1 = *local_10;
    lVar7 = extraout_x15;
    local_10 = pcVar3;
    if (cVar1 == '=') goto code_r0x001399cc;
    goto LAB_001399f0;
  }
  if (cVar1 == ':') {
    local_10 = local_10 + 1;
    goto LAB_00139840;
  }
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = *local_10;
  local_18 = cVar1;
  pcVar3 = local_10 + 1;
  if (local_10[1] == '\0') goto LAB_0013989c;
  local_17 = local_10[1];
  pcVar3 = local_10 + 3;
  if (local_10[2] == '=') {
    lVar7 = 0;
    local_10 = local_10 + 3;
    while( true ) {
      pcVar3 = (&PTR_DAT_0014b6d8)[lVar7];
      if (pcVar3 == (char *)0x0) break;
      if ((*pcVar3 == cVar1) && (iVar2 = strcmp(&local_18,pcVar3), iVar2 == 0)) {
        (&PTR_DAT_00152ee0)[(long)(int)lVar7 * 2] = local_8;
        cVar1 = FUN_001394f4(&local_8,&local_10,0);
        if (cVar1 != '\0') goto LAB_00139840;
        break;
      }
      lVar7 = lVar7 + 1;
    }
    _rl_errmsg("LS_COLORS: unrecognized prefix: %s",&local_18);
    while( true ) {
      pcVar3 = local_10;
      if (local_10 == (char *)0x0) goto LAB_0013989c;
      if (*local_10 == '\0') {
        return;
      }
      if (*local_10 == ':') break;
      local_10 = local_10 + 1;
    }
    goto LAB_00139940;
  }
  goto LAB_0013989c;
code_r0x001399cc:
  *(char **)(extraout_x15 + 0x18) = local_8;
  cVar1 = FUN_001394f4(&local_8,&local_10,0,extraout_x15 + 0x10);
  lVar7 = extraout_x15_00;
  if (cVar1 != '\0') goto LAB_00139940;
LAB_001399f0:
  pcVar3 = local_10;
  if (*(long *)(lVar7 + 8) != 0) {
    _rl_errmsg("LS_COLORS: syntax error: %s");
    pcVar3 = local_10;
  }
LAB_0013989c:
  local_10 = pcVar3;
  _rl_errmsg("unparsable value for LS_COLORS environment variable");
  free(DAT_00154288);
  pvVar5 = _rl_color_ext_list;
  while (pvVar5 != (void *)0x0) {
    pvVar6 = *(void **)((long)pvVar5 + 0x20);
    free(pvVar5);
    pvVar5 = pvVar6;
  }
  _rl_color_ext_list = (void *)0x0;
  _rl_colored_stats = 0;
  return;
}

