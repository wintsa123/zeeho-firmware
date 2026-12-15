// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_003250ac
// address: 0x3250ac
// body: available
// range: 0x3250ac-0x325183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003250ac(long *param_1,short param_2)

{
  int iVar1;
  ulong uVar2;
  void *__s;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  size_t __n;
  
  uVar4 = (uint)param_2;
  if ((int)uVar4 < 4) {
    uVar4 = 4;
    param_2 = 4;
  }
  *(short *)(param_1 + 2) = param_2;
  iVar1 = (1 << (ulong)(uVar4 & 0x1f)) + (uint)(byte)(&DAT_0039c6af)[(int)uVar4];
  if (((int)param_1[1] != iVar1) || (*param_1 == 0)) {
    __n = (long)iVar1 << 3;
    uVar2 = __n;
    if (0xfffffffffffffff < (ulong)(long)iVar1) {
      uVar2 = 0xffffffffffffffff;
    }
    __s = operator_new__(uVar2);
    memset(__s,0,__n);
    for (lVar5 = 0; pvVar3 = (void *)*param_1, (int)lVar5 < (int)param_1[1]; lVar5 = lVar5 + 1) {
      if (*(long *)((long)pvVar3 + lVar5 * 8) != 0) {
        FUN_00325048(param_1,__s,iVar1);
      }
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
    *param_1 = (long)__s;
    *(int *)(param_1 + 1) = iVar1;
  }
  return;
}

