// 功能：功能未能确认；可见对 realloc、hash 的调用。
// rea decompile_all
// name: hashtable_insert
// address: 0x1432d4
// body: available
// range: 0x1432d4-0x1434cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 hashtable_insert(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  size_t __size;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  
  uVar1 = param_1[4];
  param_1[4] = uVar1 + 1;
  if ((param_1[5] < uVar1 + 1) && (param_1[6] != 0x19)) {
    uVar1 = param_1[6] + 1;
    param_1[6] = uVar1;
    uVar1 = (&DAT_00153f50)[uVar1];
    __size = (ulong)uVar1 << 3;
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = realloc(*(void **)(param_1 + 2),__size);
      if (pvVar3 == (void *)0x0) {
        param_1[6] = param_1[6] - 1;
        goto LAB_001433e4;
      }
      *(void **)(param_1 + 2) = pvVar3;
      memset(*(void **)((long)pvVar3 + (ulong)*param_1 * 8),0,(ulong)(uVar1 - *param_1));
      uVar9 = 0;
      while (uVar8 = (uint)uVar9, uVar8 < *param_1) {
        plVar10 = (long *)((long)pvVar3 + uVar9 * 8);
        lVar7 = *(long *)((long)pvVar3 + uVar9 * 8);
        while (lVar7 != 0) {
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = *(uint *)(lVar7 + 0x10) / uVar1;
          }
          uVar2 = *(uint *)(lVar7 + 0x10) - uVar2 * uVar1;
          if (uVar8 == uVar2) {
            plVar10 = (long *)(lVar7 + 0x18);
          }
          else {
            lVar4 = (ulong)uVar2 * 8;
            *plVar10 = *(long *)(lVar7 + 0x18);
            *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)((long)pvVar3 + lVar4);
            *(long *)((long)pvVar3 + lVar4) = lVar7;
          }
          lVar7 = *plVar10;
        }
        uVar9 = (ulong)(uVar8 + 1);
      }
    }
    else {
      memset(pvVar3,0,__size);
      for (uVar9 = 0; (uint)uVar9 < *param_1; uVar9 = (ulong)((uint)uVar9 + 1)) {
        while( true ) {
          lVar7 = *(long *)(*(long *)(param_1 + 2) + uVar9 * 8);
          if (lVar7 == 0) break;
          *(undefined8 *)(*(long *)(param_1 + 2) + uVar9 * 8) = *(undefined8 *)(lVar7 + 0x18);
          uVar8 = 0;
          if (uVar1 != 0) {
            uVar8 = *(uint *)(lVar7 + 0x10) / uVar1;
          }
          lVar4 = (ulong)(*(uint *)(lVar7 + 0x10) - uVar8 * uVar1) * 8;
          *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)((long)pvVar3 + lVar4);
          *(long *)((long)pvVar3 + lVar4) = lVar7;
        }
      }
      free(*(void **)(param_1 + 2));
      *(void **)(param_1 + 2) = pvVar3;
    }
    *param_1 = uVar1;
    param_1[5] = (uVar1 * 0x41) / 100;
  }
LAB_001433e4:
  puVar5 = malloc(0x20);
  if (puVar5 == (undefined8 *)0x0) {
    param_1[4] = param_1[4] - 1;
    uVar6 = 0;
  }
  else {
    uVar2 = hash(param_1,param_2);
    *(uint *)(puVar5 + 2) = uVar2;
    uVar1 = *param_1;
    *puVar5 = param_2;
    puVar5[1] = param_3;
    uVar8 = 0;
    if (uVar1 != 0) {
      uVar8 = uVar2 / uVar1;
    }
    lVar4 = *(long *)(param_1 + 2);
    lVar7 = (ulong)(uVar2 - uVar8 * uVar1) * 8;
    puVar5[3] = *(undefined8 *)(lVar4 + lVar7);
    *(undefined8 **)(lVar4 + lVar7) = puVar5;
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

