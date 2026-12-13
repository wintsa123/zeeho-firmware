// 功能：功能未能确认；可见对 QBrush、QPen 的调用。
// rea decompile_all
// name: FUN_0011b610
// address: 0x11b610
// body: available
// range: 0x11b610-0x11b86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b610(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  puVar7 = (undefined8 *)*param_1;
  cVar4 = FUN_0011603c(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    puVar10 = (undefined8 *)((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x40);
    puVar9 = (undefined8 *)((long)puVar7 + puVar7[2] + (long)param_2 * 0x40);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar10 != puVar9; puVar10 = puVar10 + 8) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          puVar10[4] = 0;
          puVar10[5] = 0;
          puVar10[6] = 0;
          puVar10[7] = 0;
          FUN_0011b5d8(puVar10);
        }
      }
    }
    else {
      for (; puVar10 != puVar9; puVar9 = puVar9 + 8) {
        QBrush::~QBrush((QBrush *)(puVar9 + 6));
        QPen::~QPen((QPen *)(puVar9 + 2));
        QPainterPath::~QPainterPath((QPainterPath *)(puVar9 + 1));
      }
    }
    *(int *)((long)puVar7 + 4) = param_2;
  }
  else {
    puVar7 = (undefined8 *)QArrayData::allocate(0x40,8,(long)(int)param_3,param_4);
    lVar8 = puVar7[2];
    lVar5 = *param_1;
    lVar6 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar7 + 4) = param_2;
    puVar1 = (undefined4 *)(lVar5 + lVar6);
    iVar3 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar3 = *(int *)(lVar5 + 4);
    }
    puVar2 = (undefined4 *)(lVar5 + lVar6 + (long)iVar3 * 0x40);
    puVar11 = (undefined4 *)((long)puVar7 + lVar8);
    puVar12 = puVar1;
    while (puVar2 != puVar12) {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = *puVar12;
        QPainterPath::QPainterPath((QPainterPath *)(puVar11 + 2),(QPainterPath *)(puVar12 + 2));
        QPen::QPen((QPen *)(puVar11 + 4),(QPen *)(puVar12 + 4));
        uVar13 = puVar12[6];
        puVar11[7] = puVar12[7];
        *(undefined8 *)(puVar11 + 8) = *(undefined8 *)(puVar12 + 8);
        puVar11[6] = uVar13;
        *(undefined2 *)(puVar11 + 10) = *(undefined2 *)(puVar12 + 10);
        QBrush::QBrush((QBrush *)(puVar11 + 0xc),(QBrush *)(puVar12 + 0xc));
        puVar11[0xe] = puVar12[0xe];
      }
      puVar11 = puVar11 + 0x10;
      puVar12 = puVar12 + 0x10;
    }
    puVar9 = (undefined8 *)((long)puVar7 + lVar8 + ((long)puVar2 - (long)puVar1));
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar9 != (undefined8 *)
                       ((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x40);
          puVar9 = puVar9 + 8) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[4] = 0;
          puVar9[5] = 0;
          puVar9[6] = 0;
          puVar9[7] = 0;
          FUN_0011b5d8(puVar9);
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar7) {
    cVar4 = FUN_00115fbc();
    if (cVar4 == '\0') {
      FUN_0011abd4(*param_1);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

