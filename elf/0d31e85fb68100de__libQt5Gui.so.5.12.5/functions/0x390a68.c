// 功能：功能未能确认；可见对 QShaderFormat::QShaderFormat、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00390a68
// address: 0x390a68
// body: available
// range: 0x390a68-0x390d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390a68(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QArrayData *pQVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  undefined8 *puVar10;
  QShaderFormat *pQVar11;
  QArrayData *pQVar12;
  QShaderFormat *this;
  size_t __n;
  void *pvVar13;
  
  puVar10 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    this = (QShaderFormat *)((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 0x28);
    pQVar11 = (QShaderFormat *)((long)puVar10 + puVar10[2] + (long)param_2 * 0x28);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; this != pQVar11; this = this + 0x28) {
        if (this != (QShaderFormat *)0x0) {
          QShaderFormat::QShaderFormat(this);
        }
      }
    }
    else {
      for (; pQVar11 != this; pQVar11 = pQVar11 + 0x28) {
        FUN_0038fd68(pQVar11);
      }
    }
    *(int *)((long)puVar10 + 4) = param_2;
  }
  else {
    puVar10 = (undefined8 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar7 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar10 + 4) = param_2;
    __src = (void *)(lVar5 + lVar7);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    pvVar1 = (void *)(lVar5 + lVar7 + (long)iVar2 * 0x28);
    __dest = (void *)((long)puVar10 + puVar10[2]);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      pQVar11 = (QShaderFormat *)((long)__dest + __n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar9 = *(long *)(lVar5 + 0x10);
        for (lVar7 = lVar5 + lVar9 + (long)param_2 * 0x28;
            lVar7 != lVar5 + lVar9 + (long)iVar2 * 0x28; lVar7 = lVar7 + 0x28) {
          FUN_0038fd68();
        }
      }
    }
    else {
      pvVar8 = __src;
      pvVar13 = __dest;
      while (pvVar8 != pvVar1) {
        pvVar8 = (void *)((long)pvVar8 + 0x28);
        if (pvVar13 != (void *)0x0) {
          FUN_0038fdd4(pvVar13);
        }
        pvVar13 = (void *)((long)pvVar13 + 0x28);
      }
      pQVar11 = (QShaderFormat *)
                ((long)__dest +
                (((ulong)((long)pvVar8 - (long)__src) >> 3) * 0xccccccccccccccd & 0x1fffffffffffffff
                ) * 0x28);
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar11 !=
             (QShaderFormat *)
             ((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 0x28);
          pQVar11 = pQVar11 + 0x28) {
        if (pQVar11 != (QShaderFormat *)0x0) {
          QShaderFormat::QShaderFormat(pQVar11);
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar10 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      if (param_3 == 0 || cVar3 != '\0') {
        lVar5 = *(long *)(pQVar12 + 0x10);
        iVar2 = *(int *)(pQVar12 + 4);
        for (pQVar6 = pQVar12 + lVar5; pQVar6 != pQVar12 + lVar5 + (long)iVar2 * 0x28;
            pQVar6 = pQVar6 + 0x28) {
          FUN_0038fd68();
        }
      }
      QArrayData::deallocate(pQVar12,0x28,8);
    }
    *param_1 = (long)puVar10;
  }
  return;
}

