// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: poptDupArgv
// address: 0x104f08
// body: available
// range: 0x104f08-0x104ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 poptDupArgv(int param_1,long param_2,int *param_3,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  void *__ptr;
  undefined8 uVar4;
  char *__src;
  long lVar5;
  ulong uVar6;
  size_t __size;
  
  if (param_1 < 1 || param_2 == 0) {
    return 0xfffffff6;
  }
  uVar6 = -(ulong)(param_1 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(param_1 + 1U) << 3;
  lVar5 = 0;
  __size = uVar6;
  do {
    pcVar2 = *(char **)(param_2 + lVar5 * 8);
    if (pcVar2 == (char *)0x0) {
      return 0xfffffff6;
    }
    sVar3 = strlen(pcVar2);
    lVar5 = lVar5 + 1;
    __size = __size + sVar3 + 1;
  } while ((int)lVar5 < param_1);
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    uVar4 = 0xffffffeb;
  }
  else {
    pcVar1 = (char *)((long)__ptr + uVar6);
    *(undefined1 *)((long)__ptr + uVar6) = 0;
    lVar5 = 0;
    pcVar2 = pcVar1;
    do {
      __src = *(char **)(param_2 + lVar5 * 8);
      *(char **)((long)__ptr + lVar5 * 8) = pcVar2;
      lVar5 = lVar5 + 1;
      pcVar2 = stpcpy(pcVar2,__src);
      pcVar2 = pcVar2 + 1;
    } while ((int)lVar5 < param_1);
    pcVar1[-8] = '\0';
    pcVar1[-7] = '\0';
    pcVar1[-6] = '\0';
    pcVar1[-5] = '\0';
    pcVar1[-4] = '\0';
    pcVar1[-3] = '\0';
    pcVar1[-2] = '\0';
    pcVar1[-1] = '\0';
    if (param_4 == (undefined8 *)0x0) {
      free(__ptr);
    }
    else {
      *param_4 = __ptr;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = param_1;
    }
    uVar4 = 0;
  }
  return uVar4;
}

