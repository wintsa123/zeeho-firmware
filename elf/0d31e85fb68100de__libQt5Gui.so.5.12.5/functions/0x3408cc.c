// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_003408cc
// address: 0x3408cc
// body: available
// range: 0x3408cc-0x340b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003408cc(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  
  puVar9 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else {
    lVar8 = *param_1;
    if (((*(uint *)(lVar8 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      lVar5 = FUN_00334894(puVar9);
      lVar6 = (long)puVar9 + puVar9[2] + (long)param_2 * 0xa8;
      if (*(int *)(lVar8 + 4) < param_2) {
        for (; lVar5 != lVar6; lVar5 = lVar5 + 0xa8) {
          if (lVar5 != 0) {
            FUN_0034071c(lVar5);
          }
        }
      }
      else {
        for (; lVar6 != lVar5; lVar6 = lVar6 + 0xa8) {
          FUN_003407bc(lVar6);
        }
      }
      *(int *)((long)puVar9 + 4) = param_2;
    }
    else {
      puVar9 = (undefined8 *)QArrayData::allocate(0xa8,8,(long)(int)param_3,param_4);
      lVar8 = *param_1;
      lVar6 = *(long *)(lVar8 + 0x10);
      *(int *)((long)puVar9 + 4) = param_2;
      pvVar4 = (void *)(lVar8 + lVar6);
      if (*(int *)(lVar8 + 4) < param_2) {
        pvVar3 = (void *)FUN_00334894();
      }
      else {
        pvVar3 = (void *)(lVar8 + lVar6 + (long)param_2 * 0xa8);
      }
      pvVar10 = (void *)((long)puVar9 + puVar9[2]);
      if (cVar1 == '\0') {
        memcpy(pvVar10,pvVar4,(long)pvVar3 - (long)pvVar4);
        pvVar10 = (void *)((long)pvVar10 + ((long)pvVar3 - (long)pvVar4));
        lVar8 = *param_1;
        if (param_2 < *(int *)(lVar8 + 4)) {
          lVar8 = lVar8 + *(long *)(lVar8 + 0x10) + (long)param_2 * 0xa8;
          lVar6 = FUN_00334894();
          for (; lVar6 != lVar8; lVar8 = lVar8 + 0xa8) {
            FUN_003407bc(lVar8);
          }
        }
      }
      else {
        pvVar7 = pvVar4;
        pvVar11 = pvVar10;
        while (pvVar7 != pvVar3) {
          pvVar7 = (void *)((long)pvVar7 + 0xa8);
          if (pvVar11 != (void *)0x0) {
            FUN_00340868(pvVar11);
          }
          pvVar11 = (void *)((long)pvVar11 + 0xa8);
        }
        pvVar10 = (void *)((long)pvVar10 +
                          (((ulong)((long)pvVar7 - (long)pvVar4) >> 3) * 0xf3cf3cf3cf3cf3d &
                          0x1fffffffffffffff) * 0xa8);
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; pvVar4 = (void *)FUN_00334894(puVar9), pvVar10 != pvVar4;
            pvVar10 = (void *)((long)pvVar10 + 0xa8)) {
          if (pvVar10 != (void *)0x0) {
            FUN_0034071c(pvVar10);
          }
        }
      }
      *(byte *)((long)puVar9 + 0xb) =
           *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_003354b4();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0xa8,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

