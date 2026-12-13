// 功能：功能未能确认；可见对 realloc、QV4::Value::sameValueZero 的调用。
// rea decompile_all
// name: FUN_00269848
// address: 0x269848
// body: available
// range: 0x269848-0x269973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00269848(long *param_1,ulong *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  void *pvVar4;
  ulong uVar5;
  
  uVar5 = 0;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 <= (uint)uVar5) {
      if (uVar1 == *(uint *)((long)param_1 + 0x14)) {
        *(uint *)((long)param_1 + 0x14) = uVar1 << 1;
        pvVar4 = realloc((void *)*param_1,(ulong)(uVar1 << 1) << 3);
        *param_1 = (long)pvVar4;
        pvVar4 = realloc((void *)param_1[1],(ulong)*(uint *)((long)param_1 + 0x14) << 3);
        param_1[1] = (long)pvVar4;
        memset((void *)(*param_1 + (ulong)uVar1 * 8),0,
               (ulong)(*(int *)((long)param_1 + 0x14) - uVar1));
        memset((void *)(param_1[1] + (ulong)uVar1 * 8),0,
               (ulong)(*(int *)((long)param_1 + 0x14) - uVar1));
      }
      uVar5 = *param_2;
      if (((uVar5 >> 0x32 != 0) && ((double)(uVar5 ^ 0xfffc000000000000) == 0.0)) &&
         ((long)(uVar5 ^ 0xfffc000000000000) < 0)) {
        uVar5 = 0xfffc000000000000;
      }
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = (ulong)uVar1 * 8;
      *(ulong *)(*param_1 + lVar2) = uVar5;
      *(undefined8 *)(param_1[1] + lVar2) = *param_3;
      *(uint *)(param_1 + 2) = uVar1 + 1;
      return;
    }
    cVar3 = QV4::Value::sameValueZero((Value *)(*param_1 + uVar5 * 8),*param_2);
    if (cVar3 != '\0') break;
    uVar5 = (ulong)((uint)uVar5 + 1);
  }
  *(undefined8 *)(param_1[1] + uVar5 * 8) = *param_3;
  return;
}

