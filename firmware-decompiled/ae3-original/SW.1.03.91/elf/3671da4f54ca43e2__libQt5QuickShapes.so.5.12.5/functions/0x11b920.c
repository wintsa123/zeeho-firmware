// 功能：功能未能确认；可见对 QBrush、QPen 的调用。
// rea decompile_all
// name: FUN_0011b920
// address: 0x11b920
// body: available
// range: 0x11b920-0x11bb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b920(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QPainterPath *pQVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  QPainterPath *pQVar8;
  QPainterPath *pQVar9;
  QPainterPath *pQVar10;
  
  puVar6 = (undefined8 *)*param_1;
  cVar3 = FUN_0011603c(puVar6);
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    pQVar9 = (QPainterPath *)((long)puVar6 + puVar6[2] + (long)*(int *)((long)puVar6 + 4) * 0x20);
    pQVar8 = (QPainterPath *)((long)puVar6 + puVar6[2] + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar9 != pQVar8; pQVar9 = pQVar9 + 0x20) {
        if (pQVar9 != (QPainterPath *)0x0) {
          *(undefined8 *)pQVar9 = 0;
          *(undefined8 *)(pQVar9 + 8) = 0;
          *(undefined4 *)(pQVar9 + 0x10) = 0;
          *(undefined8 *)(pQVar9 + 0x18) = 0;
          FUN_0011b8f4(pQVar9);
        }
      }
    }
    else {
      for (; pQVar9 != pQVar8; pQVar8 = pQVar8 + 0x20) {
        QBrush::~QBrush((QBrush *)(pQVar8 + 0x18));
        QPen::~QPen((QPen *)(pQVar8 + 8));
        QPainterPath::~QPainterPath(pQVar8);
      }
    }
    *(int *)((long)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined8 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    lVar7 = puVar6[2];
    lVar4 = *param_1;
    lVar5 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar6 + 4) = param_2;
    pQVar8 = (QPainterPath *)(lVar4 + lVar5);
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    pQVar1 = (QPainterPath *)(lVar4 + lVar5 + (long)iVar2 * 0x20);
    pQVar9 = (QPainterPath *)((long)puVar6 + lVar7);
    for (pQVar10 = pQVar8; pQVar1 != pQVar10; pQVar10 = pQVar10 + 0x20) {
      if (pQVar9 != (QPainterPath *)0x0) {
        QPainterPath::QPainterPath(pQVar9,pQVar10);
        QPen::QPen((QPen *)(pQVar9 + 8),(QPen *)(pQVar10 + 8));
        *(undefined4 *)(pQVar9 + 0x10) = *(undefined4 *)(pQVar10 + 0x10);
        QBrush::QBrush((QBrush *)(pQVar9 + 0x18),(QBrush *)(pQVar10 + 0x18));
      }
      pQVar9 = pQVar9 + 0x20;
    }
    pQVar8 = (QPainterPath *)((long)puVar6 + lVar7) + ((long)pQVar1 - (long)pQVar8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar8 != (QPainterPath *)
                       ((long)puVar6 + puVar6[2] + (long)*(int *)((long)puVar6 + 4) * 0x20);
          pQVar8 = pQVar8 + 0x20) {
        if (pQVar8 != (QPainterPath *)0x0) {
          *(undefined8 *)pQVar8 = 0;
          *(undefined8 *)(pQVar8 + 8) = 0;
          *(undefined4 *)(pQVar8 + 0x10) = 0;
          *(undefined8 *)(pQVar8 + 0x18) = 0;
          FUN_0011b8f4(pQVar8);
        }
      }
    }
    *(byte *)((long)puVar6 + 0xb) =
         *(byte *)((long)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar6) {
    cVar3 = FUN_00115fbc();
    if (cVar3 == '\0') {
      FUN_0011ab68(*param_1);
    }
    *param_1 = (long)puVar6;
  }
  return;
}

