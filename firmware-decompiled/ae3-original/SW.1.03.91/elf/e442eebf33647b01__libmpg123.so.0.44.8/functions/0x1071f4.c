// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2450 处的操作。
// rea decompile_all
// name: FUN_001071f4
// address: 0x1071f4
// body: available
// range: 0x1071f4-0x1073af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001071f4(long param_1)

{
  void *pvVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x4e18);
  if (iVar4 == 10) {
    uVar2 = 0x4400;
  }
  else {
    uVar2 = 0;
    if (iVar4 - 5U < 2 || iVar4 == 8) {
      uVar2 = 0x1100;
    }
  }
  if (uVar2 < 0x1100) {
    uVar2 = 0x1100;
  }
  iVar4 = uVar2 + 0xf;
  if ((*(void **)(param_1 + 0x2450) != (void *)0x0) && (*(int *)(param_1 + 0x2458) != iVar4)) {
    free(*(void **)(param_1 + 0x2450));
    *(undefined8 *)(param_1 + 0x2450) = 0;
  }
  if (*(long *)(param_1 + 0x2450) == 0) {
    pvVar1 = malloc((long)iVar4);
    *(void **)(param_1 + 0x2450) = pvVar1;
  }
  uVar3 = *(ulong *)(param_1 + 0x2450);
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x2458) = iVar4;
    if ((uVar3 & 0xf) != 0) {
      uVar3 = (uVar3 - (uVar3 & 0xf)) + 0x10;
    }
    *(ulong *)(param_1 + 0x2410) = uVar3;
    *(ulong *)(param_1 + 0x2418) = uVar3 + 0x220;
    *(ulong *)(param_1 + 0x2420) = uVar3 + 0x440;
    *(ulong *)(param_1 + 0x2428) = uVar3 + 0x660;
    *(ulong *)(param_1 + 0x2430) = uVar3;
    iVar4 = 0x880;
    if (*(int *)(param_1 + 0x4e1c) == 2) {
      iVar4 = 0x113f;
    }
    *(ulong *)(param_1 + 0x2438) = uVar3 + 0x440;
    *(ulong *)(param_1 + 0x2440) = uVar3 + 0x880;
    *(ulong *)(param_1 + 0x2448) = uVar3 + 0xcc0;
    if ((*(void **)(param_1 + 0x2470) != (void *)0x0) && (*(int *)(param_1 + 0x2478) != iVar4)) {
      free(*(void **)(param_1 + 0x2470));
      *(undefined8 *)(param_1 + 0x2470) = 0;
    }
    if (*(long *)(param_1 + 0x2470) == 0) {
      pvVar1 = malloc((long)iVar4);
      *(void **)(param_1 + 0x2470) = pvVar1;
    }
    uVar3 = *(ulong *)(param_1 + 0x2470);
    if (uVar3 != 0) {
      *(int *)(param_1 + 0x2478) = iVar4;
      *(ulong *)(param_1 + 0x2480) = uVar3;
      if (*(int *)(param_1 + 0x4e1c) == 2) {
        if ((uVar3 & 0x3f) != 0) {
          uVar3 = (uVar3 - (uVar3 & 0x3f)) + 0x40;
        }
        *(ulong *)(param_1 + 0x2480) = uVar3;
        *(ulong *)(param_1 + 0x2488) = uVar3;
        *(ulong *)(param_1 + 0x2490) = uVar3 + 0x880;
      }
      if (*(long *)(param_1 + 0x72f8) == 0) {
        pvVar1 = malloc(0x293f);
        *(void **)(param_1 + 0x72f8) = pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0xffffffff;
        }
        if (((ulong)pvVar1 & 0x3f) != 0) {
          pvVar1 = (void *)((long)pvVar1 + (0x40 - ((ulong)pvVar1 & 0x3f)));
        }
        *(void **)(param_1 + 0x7300) = pvVar1;
        *(long *)(param_1 + 0x7308) = (long)pvVar1 + 0x100;
        *(long *)(param_1 + 0x7310) = (long)pvVar1 + 0x500;
        *(long *)(param_1 + 0x7318) = (long)pvVar1 + 0x1700;
      }
      if (*(void **)(param_1 + 0x2450) != (void *)0x0) {
        memset(*(void **)(param_1 + 0x2450),0,(long)*(int *)(param_1 + 0x2458));
      }
      return 0;
    }
  }
  return 0xffffffff;
}

