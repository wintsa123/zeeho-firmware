// 功能：功能未能确认；可见对 getTimeReported、strlen 的调用。
// rea decompile_all
// name: FUN_0044b1d0
// address: 0x44b1d0
// body: available
// range: 0x44b1d0-0x44b367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b1d0(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  char *__s;
  size_t __n;
  void *__src;
  char *__src_00;
  undefined8 uVar6;
  int local_c;
  void *local_8;
  
  __s = (char *)getTimeReported(param_1,3);
  __n = strlen(__s);
  __src = (void *)getHOSTNAME(param_1);
  iVar4 = getHOSTNAMELen(param_1);
  getTAG(param_1,&local_8,&local_c);
  __src_00 = (char *)getMSG(param_1);
  iVar5 = getMSGLen(param_1);
  lVar2 = (long)local_c + __n + (long)iVar4 + (long)iVar5;
  uVar3 = lVar2 + 5;
  if (*__src_00 == ' ') {
    uVar3 = lVar2 + 4;
  }
  if ((uVar3 < *(uint *)(param_2 + 1)) || (uVar6 = ExtendBuf(param_2,uVar3), (int)uVar6 == 0)) {
    iVar1 = (int)__n + 1;
    memcpy((void *)*param_2,__s,__n);
    *(undefined1 *)(*param_2 + (long)(int)__n) = 0x20;
    memcpy((void *)(*param_2 + (long)iVar1),__src,(long)iVar4);
    iVar1 = iVar1 + iVar4;
    iVar4 = iVar1 + 1;
    *(undefined1 *)(*param_2 + (long)iVar1) = 0x20;
    memcpy((void *)(*param_2 + (long)iVar4),local_8,(long)local_c);
    iVar4 = iVar4 + local_c;
    if (*__src_00 != ' ') {
      *(undefined1 *)(*param_2 + (long)iVar4) = 0x20;
      iVar4 = iVar4 + 1;
    }
    memcpy((void *)(*param_2 + (long)iVar4),__src_00,(long)iVar5);
    *(undefined1 *)(*param_2 + (long)(iVar4 + iVar5)) = 10;
    *(undefined1 *)(*param_2 + (long)(iVar4 + iVar5 + 1)) = 0;
    uVar6 = 0;
    *(int *)((long)param_2 + 0xc) = (int)uVar3 + -1;
  }
  return uVar6;
}

