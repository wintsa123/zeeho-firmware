// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0038d77c
// address: 0x38d77c
// body: available
// range: 0x38d77c-0x38d9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0038d77c(long *param_1,undefined8 param_2)

{
  void *__dest;
  void *pvVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 *local_48;
  undefined8 local_40;
  undefined1 auStack_38 [56];
  
  lVar9 = *param_1;
  lVar4 = FUN_0038ab68(lVar9);
  lVar9 = FUN_0038d4ec(lVar9 + *(long *)(lVar9 + 0x10),lVar4,param_2,0);
  if (lVar4 == lVar9) {
    uVar13 = 0;
  }
  else {
    FUN_0038c08c(auStack_38,param_2);
    lVar10 = *param_1;
    lVar4 = *(long *)(lVar10 + 0x10);
    FUN_0038d240(param_1);
    puVar5 = (undefined8 *)FUN_0038ab68(*param_1);
    FUN_0038d240(param_1);
    local_48 = auStack_38;
    puVar6 = (undefined8 *)
             FUN_0038d634(*param_1 +
                          *(long *)(*param_1 + 0x10) +
                          (long)((int)(lVar9 - (lVar10 + lVar4) >> 3) * -0x49249249) * 0x38,puVar5,
                          auStack_38,0);
    if (puVar5 != puVar6) {
      puVar11 = puVar6;
      while (puVar2 = puVar11, puVar11 = puVar2 + 7, puVar5 != puVar11) {
        cVar3 = FUN_0038d2a8(&local_48,puVar11);
        if (cVar3 == '\0') {
          uVar8 = *puVar11;
          *puVar11 = &QListData::shared_null;
          local_40 = *puVar6;
          *puVar6 = uVar8;
          FUN_001fdc70(&local_40);
          uVar8 = puVar2[9];
          puVar6[1] = puVar2[8];
          puVar6[2] = uVar8;
          uVar8 = puVar6[3];
          puVar6[3] = puVar2[10];
          puVar2[10] = uVar8;
          uVar8 = puVar2[0xc];
          puVar6[4] = puVar2[0xb];
          puVar6[5] = uVar8;
          uVar8 = puVar6[6];
          puVar6[6] = puVar2[0xd];
          puVar2[0xd] = uVar8;
          puVar6 = puVar6 + 7;
        }
      }
    }
    lVar4 = (long)puVar5 - (long)puVar6 >> 3;
    uVar12 = lVar4 * 0x6db6db6db6db6db7;
    uVar13 = uVar12 & 0xffffffff;
    if ((puVar5 != puVar6) && (lVar9 = *param_1, (*(uint *)(lVar9 + 8) & 0x7fffffff) != 0)) {
      lVar9 = (long)puVar6 - (lVar9 + *(long *)(lVar9 + 0x10));
      FUN_0038d240(param_1);
      __dest = (void *)(*param_1 + lVar9 + *(long *)(*param_1 + 0x10));
      pvVar1 = (void *)((long)__dest + ((long)puVar5 - (long)puVar6));
      for (pvVar7 = __dest; pvVar1 != pvVar7; pvVar7 = (void *)((long)pvVar7 + 0x38)) {
        FUN_0038c0d4();
      }
      memmove(__dest,(void *)((long)__dest +
                             (((ulong)((long)pvVar1 - (long)__dest) >> 3) * 0xdb6db6db6db6db7 &
                             0x1fffffffffffffff) * 0x38),
              ((long)*(int *)(*param_1 + 4) + lVar4 * -0x6db6db6db6db6db7 +
              (lVar9 >> 3) * -0x6db6db6db6db6db7) * 0x38);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - (int)uVar12;
    }
    FUN_0038c0d4(auStack_38);
  }
  return uVar13;
}

