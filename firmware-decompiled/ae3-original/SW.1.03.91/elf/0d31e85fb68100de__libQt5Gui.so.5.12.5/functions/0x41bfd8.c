// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041bfd8
// address: 0x41bfd8
// body: available
// range: 0x41bfd8-0x41c107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041bfd8(long param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *__dest;
  uint uVar6;
  void *__ptr;
  
  uVar3 = *(uint *)(param_1 + 0x50);
  uVar1 = uVar3 + 1;
  uVar4 = *(uint *)(param_1 + 0x54);
  if (uVar4 < uVar1) {
    for (uVar6 = uVar4; uVar6 <= uVar1; uVar6 = uVar6 + (uVar6 >> 1) + 8) {
    }
    __ptr = *(void **)(param_1 + 0x58);
    if (__ptr == (void *)(param_1 + 0x60)) {
      __dest = calloc((ulong)uVar6,0x1c);
      if (__dest == (void *)0x0) {
        return;
      }
      memcpy(__dest,__ptr,(ulong)uVar3 * 0x1c);
    }
    else {
      if (uVar6 < uVar4) {
        return;
      }
      if (0x9249248 < uVar6) {
        return;
      }
      __dest = realloc(__ptr,(ulong)uVar6 * 0x1c);
      if (__dest == (void *)0x0) {
        return;
      }
    }
    *(uint *)(param_1 + 0x54) = uVar6;
    *(void **)(param_1 + 0x58) = __dest;
  }
  *(uint *)(param_1 + 0x50) = uVar1;
  lVar2 = *(long *)(param_1 + 0x58) + (ulong)uVar3 * 0x1c;
  if ((lVar2 != 0) && (param_2 != 0)) {
    *(int *)(*(long *)(param_1 + 0x58) + (ulong)uVar3 * 0x1c) = param_2;
    *(undefined4 *)(lVar2 + 0x14) = *(undefined4 *)(param_1 + 0x44);
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    *(uint *)(lVar2 + 4) = uVar1;
    *(undefined4 *)(lVar2 + 8) = param_3;
    if ((param_4 & 1) == 0) {
      param_3 = 0;
    }
    *(uint *)(lVar2 + 0xc) = param_4;
    *(undefined4 *)(lVar2 + 0x10) = param_3;
    *(undefined4 *)(lVar2 + 0x18) = uVar5;
  }
  return;
}

