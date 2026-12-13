// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001a5b64
// address: 0x1a5b64
// body: available
// range: 0x1a5b64-0x1a5b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a5b64(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  void *pvVar11;
  size_t __size;
  
  uVar6 = param_1[1];
  uVar9 = param_1[2];
  uVar3 = (uint)param_3 & 0xff;
  if (uVar9 < uVar6) {
    pvVar11 = (void *)param_1[3];
    pvVar10 = (void *)param_1[5];
LAB_001a5b9c:
    lVar5 = uVar9 * 0x10;
    bVar4 = uVar3 == 6;
    lVar1 = *param_1 + lVar5;
    *(undefined8 *)(*param_1 + lVar5) = param_2;
    *(undefined8 *)(lVar1 + 8) = param_3;
    *(uint *)(lVar1 + 8) = (uint)param_3 & 0xfffc00ff;
    if (uVar3 == 5) {
      bVar4 = 1 < *(int *)((long)param_1 + 0xa4);
    }
    *(byte *)(lVar1 + 10) = *(byte *)(lVar1 + 10) & 0xe0 | *(byte *)(lVar1 + 10) & 0xf | bVar4 << 4;
    *(undefined4 *)((long)pvVar11 + uVar9 * 4) = 0xffffffff;
    *(undefined8 *)((long)pvVar10 + lVar5) = 0;
    ((undefined8 *)((long)pvVar10 + lVar5))[1] = 0;
    puVar2 = (undefined8 *)(param_1[6] + param_1[2] * 0x10);
    *puVar2 = 0;
    puVar2[1] = 0;
    uVar6 = param_1[2] & 0xffffffff;
    param_1[2] = param_1[2] + 1;
  }
  else {
    if (uVar6 * 2 < 0x1000000000000000) {
      __size = uVar6 << 5;
      pvVar11 = realloc((void *)*param_1,__size);
      if (pvVar11 != (void *)0x0) {
        *param_1 = (long)pvVar11;
        pvVar11 = realloc((void *)param_1[3],uVar6 << 3);
        pvVar7 = realloc((void *)param_1[4],uVar6 << 3);
        pvVar10 = realloc((void *)param_1[5],__size);
        pvVar8 = realloc((void *)param_1[6],__size);
        if ((pvVar11 != (void *)0x0 && pvVar7 != (void *)0x0) &&
           (pvVar10 != (void *)0x0 && pvVar8 != (void *)0x0)) {
          param_1[1] = uVar6 * 2;
          param_1[3] = (long)pvVar11;
          param_1[4] = (long)pvVar7;
          uVar9 = param_1[2];
          param_1[5] = (long)pvVar10;
          param_1[6] = (long)pvVar8;
          goto LAB_001a5b9c;
        }
      }
    }
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

