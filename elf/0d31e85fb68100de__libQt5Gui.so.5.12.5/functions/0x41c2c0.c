// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041c2c0
// address: 0x41c2c0
// body: available
// range: 0x41c2c0-0x41c3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c2c0(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  void *__dest;
  long lVar7;
  ulong uVar8;
  void *__ptr;
  
  uVar8 = param_2 & 0xffffffff;
  lVar6 = param_1 + uVar8 * 0x90;
  uVar2 = *(uint *)(lVar6 + 0x3e0);
  uVar3 = *(uint *)(lVar6 + 0x3e4);
  uVar1 = uVar2 + 1;
  uVar5 = uVar3;
  if (uVar3 < uVar1) {
    for (; uVar5 <= uVar1; uVar5 = uVar5 + (uVar5 >> 1) + 8) {
    }
    __ptr = *(void **)(param_1 + uVar8 * 0x90 + 1000);
    if (__ptr == (void *)(param_1 + (param_2 & 0xffffffff) * 0x90 + 0x3f0)) {
      __dest = calloc((ulong)uVar5,0x10);
      if (__dest == (void *)0x0) goto LAB_0041c3c4;
      memcpy(__dest,__ptr,(ulong)uVar2 << 4);
    }
    else if (((uVar5 < uVar3) || (0xffffffe < uVar5)) ||
            (__dest = realloc(__ptr,(ulong)uVar5 << 4), __dest == (void *)0x0)) goto LAB_0041c3c4;
    lVar6 = param_1 + uVar8 * 0x90;
    *(uint *)(lVar6 + 0x3e4) = uVar5;
    *(void **)(lVar6 + 1000) = __dest;
  }
  lVar4 = (ulong)uVar2 * 0x10;
  lVar6 = param_1 + uVar8 * 0x90;
  *(uint *)(lVar6 + 0x3e0) = uVar1;
  lVar7 = *(long *)(lVar6 + 1000);
  lVar6 = lVar7 + lVar4;
  if (lVar6 != 0) {
    *(undefined4 *)(lVar7 + lVar4) = *(undefined4 *)(param_1 + uVar8 * 4 + 0x44);
    *(undefined8 *)(lVar6 + 8) = param_3;
  }
LAB_0041c3c4:
  param_1 = param_1 + uVar8 * 4;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  return;
}

