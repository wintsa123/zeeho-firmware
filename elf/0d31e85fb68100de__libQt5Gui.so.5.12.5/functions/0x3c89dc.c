// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex、QPersistentModelIndex 的调用。
// rea decompile_all
// name: FUN_003c89dc
// address: 0x3c89dc
// body: available
// range: 0x3c89dc-0x3c8c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c89dc(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QPersistentModelIndex *pQVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QPersistentModelIndex *pQVar6;
  long lVar7;
  QPersistentModelIndex *pQVar8;
  undefined8 *puVar9;
  QPersistentModelIndex *pQVar10;
  size_t __n;
  QPersistentModelIndex *this;
  
  puVar9 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    pQVar10 = (QPersistentModelIndex *)
              ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
    pQVar6 = (QPersistentModelIndex *)((long)puVar9 + puVar9[2] + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar6 != pQVar10; pQVar10 = pQVar10 + 8) {
        if (pQVar10 != (QPersistentModelIndex *)0x0) {
          QPersistentModelIndex::QPersistentModelIndex(pQVar10);
        }
      }
    }
    else {
      for (; pQVar6 != pQVar10; pQVar6 = pQVar6 + 8) {
        QPersistentModelIndex::~QPersistentModelIndex(pQVar6);
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar7 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    pQVar6 = (QPersistentModelIndex *)(lVar5 + lVar7);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    pQVar1 = (QPersistentModelIndex *)(lVar5 + lVar7 + (long)iVar2 * 8);
    pQVar10 = (QPersistentModelIndex *)((long)puVar9 + puVar9[2]);
    if (cVar3 == '\0') {
      __n = (long)pQVar1 - (long)pQVar6;
      memcpy(pQVar10,pQVar6,__n);
      pQVar10 = pQVar10 + __n;
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar7 = *(long *)(lVar5 + 0x10);
        for (pQVar6 = (QPersistentModelIndex *)(lVar5 + lVar7 + (long)param_2 * 8);
            pQVar6 != (QPersistentModelIndex *)(lVar5 + lVar7 + (long)iVar2 * 8);
            pQVar6 = pQVar6 + 8) {
          QPersistentModelIndex::~QPersistentModelIndex(pQVar6);
        }
      }
    }
    else {
      pQVar8 = pQVar6;
      this = pQVar10;
      while (pQVar8 != pQVar1) {
        if (this != (QPersistentModelIndex *)0x0) {
          QPersistentModelIndex::QPersistentModelIndex(this,pQVar8);
        }
        this = this + 8;
        pQVar8 = pQVar8 + 8;
      }
      pQVar10 = pQVar10 + ((long)pQVar8 - (long)pQVar6);
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar10 !=
             (QPersistentModelIndex *)
             ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
          pQVar10 = pQVar10 + 8) {
        if (pQVar10 != (QPersistentModelIndex *)0x0) {
          QPersistentModelIndex::QPersistentModelIndex(pQVar10);
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_003c0e84();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

