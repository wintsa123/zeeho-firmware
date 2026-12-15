// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00406b5c
// address: 0x406b5c
// body: available
// range: 0x406b5c-0x406d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00406b5c(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  size_t __size;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  void *pvVar12;
  
  uVar1 = param_1[4];
  param_1[4] = uVar1 + 1;
  if ((param_1[5] < uVar1 + 1) && (param_1[6] != 0x19)) {
    uVar1 = param_1[6] + 1;
    param_1[6] = uVar1;
    uVar1 = (&DAT_0040cc84)[uVar1];
    __size = (ulong)uVar1 << 3;
    pvVar5 = malloc(__size);
    pvVar12 = *(void **)(param_1 + 2);
    if (pvVar5 == (void *)0x0) {
      pvVar5 = realloc(pvVar12,__size);
      if (pvVar5 == (void *)0x0) {
        param_1[6] = param_1[6] - 1;
        goto LAB_00406c70;
      }
      pvVar12 = *(void **)((long)pvVar5 + (ulong)*param_1 * 8);
      *(void **)(param_1 + 2) = pvVar5;
      memset(pvVar12,0,(ulong)(uVar1 - *param_1));
      uVar2 = *param_1;
      for (lVar9 = 0; (uint)lVar9 < uVar2; lVar9 = lVar9 + 1) {
        plVar11 = (long *)((long)pvVar5 + lVar9 * 8);
        lVar10 = *(long *)((long)pvVar5 + lVar9 * 8);
        while (lVar10 != 0) {
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = *(uint *)(lVar10 + 0x10) / uVar1;
          }
          uVar4 = *(uint *)(lVar10 + 0x10) - uVar4 * uVar1;
          if ((uint)lVar9 == uVar4) {
            plVar11 = (long *)(lVar10 + 0x18);
          }
          else {
            lVar6 = (ulong)uVar4 * 8;
            *plVar11 = *(long *)(lVar10 + 0x18);
            *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)((long)pvVar5 + lVar6);
            *(long *)((long)pvVar5 + lVar6) = lVar10;
          }
          lVar10 = *plVar11;
        }
      }
    }
    else {
      memset(pvVar5,0,__size);
      uVar2 = *param_1;
      for (lVar9 = 0; (uint)lVar9 < uVar2; lVar9 = lVar9 + 1) {
        while (lVar10 = *(long *)((long)pvVar12 + lVar9 * 8), lVar10 != 0) {
          uVar4 = *(uint *)(lVar10 + 0x10);
          *(undefined8 *)((long)pvVar12 + lVar9 * 8) = *(undefined8 *)(lVar10 + 0x18);
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = uVar4 / uVar1;
          }
          lVar6 = (ulong)(uVar4 - uVar3 * uVar1) * 8;
          *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)((long)pvVar5 + lVar6);
          *(long *)((long)pvVar5 + lVar6) = lVar10;
        }
      }
      free(pvVar12);
      *(void **)(param_1 + 2) = pvVar5;
    }
    *param_1 = uVar1;
    param_1[5] = (int)((float)uVar1 * 0.65);
  }
LAB_00406c70:
  puVar7 = malloc(0x20);
  if (puVar7 == (undefined8 *)0x0) {
    param_1[4] = param_1[4] - 1;
    uVar8 = 0;
  }
  else {
    uVar4 = FUN_00406b24(param_1,param_2);
    *(uint *)(puVar7 + 2) = uVar4;
    uVar1 = *param_1;
    *puVar7 = param_2;
    puVar7[1] = param_3;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar4 / uVar1;
    }
    lVar10 = *(long *)(param_1 + 2);
    lVar9 = (ulong)(uVar4 - uVar2 * uVar1) * 8;
    puVar7[3] = *(undefined8 *)(lVar10 + lVar9);
    *(undefined8 **)(lVar10 + lVar9) = puVar7;
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

