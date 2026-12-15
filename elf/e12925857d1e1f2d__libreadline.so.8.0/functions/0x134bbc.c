// 功能：添加 history。
// rea decompile_all
// name: add_history
// address: 0x134bbc
// body: available
// range: 0x134bbc-0x134d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void add_history(undefined8 param_1)

{
  long *plVar1;
  time_t tVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  char acStack_40 [64];
  
  if ((DAT_001541fc == 0) || (history_length != history_max_entries)) {
    if (DAT_001541f8 == 0) {
      if ((DAT_001541fc == 0) || ((int)history_max_entries < 1)) {
        DAT_001541f8 = 0x1f6;
      }
      else if ((int)history_max_entries < 0x2001) {
        DAT_001541f8 = history_max_entries + 2;
      }
      else {
        DAT_001541f8 = 0x2000;
      }
      uVar7 = 1;
      DAT_001541f0 = (long *)xmalloc((long)(int)DAT_001541f8 << 3);
    }
    else {
      if (DAT_001541f8 - 1 == history_length) {
        DAT_001541f8 = DAT_001541f8 + 0x32;
        DAT_001541f0 = (long *)xrealloc(DAT_001541f0,
                                        -(ulong)(DAT_001541f8 >> 0x1f) & 0xfffffff800000000 |
                                        (ulong)DAT_001541f8 << 3);
      }
      uVar7 = (ulong)(history_length + 1);
    }
  }
  else {
    if (history_length == 0) {
      return;
    }
    if (*DAT_001541f0 != 0) {
      free_history_entry();
    }
    memmove(DAT_001541f0,DAT_001541f0 + 1,(long)(int)history_length << 3);
    uVar7 = (ulong)history_length;
    history_base = history_base + 1;
  }
  tVar2 = time((time_t *)0x0);
  snprintf(acStack_40,0x3f,"X%lu",tVar2);
  sVar3 = strlen(acStack_40);
  pcVar4 = (char *)xmalloc(sVar3 + 1);
  pcVar4 = strcpy(pcVar4,acStack_40);
  *pcVar4 = history_comment_char;
  uVar5 = alloc_history_entry(param_1,pcVar4);
  plVar1 = DAT_001541f0;
  uVar6 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
  *(undefined8 *)((long)DAT_001541f0 + uVar6) = 0;
  *(undefined8 *)((long)plVar1 + (uVar6 - 8)) = uVar5;
  history_length = (int)uVar7;
  return;
}

