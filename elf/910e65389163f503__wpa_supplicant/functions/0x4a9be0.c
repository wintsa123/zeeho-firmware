// 功能：功能未能确认；可见对 memcpy、send 的调用。
// rea decompile_all
// name: FUN_004a9be0
// address: 0x4a9be0
// body: available
// range: 0x4a9be0-0x4a9ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004a9be0(long param_1,undefined4 *param_2,void *param_3,size_t param_4,undefined8 param_5,
                  undefined4 *param_6)

{
  size_t __n;
  undefined4 *__buf;
  ulong uVar1;
  int *piVar2;
  char *pcVar3;
  ulong uVar4;
  
  __n = param_4 + 0xe;
  __buf = (undefined4 *)FUN_0041b438(__n);
  if (__buf == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
    FUN_004161dc(3,"malloc() failed for wired_send_eapol(len=%lu)",__n);
  }
  else {
    if (*(int *)(param_1 + 0x3c) != 0) {
      param_2 = &DAT_00500de8;
    }
    *__buf = *param_2;
    *(undefined4 *)((long)__buf + 2) = *(undefined4 *)((long)param_2 + 2);
    *(undefined4 *)((long)__buf + 6) = *param_6;
    __buf[2] = *(undefined4 *)((long)param_6 + 2);
    *(undefined2 *)(__buf + 3) = 0x8e88;
    memcpy((void *)((long)__buf + 0xe),param_3,param_4);
    uVar1 = send(*(int *)(param_1 + 0x20),__buf,__n,0);
    uVar4 = uVar1 & 0xffffffff;
    free(__buf);
    if ((int)uVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004161dc(5,"wired_send_eapol - packet len: %lu - failed: send: %s",__n,pcVar3);
    }
  }
  return uVar4;
}

