// 功能：功能未能确认；可见对 strlen、passwd2des 的调用。
// rea decompile_all
// name: xdecrypt
// address: 0x1f6a88
// body: available
// range: 0x1f6a88-0x1f6b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 xdecrypt(char *param_1,undefined8 param_2)

{
  char *pcVar1;
  char cVar2;
  uint __len;
  int iVar3;
  size_t sVar4;
  byte *__buf;
  char *pcVar5;
  byte *pbVar6;
  ulong uVar7;
  char acStack_10 [8];
  char local_8 [8];
  
  sVar4 = strlen(param_1);
  uVar7 = sVar4 >> 1;
  __buf = malloc(uVar7 & 0xffffffff);
  FUN_001f6888(uVar7 & 0xffffffff,param_1,__buf);
  passwd2des(param_2,acStack_10);
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  local_8[4] = '\0';
  local_8[5] = '\0';
  local_8[6] = '\0';
  local_8[7] = '\0';
  __len = (uint)uVar7;
  iVar3 = cbc_crypt(acStack_10,(char *)__buf,__len,1,local_8);
  if (1 < iVar3) {
    free(__buf);
    return 0;
  }
  if (0 < (int)__len) {
    pcVar5 = param_1;
    pbVar6 = __buf;
    do {
      pcVar1 = pcVar5 + 2;
      cVar2 = "0123456789abcdefLINUX_2.6.39"[*pbVar6 & 0xf];
      *pcVar5 = "0123456789abcdefLINUX_2.6.39"[*pbVar6 >> 4];
      pcVar5[1] = cVar2;
      pcVar5 = pcVar1;
      pbVar6 = pbVar6 + 1;
    } while (param_1 + (ulong)(__len - 1) * 2 + 2 != pcVar1);
  }
  param_1[(int)(__len << 1)] = '\0';
  free(__buf);
  return 1;
}

