// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtGattPrepareInstGetAttrList
// address: 0x58c714
// body: available
// range: 0x58c714-0x58c847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattPrepareInstGetAttrList(long param_1,long *param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  void *__dest;
  undefined8 uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 *puVar9;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0x10) == *(int *)((long)param_2 + 0xc)) {
    puVar9 = (undefined2 *)(*param_2 + (ulong)*(ushort *)((long)param_2 + 10) * 0x10);
    if (*(long *)(puVar9 + 4) == 0) {
      uVar8 = *(ushort *)(param_1 + 0x14);
      uVar7 = *(ushort *)(param_1 + 0x16);
    }
    else {
      uVar8 = *(ushort *)(param_1 + 0x14);
      uVar7 = *(ushort *)(param_1 + 0x16);
      if (((uint)(ushort)puVar9[2] + (uint)(ushort)puVar9[1] == (uint)uVar8) &&
         (uVar2 = (uint)uVar7 + (uint)(ushort)puVar9[2], uVar2 < 0x10000)) {
        uVar3 = (undefined2)uVar2;
        __dest = (void *)CsrPmemAlloc(uVar3);
        memcpy(__dest,*(void **)(puVar9 + 4),(ulong)(ushort)puVar9[2]);
        memcpy((void *)((long)__dest + (ulong)(ushort)puVar9[2]),*(void **)(param_1 + 0x20),
               (ulong)*(ushort *)(param_1 + 0x16));
        CsrPmemFree(*(undefined8 *)(puVar9 + 4));
        *(void **)(puVar9 + 4) = __dest;
        puVar9[2] = uVar3;
        return 1;
      }
      uVar1 = *(ushort *)((long)param_2 + 10) + 1;
      *(ushort *)((long)param_2 + 10) = uVar1;
      puVar9 = (undefined2 *)(*param_2 + (ulong)uVar1 * 0x10);
    }
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    *puVar9 = *(undefined2 *)(param_1 + 0x12);
    puVar9[2] = uVar7;
    *(undefined8 *)(puVar9 + 4) = uVar6;
    uVar6 = 1;
    lVar4 = param_2[1];
    puVar9[1] = uVar8;
    lVar5 = param_2[2];
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(short *)(param_2 + 1) = (short)lVar4 + 1;
    if (((short)lVar5 == 4) && (*(short *)((long)param_2 + 10) == 0)) {
      *(undefined1 *)(param_1 + 0x18) = 1;
      uVar6 = 0;
    }
  }
  return uVar6;
}

