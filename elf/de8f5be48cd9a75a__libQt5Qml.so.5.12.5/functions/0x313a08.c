// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty 的调用。
// rea decompile_all
// name: FUN_00313a08
// address: 0x313a08
// body: available
// range: 0x313a08-0x313c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00313a08(long *param_1,uint param_2,uint param_3)

{
  QQmlProperty *pQVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  QQmlProperty *pQVar7;
  long lVar8;
  QQmlProperty *pQVar9;
  uint *puVar10;
  QQmlProperty *pQVar11;
  QArrayData *pQVar12;
  size_t __n;
  QQmlProperty *this;
  
  puVar10 = (uint *)*param_1;
  uVar2 = *puVar10;
  if (param_3 == 0) {
    puVar10 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar10[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    pQVar11 = (QQmlProperty *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 8);
    pQVar7 = (QQmlProperty *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)param_2 * 8);
    if ((int)puVar10[1] < (int)param_2) {
      for (; pQVar11 != pQVar7; pQVar11 = pQVar11 + 8) {
        if (pQVar11 != (QQmlProperty *)0x0) {
          QQmlProperty::QQmlProperty(pQVar11);
        }
      }
    }
    else {
      for (; pQVar7 != pQVar11; pQVar7 = pQVar7 + 8) {
        QQmlProperty::~QQmlProperty(pQVar7);
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (uint *)QArrayData::allocate(8,8,(long)(int)param_3);
    lVar6 = *param_1;
    lVar8 = *(long *)(lVar6 + 0x10);
    puVar10[1] = param_2;
    pQVar7 = (QQmlProperty *)(lVar6 + lVar8);
    uVar4 = param_2;
    if ((int)*(uint *)(lVar6 + 4) < (int)param_2) {
      uVar4 = *(uint *)(lVar6 + 4);
    }
    pQVar1 = (QQmlProperty *)(lVar6 + lVar8 + (long)(int)uVar4 * 8);
    pQVar11 = (QQmlProperty *)((long)puVar10 + *(long *)(puVar10 + 4));
    if (uVar2 < 2) {
      __n = (long)pQVar1 - (long)pQVar7;
      memcpy(pQVar11,pQVar7,__n);
      pQVar11 = pQVar11 + __n;
      lVar6 = *param_1;
      iVar3 = *(int *)(lVar6 + 4);
      if ((int)param_2 < iVar3) {
        lVar8 = *(long *)(lVar6 + 0x10);
        for (pQVar7 = (QQmlProperty *)(lVar6 + lVar8 + (long)(int)param_2 * 8);
            pQVar7 != (QQmlProperty *)(lVar6 + lVar8 + (long)iVar3 * 8); pQVar7 = pQVar7 + 8) {
          QQmlProperty::~QQmlProperty(pQVar7);
        }
      }
    }
    else {
      pQVar9 = pQVar7;
      this = pQVar11;
      while (pQVar9 != pQVar1) {
        if (this != (QQmlProperty *)0x0) {
          QQmlProperty::QQmlProperty(this,pQVar9);
        }
        this = this + 8;
        pQVar9 = pQVar9 + 8;
      }
      pQVar11 = pQVar11 + ((long)pQVar9 - (long)pQVar7);
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      for (; pQVar11 !=
             (QQmlProperty *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 8);
          pQVar11 = pQVar11 + 8) {
        if (pQVar11 != (QQmlProperty *)0x0) {
          QQmlProperty::QQmlProperty(pQVar11);
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar10 != (uint *)*param_1) {
    cVar5 = FUN_001b88e8();
    if (cVar5 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      if (param_3 == 0 || 1 < uVar2) {
        lVar6 = *(long *)(pQVar12 + 0x10);
        iVar3 = *(int *)(pQVar12 + 4);
        for (pQVar7 = (QQmlProperty *)(pQVar12 + lVar6);
            pQVar7 != (QQmlProperty *)(pQVar12 + lVar6 + (long)iVar3 * 8); pQVar7 = pQVar7 + 8) {
          QQmlProperty::~QQmlProperty(pQVar7);
        }
      }
      QArrayData::deallocate(pQVar12,8,8);
    }
    *param_1 = (long)puVar10;
  }
  return;
}

