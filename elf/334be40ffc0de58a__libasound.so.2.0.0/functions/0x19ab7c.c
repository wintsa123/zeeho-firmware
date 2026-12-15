// 功能：功能未能确认；可见对 snd_seq_event_input_pending、snd_seq_event_input 的调用。
// rea decompile_all
// name: FUN_0019ab7c
// address: 0x19ab7c
// body: available
// range: 0x19ab7c-0x19acab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0019ab7c(long param_1,void *param_2,size_t param_3)

{
  void *__src;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  size_t __n;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x28);
  lVar5 = 0;
LAB_0019abac:
  if (param_3 == 0) {
    return lVar5;
  }
  if (*(int *)(lVar4 + 0x2c) == 0) goto LAB_0019abf4;
  goto LAB_0019abb8;
LAB_0019abf4:
  iVar1 = snd_seq_event_input_pending(*(undefined8 *)(lVar4 + 8),1);
  if (iVar1 < 1 && 0 < lVar5) {
    return lVar5;
  }
  iVar1 = snd_seq_event_input(*(undefined8 *)(lVar4 + 8),lVar4 + 0x20);
  if (iVar1 < 0) {
    if (lVar5 < 1) {
      return (long)iVar1;
    }
    return lVar5;
  }
  pcVar3 = *(char **)(lVar4 + 0x20);
  if (*pcVar3 == -0x7e) {
    *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(pcVar3 + 0x14);
    uVar2 = *(undefined4 *)(pcVar3 + 0x10);
  }
  else {
    *(long *)(lVar4 + 0x30) = lVar4 + 0x38;
    uVar2 = snd_midi_event_decode(*(undefined8 *)(lVar4 + 0x18),lVar4 + 0x38,0x10);
  }
  *(undefined4 *)(lVar4 + 0x28) = uVar2;
  if (0 < *(int *)(lVar4 + 0x28)) {
LAB_0019abb8:
    __n = (size_t)(*(int *)(lVar4 + 0x28) - *(int *)(lVar4 + 0x2c));
    __src = (void *)(*(long *)(lVar4 + 0x30) + (long)*(int *)(lVar4 + 0x2c));
    if (param_3 < __n) {
      memcpy(param_2,__src,param_3);
      *(int *)(lVar4 + 0x2c) = *(int *)(lVar4 + 0x2c) + (int)param_3;
      return lVar5 + param_3;
    }
    param_3 = param_3 - __n;
    memcpy(param_2,__src,__n);
    lVar5 = lVar5 + __n;
    param_2 = (void *)((long)param_2 + __n);
    *(undefined4 *)(lVar4 + 0x2c) = 0;
  }
  goto LAB_0019abac;
}

