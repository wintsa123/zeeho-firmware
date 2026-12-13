// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0014365c
// address: 0x14365c
// body: available
// range: 0x14365c-0x1437c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1437a0 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014365c(long param_1,int param_2,long param_3,long param_4)

{
  void *pvVar1;
  void *__src;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined1 *__dest;
  long lVar7;
  void *pvVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  
  pvVar8 = *(void **)(param_1 + 0x50);
  uVar11 = (ulong)*(byte *)(param_1 + 9);
  puVar10 = *(undefined1 **)(param_1 + 0x60);
  iVar2 = *(int *)((long)*(long **)(param_1 + 0x48) + 0x34);
  pvVar1 = (void *)((long)pvVar8 + (long)iVar2);
  lVar9 = *(long *)(**(long **)(param_1 + 0x48) + 0x110);
  uVar3 = (uint)CONCAT11(*(undefined1 *)((long)pvVar8 + uVar11 + 5),
                         *(undefined1 *)((long)pvVar8 + uVar11 + 6));
  memcpy((void *)(lVar9 + (int)uVar3),(void *)((long)pvVar8 + (long)(int)uVar3),
         (long)(int)(iVar2 - uVar3));
  lVar7 = 0;
  pvVar5 = pvVar1;
  while( true ) {
    if (param_2 <= (int)lVar7) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      *(short *)(param_1 + 0x16) = (short)param_2;
      *(undefined1 *)((long)pvVar8 + uVar11 + 1) = 0;
      *(undefined1 *)((long)pvVar8 + uVar11 + 2) = 0;
      *(undefined1 *)((long)pvVar8 + uVar11 + 3) = *(undefined1 *)(param_1 + 0x17);
      *(char *)((long)pvVar8 + uVar11 + 4) = (char)*(undefined2 *)(param_1 + 0x16);
      *(char *)((long)pvVar8 + uVar11 + 5) = (char)((ulong)((long)pvVar5 - (long)pvVar8) >> 8);
      *(char *)((long)pvVar8 + uVar11 + 6) = (char)((long)pvVar5 - (long)pvVar8);
      *(undefined1 *)((long)pvVar8 + uVar11 + 7) = 0;
      return 0;
    }
    pvVar6 = *(void **)(param_3 + lVar7 * 8);
    __src = (void *)((long)pvVar6 + (lVar9 - (long)pvVar8));
    if (pvVar6 < pvVar8 || pvVar1 <= pvVar6) {
      __src = pvVar6;
    }
    __dest = (undefined1 *)((long)pvVar5 - (ulong)*(ushort *)(param_4 + lVar7 * 2));
    puVar10[1] = (char)((long)__dest - (long)pvVar8);
    *puVar10 = (char)((ulong)((long)__dest - (long)pvVar8) >> 8);
    if (__dest < puVar10 + 2) break;
    pvVar5 = memcpy(__dest,__src,(ulong)*(ushort *)(param_4 + lVar7 * 2));
    lVar7 = lVar7 + 1;
    puVar10 = puVar10 + 2;
  }
  uVar4 = FUN_00142210(0x10f28);
  return uVar4;
}

