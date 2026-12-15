// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_00390670
// address: 0x390670
// body: available
// range: 0x390670-0x3908ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390670(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  char cVar2;
  char cVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  QArrayData *pQVar8;
  undefined8 *puVar9;
  long lVar10;
  void *pvVar11;
  QArrayData *pQVar12;
  void *pvVar13;
  void *pvVar14;
  
  puVar9 = (undefined8 *)*param_1;
  cVar2 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else {
    lVar7 = *param_1;
    if (((*(uint *)(lVar7 + 8) & 0x7fffffff) == param_3) && (cVar2 == '\0')) {
      lVar10 = FUN_0038efe0(puVar9);
      lVar1 = (long)puVar9 + puVar9[2] + (long)param_2 * 0x38;
      if (*(int *)(lVar7 + 4) < param_2) {
        for (; lVar10 != lVar1; lVar10 = lVar10 + 0x38) {
          if (lVar10 != 0) {
            FUN_00390608(lVar10);
          }
        }
      }
      else {
        FUN_0038f274(lVar1);
      }
      *(int *)((long)puVar9 + 4) = param_2;
    }
    else {
      puVar9 = (undefined8 *)QArrayData::allocate(0x38,8,(long)(int)param_3,param_4);
      lVar7 = *param_1;
      lVar10 = *(long *)(lVar7 + 0x10);
      *(int *)((long)puVar9 + 4) = param_2;
      pvVar5 = (void *)(lVar7 + lVar10);
      if (*(int *)(lVar7 + 4) < param_2) {
        pvVar4 = (void *)FUN_0038efe0();
      }
      else {
        pvVar4 = (void *)(lVar7 + lVar10 + (long)param_2 * 0x38);
      }
      pvVar11 = (void *)((long)puVar9 + puVar9[2]);
      if (cVar2 == '\0') {
        memcpy(pvVar11,pvVar5,(long)pvVar4 - (long)pvVar5);
        pvVar11 = (void *)((long)pvVar11 + ((long)pvVar4 - (long)pvVar5));
        lVar7 = *param_1;
        if (param_2 < *(int *)(lVar7 + 4)) {
          lVar7 = lVar7 + *(long *)(lVar7 + 0x10) + (long)param_2 * 0x38;
          uVar6 = FUN_0038efe0();
          FUN_0038f274(lVar7,uVar6);
        }
      }
      else {
        pvVar14 = pvVar11;
        for (pvVar13 = pvVar5; pvVar13 != pvVar4; pvVar13 = (void *)((long)pvVar13 + 0x38)) {
          if (pvVar14 != (void *)0x0) {
            FUN_0038fdd4(pvVar14,pvVar13);
            FUN_0038fe20((long)pvVar14 + 0x28,(long)pvVar13 + 0x28);
          }
          pvVar14 = (void *)((long)pvVar14 + 0x38);
        }
        pvVar11 = (void *)((long)pvVar11 +
                          (((ulong)((long)pvVar13 - (long)pvVar5) >> 3) * 0xdb6db6db6db6db7 &
                          0x1fffffffffffffff) * 0x38);
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; pvVar5 = (void *)FUN_0038efe0(puVar9), pvVar11 != pvVar5;
            pvVar11 = (void *)((long)pvVar11 + 0x38)) {
          if (pvVar11 != (void *)0x0) {
            FUN_00390608(pvVar11);
          }
        }
      }
      *(byte *)((long)puVar9 + 0xb) =
           *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      if (param_3 == 0 || cVar2 != '\0') {
        pQVar8 = pQVar12 + *(long *)(pQVar12 + 0x10);
        uVar6 = FUN_0038efe0(pQVar12);
        FUN_0038f274(pQVar8,uVar6);
      }
      QArrayData::deallocate(pQVar12,0x38,8);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

