// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_00282ec0
// address: 0x282ec0
// body: available
// range: 0x282ec0-0x283107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282ec0(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  QUrl *pQVar3;
  QUrl *pQVar4;
  QUrl *pQVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  QUrl *pQVar9;
  QUrl *this;
  
  puVar7 = (undefined8 *)*param_1;
  cVar1 = FUN_001bd1f8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      pQVar3 = (QUrl *)FUN_0026e340(puVar7);
      pQVar4 = (QUrl *)((long)puVar7 + puVar7[2] + (long)param_2 * 8);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; pQVar3 != pQVar4; pQVar3 = pQVar3 + 8) {
          if (pQVar3 != (QUrl *)0x0) {
            QUrl::QUrl(pQVar3);
          }
        }
      }
      else {
        for (; pQVar4 != pQVar3; pQVar4 = pQVar4 + 8) {
          QUrl::~QUrl(pQVar4);
        }
      }
      *(int *)((long)puVar7 + 4) = param_2;
    }
    else {
      puVar7 = (undefined8 *)FUN_00282d80((long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar8 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar7 + 4) = param_2;
      pQVar4 = (QUrl *)(lVar6 + lVar8);
      if (*(int *)(lVar6 + 4) < param_2) {
        pQVar3 = (QUrl *)FUN_0026e340();
      }
      else {
        pQVar3 = (QUrl *)(lVar6 + lVar8 + (long)param_2 * 8);
      }
      pQVar9 = (QUrl *)((long)puVar7 + puVar7[2]);
      if (cVar1 == '\0') {
        memcpy(pQVar9,pQVar4,(long)pQVar3 - (long)pQVar4);
        pQVar9 = pQVar9 + ((long)pQVar3 - (long)pQVar4);
        lVar6 = *param_1;
        if (param_2 < *(int *)(lVar6 + 4)) {
          pQVar4 = (QUrl *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)param_2 * 8);
          pQVar3 = (QUrl *)FUN_0026e340();
          for (; pQVar3 != pQVar4; pQVar4 = pQVar4 + 8) {
            QUrl::~QUrl(pQVar4);
          }
        }
      }
      else {
        pQVar5 = pQVar4;
        this = pQVar9;
        while (pQVar5 != pQVar3) {
          if (this != (QUrl *)0x0) {
            QUrl::QUrl(this,pQVar5);
          }
          this = this + 8;
          pQVar5 = pQVar5 + 8;
        }
        pQVar9 = pQVar9 + ((long)pQVar5 - (long)pQVar4);
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; pQVar4 = (QUrl *)FUN_0026e340(puVar7), pQVar9 != pQVar4; pQVar9 = pQVar9 + 8) {
          if (pQVar9 != (QUrl *)0x0) {
            QUrl::QUrl(pQVar9);
          }
        }
      }
      *(byte *)((long)puVar7 + 0xb) =
           *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar2 = FUN_001b88e8();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_0026e62c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}

