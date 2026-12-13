// 功能：功能未能确认；可见对 getPRI、strlen 的调用。
// rea decompile_all
// name: FUN_0044b594
// address: 0x44b594
// body: available
// range: 0x44b594-0x44b783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b594(undefined8 param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  char *__s;
  size_t __n;
  char *__s_00;
  size_t __n_00;
  void *__src;
  char *__src_00;
  undefined8 uVar8;
  int local_c;
  void *local_8;
  
  __s = (char *)getPRI();
  __n = strlen(__s);
  __s_00 = (char *)getTimeReported(param_1,3);
  __n_00 = strlen(__s_00);
  __src = (void *)getHOSTNAME(param_1);
  iVar6 = getHOSTNAMELen(param_1);
  getTAG(param_1,&local_8,&local_c);
  if (0x20 < local_c) {
    local_c = 0x20;
  }
  __src_00 = (char *)getMSG(param_1);
  iVar7 = getMSGLen(param_1);
  lVar4 = (long)local_c + (long)iVar6 + __n + __n_00 + (long)iVar7;
  uVar5 = lVar4 + 6;
  if (*__src_00 == ' ') {
    uVar5 = lVar4 + 5;
  }
  if ((uVar5 < *(uint *)(param_2 + 1)) || (uVar8 = ExtendBuf(param_2,uVar5), (int)uVar8 == 0)) {
    *(undefined1 *)*param_2 = 0x3c;
    memcpy((void *)(*param_2 + 1),__s,__n);
    iVar1 = (int)__n + 2;
    *(undefined1 *)(*param_2 + (long)((int)__n + 1)) = 0x3e;
    iVar2 = iVar1 + (int)__n_00;
    memcpy((void *)(*param_2 + (long)iVar1),__s_00,__n_00);
    iVar1 = iVar2 + 1;
    iVar3 = iVar1 + iVar6;
    *(undefined1 *)(*param_2 + (long)iVar2) = 0x20;
    memcpy((void *)(*param_2 + (long)iVar1),__src,(long)iVar6);
    iVar6 = iVar3 + 1;
    *(undefined1 *)(*param_2 + (long)iVar3) = 0x20;
    memcpy((void *)(*param_2 + (long)iVar6),local_8,(long)local_c);
    iVar6 = iVar6 + local_c;
    if (*__src_00 != ' ') {
      *(undefined1 *)(*param_2 + (long)iVar6) = 0x20;
      iVar6 = iVar6 + 1;
    }
    memcpy((void *)(*param_2 + (long)iVar6),__src_00,(long)iVar7);
    *(undefined1 *)(*param_2 + (long)(iVar6 + iVar7)) = 0;
    uVar8 = 0;
    *(int *)((long)param_2 + 0xc) = (int)uVar5 + -1;
  }
  return uVar8;
}

