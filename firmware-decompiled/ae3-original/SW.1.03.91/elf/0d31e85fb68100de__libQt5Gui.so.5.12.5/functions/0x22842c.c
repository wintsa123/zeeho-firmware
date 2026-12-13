// 功能：功能未能确认；可见对 QKeySequence、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0022842c
// address: 0x22842c
// body: available
// range: 0x22842c-0x22869f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022842c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  void *pvVar3;
  QKeySequence *pQVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  void *pvVar10;
  QKeySequence *pQVar11;
  void *pvVar12;
  
  puVar9 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else {
    lVar8 = *param_1;
    if (((*(uint *)(lVar8 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      pQVar4 = (QKeySequence *)FUN_00226920(puVar9);
      pQVar11 = (QKeySequence *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x28);
      if (*(int *)(lVar8 + 4) < param_2) {
        for (; pQVar4 != pQVar11; pQVar4 = pQVar4 + 0x28) {
          if (pQVar4 != (QKeySequence *)0x0) {
            FUN_00227c8c(pQVar4);
          }
        }
      }
      else {
        for (; pQVar11 != pQVar4; pQVar11 = pQVar11 + 0x28) {
          QKeySequence::~QKeySequence(pQVar11);
        }
      }
      *(int *)((long)puVar9 + 4) = param_2;
    }
    else {
      puVar9 = (undefined8 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
      lVar8 = *param_1;
      lVar6 = *(long *)(lVar8 + 0x10);
      *(int *)((long)puVar9 + 4) = param_2;
      pvVar5 = (void *)(lVar8 + lVar6);
      if (*(int *)(lVar8 + 4) < param_2) {
        pvVar3 = (void *)FUN_00226920();
      }
      else {
        pvVar3 = (void *)(lVar8 + lVar6 + (long)param_2 * 0x28);
      }
      pvVar10 = (void *)((long)puVar9 + puVar9[2]);
      if (cVar1 == '\0') {
        memcpy(pvVar10,pvVar5,(long)pvVar3 - (long)pvVar5);
        pvVar10 = (void *)((long)pvVar10 + ((long)pvVar3 - (long)pvVar5));
        lVar8 = *param_1;
        if (param_2 < *(int *)(lVar8 + 4)) {
          lVar6 = *(long *)(lVar8 + 0x10);
          pQVar4 = (QKeySequence *)FUN_00226920();
          for (pQVar11 = (QKeySequence *)(lVar8 + lVar6 + (long)param_2 * 0x28); pQVar4 != pQVar11;
              pQVar11 = pQVar11 + 0x28) {
            QKeySequence::~QKeySequence(pQVar11);
          }
        }
      }
      else {
        pvVar7 = pvVar5;
        pvVar12 = pvVar10;
        while (pvVar7 != pvVar3) {
          pvVar7 = (void *)((long)pvVar7 + 0x28);
          if (pvVar12 != (void *)0x0) {
            FUN_00227cdc(pvVar12);
          }
          pvVar12 = (void *)((long)pvVar12 + 0x28);
        }
        pvVar10 = (void *)((long)pvVar10 +
                          (((ulong)((long)pvVar7 - (long)pvVar5) >> 3) * 0xccccccccccccccd &
                          0x1fffffffffffffff) * 0x28);
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; pvVar5 = (void *)FUN_00226920(puVar9), pvVar10 != pvVar5;
            pvVar10 = (void *)((long)pvVar10 + 0x28)) {
          if (pvVar10 != (void *)0x0) {
            FUN_00227c8c(pvVar10);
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
        FUN_002269bc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x28,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

