// 功能：功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_001cb78c
// address: 0x1cb78c
// body: available
// range: 0x1cb78c-0x1cb78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001cb78c(int param_1,long param_2,long param_3,long *param_4,int param_5)

{
  long *__src;
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  
  if (DAT_00249fe0 == 0) {
    pvVar6 = malloc(0x30);
  }
  else {
    pvVar6 = realloc(DAT_00249fe8,(ulong)(DAT_00249fe0 + 1) * 0x30);
  }
  if (pvVar6 == (void *)0x0) {
    uVar7 = 0xffffffff;
  }
  else {
    __src = (long *)((long)pvVar6 + (long)param_1 * 0x30);
    if (DAT_00249fe0 - param_1 != 0) {
      memmove((void *)((long)pvVar6 + (long)param_1 * 0x30 + 0x30),__src,
              (ulong)(uint)(DAT_00249fe0 - param_1) * 0x30);
    }
    lVar2 = *param_4;
    uVar1 = 2;
    if (param_5 != 0) {
      uVar1 = 4;
    }
    lVar3 = param_4[2];
    lVar4 = param_4[3];
    DAT_00249fe0 = DAT_00249fe0 + 1;
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = (ulong)param_4[1] / uVar1;
    }
    *(int *)(__src + 2) = (int)lVar4;
    __src[3] = lVar2;
    __src[4] = param_2;
    __src[5] = param_3;
    *__src = lVar3;
    __src[1] = uVar5;
    uVar7 = 0;
    DAT_00249fe8 = pvVar6;
    if (lVar3 == 0 && lVar4 == 2) {
      DAT_00249ff8 = pvVar6;
      return uVar7;
    }
  }
  return uVar7;
}

