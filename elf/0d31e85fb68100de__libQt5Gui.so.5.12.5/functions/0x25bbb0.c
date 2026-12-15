// 功能：功能未能确认；可见对 QPixmap::QPixmap、memcpy 的调用。
// rea decompile_all
// name: FUN_0025bbb0
// address: 0x25bbb0
// body: available
// range: 0x25bbb0-0x25be5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025bbb0(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  char cVar1;
  char cVar2;
  void *pvVar3;
  QPixmap *pQVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  QPixmap *pQVar8;
  undefined8 *puVar9;
  void *pvVar10;
  
  puVar9 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else {
    lVar7 = *param_1;
    if (((*(uint *)(lVar7 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      pQVar8 = (QPixmap *)FUN_00257c78(puVar9);
      pQVar4 = (QPixmap *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x38);
      if (*(int *)(lVar7 + 4) < param_2) {
        for (; pQVar8 != pQVar4; pQVar8 = pQVar8 + 0x38) {
          if (pQVar8 != (QPixmap *)0x0) {
            QPixmap::QPixmap(pQVar8);
            *(undefined8 **)(pQVar8 + 0x20) = &QArrayData::shared_null;
            *(undefined4 *)(pQVar8 + 0x28) = 0xffffffff;
            *(undefined4 *)(pQVar8 + 0x2c) = 0xffffffff;
            *(undefined4 *)(pQVar8 + 0x30) = 0;
            *(undefined4 *)(pQVar8 + 0x34) = 1;
          }
        }
      }
      else {
        for (; pQVar4 != pQVar8; pQVar4 = pQVar4 + 0x38) {
          FUN_0025bb88(pQVar4);
        }
      }
      *(int *)((long)puVar9 + 4) = param_2;
    }
    else {
      puVar9 = (undefined8 *)FUN_0025b0ec((long)(int)param_3,param_4);
      lVar7 = *param_1;
      lVar5 = *(long *)(lVar7 + 0x10);
      *(int *)((long)puVar9 + 4) = param_2;
      __src = (void *)(lVar7 + lVar5);
      if (*(int *)(lVar7 + 4) < param_2) {
        pvVar3 = (void *)FUN_00257c78();
      }
      else {
        pvVar3 = (void *)(lVar7 + lVar5 + (long)param_2 * 0x38);
      }
      __dest = (void *)((long)puVar9 + puVar9[2]);
      if (cVar1 == '\0') {
        memcpy(__dest,__src,(long)pvVar3 - (long)__src);
        pQVar8 = (QPixmap *)((long)__dest + ((long)pvVar3 - (long)__src));
        lVar7 = *param_1;
        if (param_2 < *(int *)(lVar7 + 4)) {
          lVar7 = lVar7 + *(long *)(lVar7 + 0x10) + (long)param_2 * 0x38;
          lVar5 = FUN_00257c78();
          for (; lVar5 != lVar7; lVar7 = lVar7 + 0x38) {
            FUN_0025bb88(lVar7);
          }
        }
      }
      else {
        pvVar6 = __src;
        pvVar10 = __dest;
        while (pvVar6 != pvVar3) {
          pvVar6 = (void *)((long)pvVar6 + 0x38);
          if (pvVar10 != (void *)0x0) {
            FUN_0025b100(pvVar10);
          }
          pvVar10 = (void *)((long)pvVar10 + 0x38);
        }
        pQVar8 = (QPixmap *)
                 ((long)__dest +
                 (((ulong)((long)pvVar6 - (long)__src) >> 3) * 0xdb6db6db6db6db7 &
                 0x1fffffffffffffff) * 0x38);
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; pQVar4 = (QPixmap *)FUN_00257c78(puVar9), pQVar8 != pQVar4; pQVar8 = pQVar8 + 0x38) {
          if (pQVar8 != (QPixmap *)0x0) {
            QPixmap::QPixmap(pQVar8);
            *(undefined8 **)(pQVar8 + 0x20) = &QArrayData::shared_null;
            *(undefined4 *)(pQVar8 + 0x28) = 0xffffffff;
            *(undefined4 *)(pQVar8 + 0x2c) = 0xffffffff;
            *(undefined4 *)(pQVar8 + 0x30) = 0;
            *(undefined4 *)(pQVar8 + 0x34) = 1;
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
        FUN_002592b8();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x38,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

