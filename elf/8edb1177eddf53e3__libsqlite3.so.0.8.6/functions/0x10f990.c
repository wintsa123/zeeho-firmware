// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0010f990
// address: 0x10f990
// body: available
// range: 0x10f990-0x10fa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010f990(long param_1,long param_2,undefined8 *param_3,undefined1 *param_4,ulong param_5,
            int param_6,long param_7)

{
  undefined8 *puVar1;
  ushort uVar2;
  ulong __n;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auStack_4 [4];
  
  pvVar5 = (void *)*param_3;
  uVar4 = -(param_5 >> 0x1f & 1) & 0xfffffff800000000 | (param_5 & 0xffffffff) << 3;
  uVar7 = param_5 & 0xffffffff;
  lVar3 = *(long *)(param_1 + 0x50);
  do {
    if ((int)param_5 + param_6 <= (int)uVar7) {
      *param_3 = pvVar5;
      return 0;
    }
    uVar2 = FUN_00114a08(param_7,uVar7);
    __n = (ulong)uVar2;
    if (((*(char *)(lVar3 + 1) == '\0') && (*(char *)(lVar3 + 2) == '\0')) ||
       (pvVar6 = (void *)FUN_00143224(param_1,uVar2,auStack_4), pvVar6 == (void *)0x0)) {
      if ((long)pvVar5 - param_2 < (long)__n) {
        return 1;
      }
      pvVar6 = (void *)((long)pvVar5 - __n);
      pvVar5 = pvVar6;
    }
    uVar7 = (ulong)((int)uVar7 + 1);
    puVar1 = (undefined8 *)(*(long *)(param_7 + 0x10) + uVar4);
    uVar4 = uVar4 + 8;
    pvVar6 = memmove(pvVar6,(void *)*puVar1,__n);
    param_4[1] = (char)((long)pvVar6 - lVar3);
    *param_4 = (char)((ulong)((long)pvVar6 - lVar3) >> 8);
    param_4 = param_4 + 2;
  } while( true );
}

