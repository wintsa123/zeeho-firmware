// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextFormat 的调用。
// rea decompile_all
// name: FUN_00247210
// address: 0x247210
// body: available
// range: 0x247210-0x24745b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00247210(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QTextFormat *__src;
  QTextFormat *pQVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  QTextCharFormat *pQVar8;
  QTextFormat *pQVar9;
  QTextFormat *this;
  QTextFormat *pQVar10;
  
  puVar7 = (undefined8 *)*param_1;
  cVar3 = FUN_00229bf8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    pQVar8 = (QTextCharFormat *)((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x10)
    ;
    pQVar9 = (QTextFormat *)((long)puVar7 + puVar7[2] + (long)param_2 * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar9 != (QTextFormat *)pQVar8; pQVar8 = pQVar8 + 0x10) {
        if (pQVar8 != (QTextCharFormat *)0x0) {
          QTextCharFormat::QTextCharFormat(pQVar8);
        }
      }
    }
    else {
      for (; pQVar9 != (QTextFormat *)pQVar8; pQVar9 = pQVar9 + 0x10) {
        QTextFormat::~QTextFormat(pQVar9);
      }
    }
    *(int *)((long)puVar7 + 4) = param_2;
  }
  else {
    puVar7 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar6 = *param_1;
    pQVar9 = (QTextFormat *)((long)puVar7 + puVar7[2]);
    lVar5 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar7 + 4) = param_2;
    __src = (QTextFormat *)(lVar6 + lVar5);
    iVar2 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar2 = *(int *)(lVar6 + 4);
    }
    pQVar1 = (QTextFormat *)(lVar6 + lVar5 + (long)iVar2 * 0x10);
    if (cVar3 == '\0') {
      pQVar8 = (QTextCharFormat *)(pQVar9 + ((long)pQVar1 - (long)__src));
      memcpy(pQVar9,__src,(long)pQVar1 - (long)__src);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar6 = *(long *)(lVar5 + 0x10);
        for (pQVar9 = (QTextFormat *)(lVar5 + lVar6 + (long)param_2 * 0x10);
            pQVar9 != (QTextFormat *)(lVar5 + lVar6 + (long)iVar2 * 0x10); pQVar9 = pQVar9 + 0x10) {
          QTextFormat::~QTextFormat(pQVar9);
        }
      }
    }
    else {
      this = pQVar9;
      for (pQVar10 = __src; pQVar1 != pQVar10; pQVar10 = pQVar10 + 0x10) {
        if (this != (QTextFormat *)0x0) {
          QTextFormat::QTextFormat(this,pQVar10);
        }
        this = this + 0x10;
      }
      pQVar8 = (QTextCharFormat *)(pQVar9 + ((long)pQVar1 - (long)__src));
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar8 != (QTextCharFormat *)
                       ((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x10);
          pQVar8 = pQVar8 + 0x10) {
        if (pQVar8 != (QTextCharFormat *)0x0) {
          QTextCharFormat::QTextCharFormat(pQVar8);
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar4 = FUN_00217750();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00244564();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}

