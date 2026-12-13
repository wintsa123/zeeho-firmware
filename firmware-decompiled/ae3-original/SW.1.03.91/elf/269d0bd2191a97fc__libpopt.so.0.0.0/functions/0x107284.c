// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: poptPrintUsage
// address: 0x107284
// body: available
// range: 0x107284-0x1073fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1073e8 to 0x1022a0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void poptPrintUsage(long param_1,FILE *param_2)

{
  int iVar1;
  ulong *__ptr;
  ulong uVar2;
  long lVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  undefined8 local_10;
  void *local_8;
  
  __ptr = calloc(1,0x10);
  local_8 = (void *)0x0;
  local_10 = 0x4000000000;
  if (__ptr == (ulong *)0x0) {
    return;
  }
  *__ptr = 0x200;
  uVar2 = FUN_001060ec(param_2);
  __ptr[1] = uVar2;
  local_8 = calloc(1,*__ptr);
  if (local_8 != (void *)0x0) {
    iVar1 = (int)local_10;
    local_10 = CONCAT44(local_10._4_4_,(int)local_10 + 1);
    *(undefined8 *)((long)local_8 + (long)iVar1 * 8) = *(undefined8 *)(param_1 + 0x298);
  }
  uVar2 = FUN_0010629c(param_1,param_2);
  *__ptr = uVar2;
  lVar3 = FUN_0010614c(*(undefined8 *)(param_1 + 0x298),param_2,0);
  uVar5 = *(undefined8 *)(param_1 + 0x298);
  *__ptr = *__ptr + lVar3;
  uVar2 = FUN_00106ee0(param_1,param_2,__ptr,uVar5,0,&local_10);
  *__ptr = uVar2;
  uVar2 = FUN_0010702c(param_2,__ptr,*(undefined8 *)(param_1 + 0x2b0),
                       *(undefined4 *)(param_1 + 0x2b8));
  *__ptr = uVar2;
  uVar2 = FUN_0010702c(param_2,__ptr,*(undefined8 *)(param_1 + 0x2c0),
                       *(undefined4 *)(param_1 + 0x2c8));
  __s = *(char **)(param_1 + 0x300);
  *__ptr = uVar2;
  if (__s != (char *)0x0) {
    sVar4 = strlen(__s);
    uVar2 = uVar2 + 1 + sVar4;
    *__ptr = uVar2;
    if (__ptr[1] < uVar2) {
      fputs("\n       ",param_2);
    }
    fprintf(param_2," %s",*(undefined8 *)(param_1 + 0x300));
  }
  fputc(10,param_2);
  if (local_8 != (void *)0x0) {
    free(local_8);
  }
  free(__ptr);
  return;
}

