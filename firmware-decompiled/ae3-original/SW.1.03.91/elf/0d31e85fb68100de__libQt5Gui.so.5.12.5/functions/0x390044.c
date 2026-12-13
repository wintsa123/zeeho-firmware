// 功能：功能未能确认；可见对 QShaderNodePort::QShaderNodePort、memcpy 的调用。
// rea decompile_all
// name: FUN_00390044
// address: 0x390044
// body: available
// range: 0x390044-0x3902ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390044(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  char cVar1;
  char cVar2;
  void *pvVar3;
  QShaderNodePort *pQVar4;
  QArrayData *pQVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  QShaderNodePort *pQVar10;
  QArrayData *pQVar11;
  QArrayData *pQVar12;
  long lVar13;
  void *pvVar14;
  
  puVar8 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else {
    lVar7 = *param_1;
    if (((*(uint *)(lVar7 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      pQVar4 = (QShaderNodePort *)FUN_0038efcc(puVar8);
      pQVar10 = (QShaderNodePort *)((long)puVar8 + puVar8[2] + (long)param_2 * 0x10);
      if (*(int *)(lVar7 + 4) < param_2) {
        for (; pQVar4 != pQVar10; pQVar4 = pQVar4 + 0x10) {
          if (pQVar4 != (QShaderNodePort *)0x0) {
            QShaderNodePort::QShaderNodePort(pQVar4);
          }
        }
      }
      else {
        for (; pQVar10 != pQVar4; pQVar10 = pQVar10 + 0x10) {
          FUN_001f37ac(pQVar10 + 8);
        }
      }
      *(int *)((long)puVar8 + 4) = param_2;
    }
    else {
      puVar8 = (undefined8 *)FUN_00390030((long)(int)param_3,param_4);
      lVar7 = *param_1;
      lVar9 = *(long *)(lVar7 + 0x10);
      *(int *)((long)puVar8 + 4) = param_2;
      __src = (void *)(lVar7 + lVar9);
      if (*(int *)(lVar7 + 4) < param_2) {
        pvVar3 = (void *)FUN_0038efcc();
      }
      else {
        pvVar3 = (void *)(lVar7 + lVar9 + (long)param_2 * 0x10);
      }
      __dest = (void *)((long)puVar8 + puVar8[2]);
      if (cVar1 == '\0') {
        memcpy(__dest,__src,(long)pvVar3 - (long)__src);
        pQVar10 = (QShaderNodePort *)((long)__dest + ((long)pvVar3 - (long)__src));
        lVar7 = *param_1;
        if (param_2 < *(int *)(lVar7 + 4)) {
          lVar13 = *(long *)(lVar7 + 0x10);
          lVar9 = FUN_0038efcc();
          for (lVar7 = lVar7 + lVar13 + (long)param_2 * 0x10; lVar9 != lVar7; lVar7 = lVar7 + 0x10)
          {
            FUN_001f37ac(lVar7 + 8);
          }
        }
      }
      else {
        pvVar6 = __src;
        pvVar14 = __dest;
        while (pvVar6 != pvVar3) {
          pvVar6 = (void *)((long)pvVar6 + 0x10);
          if (pvVar14 != (void *)0x0) {
            FUN_0038fd50(pvVar14);
          }
          pvVar14 = (void *)((long)pvVar14 + 0x10);
        }
        pQVar10 = (QShaderNodePort *)((long)__dest + ((long)pvVar6 - (long)__src));
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; pQVar4 = (QShaderNodePort *)FUN_0038efcc(puVar8), pQVar10 != pQVar4;
            pQVar10 = pQVar10 + 0x10) {
          if (pQVar10 != (QShaderNodePort *)0x0) {
            QShaderNodePort::QShaderNodePort(pQVar10);
          }
        }
      }
      *(byte *)((long)puVar8 + 0xb) =
           *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar8 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      if (param_3 == 0 || cVar1 != '\0') {
        pQVar5 = (QArrayData *)FUN_0038efcc(pQVar12);
        for (pQVar11 = pQVar12 + *(long *)(pQVar12 + 0x10); pQVar5 != pQVar11;
            pQVar11 = pQVar11 + 0x10) {
          FUN_001f37ac(pQVar11 + 8);
        }
      }
      QArrayData::deallocate(pQVar12,0x10,8);
    }
    *param_1 = (long)puVar8;
  }
  return;
}

