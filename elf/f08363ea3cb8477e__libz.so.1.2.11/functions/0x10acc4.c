// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0010acc4
// address: 0x10acc4
// body: available
// range: 0x10acc4-0x10adab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ada8 to 0x1020e0 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010acc4(undefined4 *param_1,int param_2,char *param_3)

{
  uint uVar1;
  void *__ptr;
  void *extraout_x0;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  char *__s_00;
  
  __ptr = *(void **)(param_1 + 0x1c);
  if (__ptr != (void *)0x0) {
    if (param_1[0x1b] != -4) {
      free(__ptr);
      __ptr = extraout_x0;
    }
    *(undefined8 *)(param_1 + 0x1c) = 0;
  }
  if (param_2 != 0 && param_2 != -5) {
    *param_1 = 0;
  }
  param_1[0x1b] = param_2;
  if ((param_3 != (char *)0x0) && (param_2 != -4)) {
    __s_00 = *(char **)(param_1 + 8);
    sVar2 = strlen(__s_00);
    sVar3 = strlen(param_3);
    __s = malloc(sVar2 + sVar3 + 3);
    *(char **)(param_1 + 0x1c) = __s;
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s_00);
      sVar3 = strlen(param_3);
      uVar1 = snprintf(__s,sVar2 + sVar3 + 3,"%s%s%s",__s_00,&DAT_001109de,param_3);
      return (void *)(ulong)uVar1;
    }
    __ptr = (void *)0xfffffffc;
    param_1[0x1b] = 0xfffffffc;
  }
  return __ptr;
}

