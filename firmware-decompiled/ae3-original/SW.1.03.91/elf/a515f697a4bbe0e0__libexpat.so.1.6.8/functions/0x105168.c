// 功能：功能未能确认；可见将 6 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00105168
// address: 0x105168
// body: available
// range: 0x105168-0x10544f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00105168(undefined8 param_1,long *param_2,long param_3,size_t param_4)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong extraout_x14;
  long extraout_x15;
  long lVar16;
  long lVar17;
  size_t __n;
  
  if (param_2[2] == 0) {
    if (param_4 == 0) {
      return (long *)0x0;
    }
    *(undefined1 *)(param_2 + 1) = 6;
    param_2[2] = 0x40;
    pvVar7 = (void *)(**(code **)param_2[4])(0x200);
    *param_2 = (long)pvVar7;
    if (pvVar7 == (void *)0x0) {
      param_2[2] = 0;
      return (long *)0x0;
    }
    memset(pvVar7,0,0x200);
    uVar8 = FUN_001050b8(param_1,param_3);
    uVar8 = param_2[2] - 1U & uVar8;
  }
  else {
    uVar10 = FUN_001050b8(param_1,param_3);
    lVar16 = param_2[2];
    uVar8 = uVar10 & lVar16 - 1U;
    uVar14 = 0;
    while (plVar11 = *(long **)(*param_2 + uVar8 * 8), plVar11 != (long *)0x0) {
      lVar17 = 0;
      while (pcVar2 = (char *)(*plVar11 + lVar17), *pcVar2 == *(char *)(param_3 + lVar17)) {
        lVar17 = lVar17 + 1;
        if (*pcVar2 == '\0') {
          return plVar11;
        }
      }
      if ((int)uVar14 == 0) {
        uVar14 = (ulong)((uint)(lVar16 - 1U) >> 2 & 0xff &
                         (uint)((-lVar16 & uVar10) >> ((ulong)(*(byte *)(param_2 + 1) - 1) & 0x3f))
                        | 1);
      }
      lVar17 = lVar16 + uVar8;
      bVar1 = uVar8 < uVar14;
      uVar8 = uVar8 - uVar14;
      if (bVar1) {
        uVar8 = lVar17 - uVar14;
      }
    }
    if (param_4 == 0) {
      return (long *)0x0;
    }
    if ((ulong)param_2[3] >> ((ulong)(*(byte *)(param_2 + 1) - 1) & 0x3f) != 0) {
      uVar3 = *(byte *)(param_2 + 1) + 1;
      uVar4 = uVar3 & 0xff;
      lVar16 = 1L << ((ulong)uVar4 & 0x3f);
      uVar8 = lVar16 - 1;
      __n = 8L << ((ulong)uVar4 & 0x3f);
      pvVar7 = (void *)(**(code **)param_2[4])(__n);
      if (pvVar7 == (void *)0x0) {
        return (long *)0x0;
      }
      uVar6 = (uint)uVar8 >> 2 & 0xff;
      memset(pvVar7,0,__n);
      for (uVar14 = 0; uVar14 < (ulong)param_2[2]; uVar14 = uVar14 + 1) {
        puVar12 = *(undefined8 **)(*param_2 + uVar14 * 8);
        if (puVar12 != (undefined8 *)0x0) {
          uVar13 = FUN_001050b8(param_1,*puVar12);
          uVar14 = uVar8 & uVar13;
          uVar15 = 0;
          while (*(long *)((long)pvVar7 + uVar14 * 8) != 0) {
            lVar17 = uVar14 + lVar16;
            uVar5 = (uint)uVar15;
            if ((uint)uVar15 == 0) {
              uVar5 = uVar6 & (uint)((uVar13 & -lVar16) >> ((ulong)(uVar4 - 1) & 0x3f)) | 1;
            }
            uVar15 = (ulong)uVar5;
            bVar1 = uVar14 < uVar15;
            uVar14 = uVar14 - uVar15;
            if (bVar1) {
              uVar14 = lVar17 - uVar15;
            }
          }
          *(undefined8 *)((long)pvVar7 + uVar14 * 8) = *(undefined8 *)(*param_2 + extraout_x15);
          uVar14 = extraout_x14;
        }
      }
      (**(code **)(param_2[4] + 0x10))();
      *param_2 = (long)pvVar7;
      *(char *)(param_2 + 1) = (char)uVar3;
      uVar8 = uVar10 & uVar8;
      param_2[2] = lVar16;
      uVar14 = 0;
      while (*(long *)((long)pvVar7 + uVar8 * 8) != 0) {
        lVar17 = uVar8 + lVar16;
        uVar3 = (uint)uVar14;
        if ((uint)uVar14 == 0) {
          uVar3 = uVar6 & (uint)((uVar10 & -lVar16) >> ((ulong)(uVar4 - 1) & 0x3f)) | 1;
        }
        uVar14 = (ulong)uVar3;
        bVar1 = uVar8 < uVar14;
        uVar8 = uVar8 - uVar14;
        if (bVar1) {
          uVar8 = lVar17 - uVar14;
        }
      }
    }
  }
  lVar16 = uVar8 * 8;
  lVar17 = *param_2;
  uVar9 = (**(code **)param_2[4])(param_4);
  *(undefined8 *)(lVar17 + lVar16) = uVar9;
  if (*(void **)(*param_2 + lVar16) == (void *)0x0) {
    return (long *)0x0;
  }
  memset(*(void **)(*param_2 + lVar16),0,param_4);
  **(long **)(*param_2 + lVar16) = param_3;
  param_2[3] = param_2[3] + 1;
  return *(long **)(*param_2 + lVar16);
}

