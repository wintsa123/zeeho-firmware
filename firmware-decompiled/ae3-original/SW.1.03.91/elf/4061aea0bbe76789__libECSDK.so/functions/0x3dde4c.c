// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003dde4c
// address: 0x3dde4c
// body: available
// range: 0x3dde4c-0x3dde4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003dde4c(long param_1,char *param_2,ulong *param_3,undefined4 *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__src;
  ulong uVar3;
  char *pcStack_20;
  undefined8 uStack_18;
  ulong uStack_10;
  int iStack_8;
  
  if ((param_1 == 0) || (param_2 != (char *)0x0 && param_3 == (ulong *)0x0)) {
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    *param_4 = 0xfffffffd;
    return (char *)0x0;
  }
  pcStack_20 = (char *)0x0;
  uStack_18 = 0;
  uStack_10 = 0;
  iStack_8 = 0;
  iVar1 = FUN_003dd9d0(param_1,FUN_003d4e60,&pcStack_20);
  __src = pcStack_20;
  if (iVar1 == 0) {
    free(pcStack_20);
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
LAB_003ddf98:
    __src = (char *)0x0;
    *param_4 = 0xfffffffe;
  }
  else {
    if (iStack_8 == 0) {
      uVar3 = uStack_10;
      if (pcStack_20 == (char *)0x0) {
        if (param_4 == (undefined4 *)0x0) {
          return (char *)0x0;
        }
        if (uStack_10 == 1) goto LAB_003ddf60;
        goto LAB_003ddf98;
      }
    }
    else {
      uVar3 = 1;
      if (pcStack_20 == (char *)0x0) {
        if (param_4 == (undefined4 *)0x0) {
          return (char *)0x0;
        }
LAB_003ddf60:
        *param_4 = 0xffffffff;
        return (char *)0x0;
      }
    }
    if (param_2 == (char *)0x0) {
      if (param_3 != (ulong *)0x0) {
        *param_3 = uVar3;
      }
    }
    else {
      sVar2 = strlen(pcStack_20);
      if (sVar2 < *param_3) {
        memcpy(param_2,__src,sVar2 + 1);
        free(__src);
        __src = param_2;
      }
      else {
        free(param_2);
        *param_3 = uVar3;
      }
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
      return __src;
    }
  }
  return __src;
}

