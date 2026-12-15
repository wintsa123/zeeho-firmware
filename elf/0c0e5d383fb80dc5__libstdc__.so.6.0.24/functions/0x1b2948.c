// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001b2948
// address: 0x1b2948
// body: available
// range: 0x1b2948-0x1b2a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b2948(long *param_1,void *param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__dest;
  void *__dest_00;
  ulong uVar2;
  size_t __n;
  void *__src;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  
  __src = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  sVar6 = (long)param_2 - (long)__src;
  uVar1 = (long)pvVar3 - (long)__src >> 3;
  if (uVar1 == 0) {
    uVar2 = 1;
LAB_001b2a34:
    uVar4 = uVar2 << 3;
  }
  else {
    uVar2 = uVar1 * 2;
    uVar4 = 0xfffffffffffffff8;
    if ((uVar1 <= uVar2) && (uVar2 < 0x2000000000000000)) {
      if (uVar2 == 0) {
        lVar5 = 0;
        __dest = (void *)0x0;
        __n = sVar6;
        goto LAB_001b29ac;
      }
      goto LAB_001b2a34;
    }
  }
  __dest = operator_new(uVar4);
  __src = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar5 = (long)__dest + uVar4;
  __n = (long)param_2 - (long)__src;
LAB_001b29ac:
  if ((long)__dest + sVar6 != 0) {
    *(undefined8 *)((long)__dest + sVar6) = *param_3;
  }
  if (param_2 != __src) {
    memmove(__dest,__src,__n);
  }
  __dest_00 = (void *)((long)__dest + __n + 8);
  if (pvVar3 != param_2) {
    __dest_00 = memcpy(__dest_00,param_2,(long)pvVar3 - (long)param_2);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (long)__dest;
  param_1[1] = (long)__dest_00 + ((long)pvVar3 - (long)param_2);
  param_1[2] = lVar5;
  return;
}

