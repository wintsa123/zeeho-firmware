// 功能：功能未能确认；可见对 __errno_location、sscanf 的调用。
// rea decompile_all
// name: fjson_parse_int64
// address: 0x105ff0
// body: available
// range: 0x105ff0-0x106203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 fjson_parse_int64(byte *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  ushort **ppuVar5;
  size_t __n;
  size_t sVar6;
  char *__s;
  long local_70;
  char local_68;
  undefined7 auStack_67 [12];
  
  iVar3 = DAT_001182c8;
  piVar4 = __errno_location();
  if (iVar3 == 0) {
    sscanf(" -01234567890123456789012345","%ld",&local_68);
    iVar3 = *piVar4;
    lVar1 = CONCAT71(auStack_67[0],local_68);
    sscanf(" 01234567890123456789012345","%ld",&local_68);
    if ((iVar3 != 0x22 || lVar1 != -0x8000000000000000) ||
       (*piVar4 != 0x22 || CONCAT71(auStack_67[0],local_68) != 0x7fffffffffffffff)) {
      DAT_001182cc = 1;
    }
    DAT_001182c8 = 1;
  }
  ppuVar5 = __ctype_b_loc();
  for (; (((*ppuVar5)[*param_1] >> 0xd & 1) != 0 && (*param_1 != 0)); param_1 = param_1 + 1) {
  }
  *piVar4 = 0;
  iVar3 = sscanf((char *)param_1,"%ld",&local_70);
  if (iVar3 != 1) {
    return 1;
  }
  bVar2 = *param_1 == 0x2d;
  if (bVar2) {
    param_1 = param_1 + 1;
  }
  if (DAT_001182cc == 0) {
    if (*piVar4 != 0x22) goto LAB_001061c8;
  }
  else if (*piVar4 != 0x22) {
    for (; (*param_1 == 0x30 && (param_1[1] != 0)); param_1 = param_1 + 1) {
    }
    __s = &local_68;
    bVar2 = local_70 != 0 && bVar2;
    snprintf(__s,100,"%ld");
    if (local_68 == '-') {
      __s = (char *)auStack_67;
    }
    __n = strlen(__s);
    if ((bVar2 == (local_68 == '-')) && (iVar3 = strncmp((char *)param_1,__s,__n), iVar3 == 0)) {
      sVar6 = strlen((char *)param_1);
      if (((int)sVar6 == (int)__n) || (((*ppuVar5)[param_1[(int)__n]] >> 0xb & 1) == 0))
      goto LAB_001061c8;
    }
  }
  local_70 = -0x8000000000000000;
  if (!bVar2) {
    local_70 = 0x7fffffffffffffff;
  }
LAB_001061c8:
  *param_2 = local_70;
  return 0;
}

