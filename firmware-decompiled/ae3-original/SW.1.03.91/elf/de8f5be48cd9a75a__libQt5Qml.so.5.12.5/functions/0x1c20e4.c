// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_001c20e4
// address: 0x1c20e4
// body: available
// range: 0x1c20e4-0x1c233b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c20e4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QVariant *pQVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QVariant *pQVar6;
  QVariant *pQVar7;
  QVariant *pQVar8;
  long lVar9;
  undefined8 *puVar10;
  size_t __n;
  QVariant *this;
  
  puVar10 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    pQVar6 = (QVariant *)((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 0x10);
    pQVar7 = (QVariant *)((long)puVar10 + puVar10[2] + (long)param_2 * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar7 != pQVar6; pQVar6 = pQVar6 + 0x10) {
        if (pQVar6 != (QVariant *)0x0) {
          *(undefined8 *)pQVar6 = 0;
          *(undefined4 *)(pQVar6 + 8) = 0x80000000;
        }
      }
    }
    else {
      for (; pQVar6 != pQVar7; pQVar7 = pQVar7 + 0x10) {
        QVariant::~QVariant(pQVar7);
      }
    }
    *(int *)((long)puVar10 + 4) = param_2;
  }
  else {
    puVar10 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar9 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar10 + 4) = param_2;
    pQVar6 = (QVariant *)(lVar5 + lVar9);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    pQVar1 = (QVariant *)(lVar5 + lVar9 + (long)iVar2 * 0x10);
    pQVar7 = (QVariant *)((long)puVar10 + puVar10[2]);
    if (cVar3 == '\0') {
      __n = (long)pQVar1 - (long)pQVar6;
      memcpy(pQVar7,pQVar6,__n);
      pQVar7 = pQVar7 + __n;
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar9 = *(long *)(lVar5 + 0x10);
        for (pQVar6 = (QVariant *)(lVar5 + lVar9 + (long)param_2 * 0x10);
            pQVar6 != (QVariant *)(lVar5 + lVar9 + (long)iVar2 * 0x10); pQVar6 = pQVar6 + 0x10) {
          QVariant::~QVariant(pQVar6);
        }
      }
    }
    else {
      this = pQVar7;
      for (pQVar8 = pQVar6; pQVar8 != pQVar1; pQVar8 = pQVar8 + 0x10) {
        if (this != (QVariant *)0x0) {
          QVariant::QVariant(this,pQVar8);
        }
        this = this + 0x10;
      }
      pQVar7 = pQVar7 + ((long)pQVar8 - (long)pQVar6);
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; pQVar7 != (QVariant *)
                       ((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 0x10);
          pQVar7 = pQVar7 + 0x10) {
        if (pQVar7 != (QVariant *)0x0) {
          *(undefined8 *)pQVar7 = 0;
          *(undefined4 *)(pQVar7 + 8) = 0x80000000;
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar10 != (undefined8 *)*param_1) {
    cVar4 = FUN_001b88e8();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_001beabc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar10;
  }
  return;
}

