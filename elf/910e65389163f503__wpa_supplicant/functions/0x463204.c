// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00463204
// address: 0x463204
// body: available
// range: 0x463204-0x46343f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00463204(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  void *__ptr;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar11 = *(ulong *)(param_1 + 0x30);
  for (uVar8 = 0;
      (uVar11 != uVar8 && (lVar5 = *(long *)(*(long *)(param_1 + 0x68) + uVar8 * 8), lVar5 != 0));
      uVar8 = uVar8 + 1) {
    puVar6 = *(undefined8 **)(lVar5 + 0x18);
    puVar10 = (undefined8 *)*puVar6;
    iVar2 = strcmp((char *)*puVar10,param_2);
    if (iVar2 == 0) {
      FUN_004161dc(3,"Remove interface \'%s\'",param_2);
      *(byte *)(lVar5 + 0x48) =
           *(byte *)(lVar5 + 0x48) & 0xf8 |
           *(byte *)(lVar5 + 0x48) & 3 |
           (byte)(((uint)*(undefined8 *)(lVar5 + 0x858) >> 0xc & 1) << 2);
      FUN_004627ec(lVar5);
      lVar5 = (uVar8 + 1) * 8;
      uVar11 = *(long *)(param_1 + 0x30) - 1;
      for (; uVar8 < uVar11; uVar8 = uVar8 + 1) {
        puVar6 = (undefined8 *)(*(long *)(param_1 + 0x68) + lVar5);
        lVar3 = *(long *)(param_1 + 0x68) + lVar5;
        lVar5 = lVar5 + 8;
        *(undefined8 *)(lVar3 + -8) = *puVar6;
      }
      *(ulong *)(param_1 + 0x30) = uVar11;
      return 0;
    }
    uVar12 = puVar6[2];
    for (uVar7 = 0; uVar12 != uVar7; uVar7 = uVar7 + 1) {
      iVar2 = strcmp((char *)puVar10[uVar7],param_2);
      if (iVar2 == 0) {
        uVar7 = uVar7 & 0xffffffff;
        lVar9 = uVar7 * 8;
        lVar3 = lVar9 + 8;
        *(byte *)(lVar5 + 0x48) =
             *(byte *)(lVar5 + 0x48) & 0xf8 |
             *(byte *)(lVar5 + 0x48) & 3 |
             (byte)((((uint)(*(ulong *)(lVar5 + 0x858) >> 0xc) ^ 1) & 1) << 2);
        FUN_004161dc(3,"Remove BSS \'%s\'",puVar10[uVar7]);
        if (uVar7 < *(ulong *)(lVar5 + 0x38)) {
          __ptr = *(void **)(*(long *)(lVar5 + 0x40) + lVar9);
          if (__ptr != (void *)0x0) {
            FUN_00461294(__ptr);
          }
          FUN_004161dc(2,"%s: free hapd %p (%s)","hostapd_remove_bss",__ptr,
                       *(undefined8 *)((long)__ptr + 0x10));
          FUN_00464e58(*(undefined8 *)((long)__ptr + 0x10));
          free(__ptr);
          uVar11 = *(long *)(lVar5 + 0x38) - 1;
          *(ulong *)(lVar5 + 0x38) = uVar11;
          lVar9 = lVar3;
          for (uVar8 = uVar7; uVar8 < uVar11; uVar8 = uVar8 + 1) {
            puVar6 = (undefined8 *)(*(long *)(lVar5 + 0x40) + lVar9);
            lVar1 = *(long *)(lVar5 + 0x40) + lVar9;
            lVar9 = lVar9 + 8;
            *(undefined8 *)(lVar1 + -8) = *puVar6;
          }
        }
        else {
          FUN_00464e58(*(undefined8 *)(**(long **)(lVar5 + 0x18) + lVar9));
          *(undefined8 *)(**(long **)(lVar5 + 0x18) + lVar9) = 0;
        }
        plVar4 = *(long **)(lVar5 + 0x18);
        lVar5 = plVar4[2];
        plVar4[2] = lVar5 - 1U;
        for (; uVar7 < lVar5 - 1U; uVar7 = uVar7 + 1) {
          puVar6 = (undefined8 *)(*plVar4 + lVar3);
          lVar9 = *plVar4 + lVar3;
          lVar3 = lVar3 + 8;
          *(undefined8 *)(lVar9 + -8) = *puVar6;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}

