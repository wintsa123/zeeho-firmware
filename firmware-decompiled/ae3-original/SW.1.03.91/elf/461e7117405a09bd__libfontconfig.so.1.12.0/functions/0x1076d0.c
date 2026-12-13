// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: entry
// address: 0x1076d0
// body: available
// range: 0x1076d0-0x1078a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong entry(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ushort *puVar6;
  void *pvVar7;
  uint *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong __nmemb;
  ulong uVar11;
  uint uVar12;
  
  lVar10 = *(long *)(param_1 + 0xc0);
  if ((lVar10 != 0) && (iVar4 = FUN_00122fe8(param_1,param_2,lVar10), iVar4 == 0)) {
    lVar5 = FUN_00122e44(lVar10);
    iVar4 = FUN_00122e4c(lVar10,lVar5 + 4);
    if ((iVar4 == 0) && (iVar4 = FUN_00122ea4(lVar10,2), iVar4 == 0)) {
      puVar6 = *(ushort **)(lVar10 + 0x40);
      *(ushort **)(lVar10 + 0x40) = puVar6 + 1;
      uVar2 = *puVar6;
      FUN_00122fa8(lVar10);
      FUN_00122e44(lVar10);
      iVar4 = FUN_00122e4c(lVar10,lVar5 + (ulong)(ushort)(uVar2 >> 8 | uVar2 << 8));
      if (iVar4 == 0) {
        lVar5 = FUN_00122e44(lVar10);
        iVar4 = FUN_00122ea4(lVar10,2);
        if (iVar4 == 0) {
          puVar6 = *(ushort **)(lVar10 + 0x40);
          *(ushort **)(lVar10 + 0x40) = puVar6 + 1;
          uVar2 = *puVar6;
          FUN_00122fa8(lVar10);
          uVar3 = (uint)(uVar2 >> 8) | (uVar2 & 0xff00ff) << 8;
          __nmemb = (ulong)uVar3;
          pvVar7 = malloc(__nmemb << 3);
          *param_3 = (long)pvVar7;
          if (pvVar7 != (void *)0x0) {
            uVar11 = 0;
            for (uVar12 = 0; uVar3 != uVar12; uVar12 = uVar12 + 1 & 0xffff) {
              iVar4 = FUN_00122ea4(lVar10,6);
              if (iVar4 != 0) goto LAB_00107898;
              puVar8 = *(uint **)(lVar10 + 0x40);
              *(uint **)(lVar10 + 0x40) = puVar8 + 1;
              uVar1 = *puVar8;
              uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
              *(ulong *)(*param_3 + uVar11 * 8) = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
              puVar6 = *(ushort **)(lVar10 + 0x40);
              *(ushort **)(lVar10 + 0x40) = puVar6 + 1;
              uVar2 = *puVar6;
              FUN_00122fa8(lVar10);
              uVar9 = FUN_00122e44(lVar10);
              iVar4 = FUN_00122e4c(lVar10,lVar5 + (ulong)(ushort)(uVar2 >> 8 | uVar2 << 8));
              if (iVar4 == 0) {
                uVar11 = (ulong)((int)uVar11 + 1U & 0xffff);
              }
              FUN_00122e4c(lVar10,uVar9);
            }
            if ((int)uVar11 != 0) {
              qsort((void *)*param_3,__nmemb,8,(__compar_fn_t)&LAB_00112a68);
              return __nmemb;
            }
LAB_00107898:
            free((void *)*param_3);
            *param_3 = 0;
          }
        }
      }
    }
  }
  return 0;
}

