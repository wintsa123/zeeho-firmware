// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00102144
// address: 0x102144
// body: available
// range: 0x102144-0x10220b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f3a0ef5cb20caecfd8b90f60c2367ef1859a6698b5386d476308f03eb4148095
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102144(long param_1)

{
  int iVar1;
  char *pcVar2;
  char acStack_30 [2];
  undefined1 auStack_2e [46];
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)(*DAT_00113860)();
  }
  iVar1 = snprintf(acStack_30,0x30,"lmnsdpoll_%s",pcVar2);
  if (iVar1 == 0x30) {
    iVar1 = -0x822;
  }
  else {
    pcVar2 = strdup(acStack_30);
    *(char **)(param_1 + 0x20) = pcVar2;
    if (pcVar2 == (char *)0x0) {
      iVar1 = -6;
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 8;
      iVar1 = (*DAT_00113710)("nspoll.c",auStack_2e,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_1 + 0x30))(param_1 + 0x10);
        return iVar1;
      }
    }
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  return iVar1;
}

