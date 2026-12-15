// 功能：功能未能确认；可见分配清零的内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00140100
// address: 0x140100
// body: available
// range: 0x140100-0x140203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00140100(long param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  size_t __n;
  ulong uVar4;
  long lVar5;
  uint local_8 [2];
  
  if (param_2 == (char *)0x0) {
    if (*(int *)(param_1 + 0x3184) == 0) {
      return (int *)0x0;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00140068(param_1 + 0x3180);
    if (iVar1 < 0) {
      return (int *)0x0;
    }
  }
  if (*(long *)(param_1 + 0x3178) == 0) {
    pvVar3 = calloc(1,0x60);
    *(void **)(param_1 + 0x3178) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return (int *)0x0;
    }
  }
  *(long *)(*(long *)(param_1 + 0x3178) + 0x58) = param_1;
  if (param_2 == (char *)0x0) goto LAB_0014016c;
  snprintf((char *)local_8,5,"%s",param_2);
  __n = strlen(param_2);
  if (__n < 0x41) {
    if (4 < __n) goto LAB_001401c4;
    uVar4 = (ulong)local_8[0];
  }
  else {
    __n = 0x40;
LAB_001401c4:
    uVar4 = FUN_0013feb8(param_2);
  }
  memcpy((void *)(*(long *)(param_1 + 0x3178) + 0x10),param_2,__n);
  lVar5 = *(long *)(param_1 + 0x3178);
  *(ulong *)(lVar5 + 8) = uVar4;
  *(int *)(lVar5 + 0x50) = (int)__n;
LAB_0014016c:
  piVar2 = *(int **)(param_1 + 0x3178);
  *piVar2 = iVar1;
  return piVar2;
}

