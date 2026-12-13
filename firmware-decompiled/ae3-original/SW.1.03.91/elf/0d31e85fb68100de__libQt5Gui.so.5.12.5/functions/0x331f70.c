// 功能：QRasterPaintEngine：绘制 Polygon。
// rea decompile_all
// name: QRasterPaintEngine::drawPolygon
// address: 0x331f70
// body: available
// range: 0x331f70-0x33228f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawPolygon(QPoint const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QRasterPaintEngine::drawPolygon(QRasterPaintEngine *this,int *param_1,uint param_2,uint param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar13;
  int *piVar12;
  undefined8 local_10f8;
  undefined1 *puStack_10f0;
  uint local_10e8;
  uint uStack_10e4;
  uint local_10b8;
  uint local_10b4;
  undefined1 *local_10b0;
  undefined1 local_10a8 [2048];
  undefined8 local_8a8;
  undefined8 local_8a0;
  byte local_834;
  
  lVar9 = FUN_003289a0();
  if (param_4 != 3) {
    if (param_2 == 5) {
      if (*param_1 != param_1[8]) goto LAB_00332084;
      bVar7 = param_1[1] == param_1[9];
    }
    else {
      bVar7 = param_2 == 4;
    }
    if (((((bVar7) && (iVar2 = *param_1, iVar2 == param_1[6])) &&
         (iVar3 = param_1[2], iVar3 == param_1[4])) &&
        ((iVar4 = param_1[1], iVar4 == param_1[3] && (iVar5 = param_1[5], iVar5 == param_1[7])))) &&
       ((iVar2 < iVar3 && (iVar4 < iVar5)))) {
      local_8a0 = (double)CONCAT44(iVar5 + -1,iVar3 + -1);
      local_8a8 = (double)CONCAT44(iVar4,iVar2);
      (**(code **)(*(long *)this + 0x28))(this,&local_8a8,1);
      return;
    }
  }
LAB_00332084:
  lVar11 = *(long *)(this + 0x18);
  FUN_003346f8(this);
  if ((param_4 != 3) && (FUN_00334770(this), *(long *)(lVar9 + 0x2e8) != 0)) {
    FUN_00332bc0(this);
    lVar10 = *(long *)(lVar11 + 0x208);
    *(undefined1 *)(lVar10 + 0x110) = 1;
    *(undefined4 *)(lVar10 + 4) = 0;
    *(undefined4 *)(lVar10 + 0x14) = 0;
    *(undefined4 *)(lVar10 + 0x24) = 0;
    *(undefined4 *)(lVar10 + 0x34) = 0;
    *(undefined4 *)(lVar10 + 0x44) = 0;
    *(uint *)(lVar10 + 0xa0) = (uint)(param_4 != 1) << 1;
    *(undefined4 *)(lVar10 + 0xa8) = 0;
    local_8a8 = (double)*param_1;
    local_8a0 = (double)param_1[1];
    FUN_0031d5b8(lVar10,&local_8a8);
    piVar12 = param_1;
    do {
      piVar13 = piVar12 + 2;
      local_8a8 = (double)*piVar13;
      local_8a0 = (double)piVar12[3];
      FUN_0031d488(*(undefined8 *)(lVar11 + 0x208),&local_8a8);
      piVar12 = piVar13;
    } while (piVar13 < param_1 + (long)(int)param_2 * 2 + -2);
    FUN_0031ce38(*(undefined8 *)(lVar11 + 0x208));
    cVar8 = FUN_00332c0c(lVar11,*(long *)(lVar11 + 0x208) + 0x60,0);
    uVar1 = *(undefined8 *)(lVar9 + 0x2e8);
    if (cVar8 != '\0') {
      uVar1 = *(undefined8 *)(lVar9 + 0x2f0);
    }
    lVar10 = *(long *)(lVar11 + 0x208) + 0x80;
    if (*(char *)(*(long *)(lVar11 + 0x208) + 0x110) == '\0') {
      lVar10 = 0;
    }
    FUN_0032b648(lVar11,lVar10,uVar1,lVar9 + 0x2e0,*(undefined8 *)(lVar11 + 0x210));
  }
  if (*(long *)(lVar9 + 0x1d8) != 0) {
    uVar6 = param_2 * 2;
    local_10b4 = uVar6;
    if ((int)uVar6 < 0x101) {
      local_10b0 = local_10a8;
      local_10b8 = 0x100;
    }
    else {
      local_10b0 = malloc(-(ulong)((param_2 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                          (ulong)uVar6 << 3);
      local_10b8 = uVar6;
    }
    for (lVar10 = 0; (int)lVar10 < (int)uVar6; lVar10 = lVar10 + 1) {
      *(double *)(local_10b0 + lVar10 * 8) = (double)param_1[lVar10];
    }
    if (param_4 < 4) {
      uStack_10e4 = (uint)*(ushort *)(&DAT_00438112 + (ulong)param_4 * 2);
    }
    else {
      uStack_10e4 = 0;
    }
    local_10f8 = 0;
    puStack_10f0 = local_10b0;
    local_10e8 = param_2;
    if ((*(byte *)(lVar9 + 0x3fc) >> 1 & 1) == 0) {
      QPaintEngineEx::stroke((QVectorPath *)this,(QPen *)&local_10f8);
    }
    else {
      FUN_00332b10(&local_8a8,lVar9,lVar11 + 0x218,lVar11 + 0x228);
      local_834 = *(byte *)(lVar9 + 0x3fc) >> 5 & 1;
      FUN_00301da8(&local_8a8,(QVectorPath *)&local_10f8);
      FUN_00332b44(&local_8a8);
    }
    QVectorPath::~QVectorPath((QVectorPath *)&local_10f8);
    if (local_10b0 != local_10a8) {
      free(local_10b0);
    }
  }
  return;
}

