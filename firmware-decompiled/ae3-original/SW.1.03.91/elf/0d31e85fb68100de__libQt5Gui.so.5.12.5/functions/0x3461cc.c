// 功能：QPainterPath：添加 文本。
// rea decompile_all
// name: QPainterPath::addText
// address: 0x3461cc
// body: available
// range: 0x3461cc-0x3465c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::addText(QPointF const&, QFont const&, QString const&) */

void __thiscall
QPainterPath::addText(QPainterPath *this,QPointF *param_1,QFont *param_2,QString *param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  long *local_578;
  double local_570;
  double dStack_568;
  double local_560;
  double dStack_558;
  long local_550;
  long local_548;
  long local_540;
  long local_538;
  long local_530;
  uint local_528;
  undefined4 uStack_524;
  uint local_520;
  uint local_51c;
  uchar *local_518;
  uchar local_510 [256];
  uint local_410;
  uint local_40c;
  int *local_408;
  int aiStack_400 [256];
  
  if (*(int *)(*(long *)param_3 + 4) == 0) {
    return;
  }
  FUN_003470b8();
  detach(this);
  QTextLayout::QTextLayout((QTextLayout *)&local_578,param_3,param_2,(QPaintDevice *)0x0);
  QTextLayout::setCacheEnabled((QTextLayout *)&local_578,true);
  QTextLayout::beginLayout((QTextLayout *)&local_578);
  QTextLayout::createLine((QTextLayout *)&local_578);
  QTextLayout::endLayout((QTextLayout *)&local_578);
  cVar3 = FUN_001f4c20(*local_578);
  if (cVar3 != '\0') {
    uVar2 = *(uint *)(*local_578 + 8);
    if ((uVar2 & 0x7fffffff) == 0) {
      lVar5 = QArrayData::allocate(0x2c,8,0,2);
      *local_578 = lVar5;
    }
    else {
      FUN_00291498(local_578,*(undefined4 *)(*local_578 + 4),uVar2 & 0x7fffffff,0);
    }
  }
  if (((*(uint *)(*local_578 + *(long *)(*local_578 + 0x10) + 0x28) & 0xfffffff) != 0) &&
     ((long *)local_578[0x13] != (long *)0x0)) {
    dVar7 = *(double *)param_1;
    dVar9 = *(double *)(param_1 + 8);
    uVar2 = *(uint *)(*(long *)local_578[0x13] + 4);
    local_51c = uVar2;
    local_40c = uVar2;
    if ((int)uVar2 < 0x101) {
      local_408 = aiStack_400;
      local_410 = 0x100;
      local_518 = local_510;
      local_520 = 0x100;
    }
    else {
      local_408 = malloc(-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
      local_410 = uVar2;
      local_518 = malloc((long)(int)uVar2);
      local_520 = uVar2;
    }
    for (lVar5 = 0; (int)lVar5 < (int)uVar2; lVar5 = lVar5 + 1) {
      local_518[lVar5] =
           *(uchar *)(*(long *)local_578[0x13] + lVar5 * 0x20 +
                      *(long *)(*(long *)local_578[0x13] + 0x10) + 6);
    }
    QTextEngine::bidiReorder(uVar2,local_518,local_408);
    for (lVar5 = 0; (int)lVar5 < (int)uVar2; lVar5 = lVar5 + 1) {
      plVar6 = (long *)local_578[0x13];
      lVar1 = *plVar6 + *(long *)(*plVar6 + 0x10) + (long)local_408[lVar5] * 0x20;
      if ((*(byte *)(lVar1 + 5) & 0xf) < 7) {
        local_530 = (long)*(int *)(lVar1 + 0x1c);
        local_538 = local_530 * 4;
        local_540 = local_538 + plVar6[6];
        _local_528 = CONCAT44((int)((ulong)plVar6[9] >> 0x20),(uint)*(ushort *)(lVar1 + 8));
        local_548 = plVar6[5] + local_538;
        local_550 = plVar6[4] + local_530 * 8;
        local_530 = local_530 + plVar6[8];
        local_538 = plVar6[7] + local_538;
        plVar6 = (long *)QFontPrivate::engineForScript
                                   (*(QFontPrivate **)param_2,(uint)*(byte *)(lVar1 + 4));
        (**(code **)(*plVar6 + 0x78))(dVar7,dVar9,plVar6,&local_550,this,*(byte *)(lVar1 + 6) & 1);
        iVar4 = (**(code **)(*plVar6 + 0x118))(plVar6);
        dVar8 = (double)iVar4 * 0.015625;
        if ((*(byte *)(*(long *)param_2 + 0x48) & 1) != 0) {
          iVar4 = (**(code **)(*plVar6 + 0x120))(plVar6);
          dStack_568 = dVar9 + (double)iVar4 * 0.015625;
          local_560 = (double)*(int *)(lVar1 + 0x18) * 0.015625;
          local_570 = dVar7;
          dStack_558 = dVar8;
          addRect(this,(QRectF *)&local_570);
        }
        if ((*(byte *)(*(long *)param_2 + 0x48) >> 1 & 1) != 0) {
          iVar4 = (**(code **)(*plVar6 + 0xe8))(plVar6);
          local_560 = (double)*(int *)(lVar1 + 0x18) * 0.015625;
          dStack_568 = dVar9 - ((double)iVar4 * 0.015625 + 1.0);
          local_570 = dVar7;
          dStack_558 = dVar8;
          addRect(this,(QRectF *)&local_570);
        }
        if ((*(byte *)(*(long *)param_2 + 0x48) >> 2 & 1) != 0) {
          iVar4 = (**(code **)(*plVar6 + 0xe8))(plVar6);
          local_560 = (double)*(int *)(lVar1 + 0x18) * 0.015625;
          dStack_568 = dVar9 - ((double)iVar4 * 0.015625) / 3.0;
          local_570 = dVar7;
          dStack_558 = dVar8;
          addRect(this,(QRectF *)&local_570);
        }
      }
      dVar7 = dVar7 + (double)*(int *)(lVar1 + 0x18) * 0.015625;
    }
    if (local_518 != local_510) {
      free(local_518);
    }
    if (local_408 != aiStack_400) {
      free(local_408);
    }
  }
  QTextLayout::~QTextLayout((QTextLayout *)&local_578);
  return;
}

