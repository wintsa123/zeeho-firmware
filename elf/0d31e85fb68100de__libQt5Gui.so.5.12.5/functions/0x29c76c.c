// 功能：功能未能确认；可见对 QVariant、memmove 的调用。
// rea decompile_all
// name: FUN_0029c76c
// address: 0x29c76c
// body: available
// range: 0x29c76c-0x29c8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029c76c(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  void *__dest;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = 0;
  if (*(int *)(lVar5 + 4) < 1) {
    return;
  }
  while( true ) {
    lVar6 = *(long *)(lVar5 + 0x10);
    lVar1 = lVar4 + 1;
    lVar2 = lVar6 + lVar4 * 0x18;
    if (*(int *)(lVar5 + lVar2) == param_2) break;
    lVar4 = lVar1;
    if (*(int *)(lVar5 + 4) <= (int)lVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (param_2 - 0x1fe0U < 0x2a || param_2 == 0x2033) {
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  if (lVar5 + lVar2 == lVar5 + lVar6 + lVar1 * 0x18) {
    return;
  }
  if ((*(uint *)(lVar5 + 8) & 0x7fffffff) == 0) {
    return;
  }
  lVar4 = lVar1 * 0x18 + lVar4 * -0x18;
  FUN_00299efc(param_1 + 8);
  __dest = (void *)(*(long *)(param_1 + 8) +
                   (lVar2 - lVar6) + *(long *)(*(long *)(param_1 + 8) + 0x10));
  pvVar3 = (void *)((long)__dest + lVar4);
  for (pvVar7 = __dest; pvVar3 != pvVar7; pvVar7 = (void *)((long)pvVar7 + 0x18)) {
    QVariant::~QVariant((QVariant *)((long)pvVar7 + 8));
  }
  lVar4 = lVar4 >> 3;
  memmove(__dest,(void *)((long)__dest +
                         (((ulong)((long)pvVar3 - (long)__dest) >> 3) * 0xaaaaaaaaaaaaaab &
                         0x1fffffffffffffff) * 0x18),
          ((long)*(int *)(*(long *)(param_1 + 8) + 4) + lVar4 * 0x5555555555555555 +
          (lVar2 - lVar6 >> 3) * 0x5555555555555555) * 0x18);
  *(int *)(*(long *)(param_1 + 8) + 4) =
       *(int *)(*(long *)(param_1 + 8) + 4) + (int)lVar4 * 0x55555555;
  return;
}

