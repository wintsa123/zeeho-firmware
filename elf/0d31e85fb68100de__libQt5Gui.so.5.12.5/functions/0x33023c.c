// 功能：功能未能确认；可见对 QPixmap::handle、QPen::brush 的调用。
// rea decompile_all
// name: QRasterPaintEngine::begin
// address: 0x33023c
// body: available
// range: 0x33023c-0x330407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::begin(QPaintDevice*) */

void __thiscall QRasterPaintEngine::begin(QRasterPaintEngine *this,QPaintDevice *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long *plVar9;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  plVar9 = *(long **)(this + 0x18);
  iVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar1 == 2) {
    plVar3 = (long *)QPixmap::handle((QPixmap *)param_1);
    if ((*(uint *)((long)plVar3 + 0x24) & 0xfffffffd) == 0) {
      lVar4 = (**(code **)(*plVar3 + 0xb0))();
      plVar9[0x40] = lVar4;
    }
  }
  else {
    plVar9[0x40] = (long)param_1;
  }
  plVar9[1] = plVar9[0x40];
  (**(code **)(*plVar9 + 0x10))(plVar9);
  lVar4 = FUN_003289a0(this);
  FUN_00332bc0(this);
  lVar5 = plVar9[0x41];
  lVar6 = plVar9[0x43];
  lVar8 = plVar9[0x44];
  *(long *)(lVar5 + 0x50) = lVar6;
  *(long *)(lVar5 + 0x58) = lVar8;
  iVar1 = (int)lVar6;
  if (0x7ffe < *(int *)(lVar5 + 0x58) - iVar1) {
    *(int *)(lVar5 + 0x58) = iVar1 + 0x7ffe;
  }
  if (0x7ffe < *(int *)(lVar5 + 0x5c) - *(int *)(lVar5 + 0x54)) {
    *(int *)(lVar5 + 0x5c) = *(int *)(lVar5 + 0x54) + 0x7ffe;
  }
  FUN_0035c5b0(plVar9[0xbf],plVar9 + 0x43);
  FUN_0032c75c(lVar4 + 0x1d0,plVar9[0x42],this);
  QPen::brush();
  FUN_0032fdb8(lVar4 + 0x1d0,(QBrush *)&local_20,*(undefined4 *)(lVar4 + 0x3e0),
               *(undefined4 *)(lVar4 + 0x1bc));
  QBrush::~QBrush((QBrush *)&local_20);
  *(long **)(lVar4 + 0x2c8) = plVar9 + 0x47;
  FUN_0024c478((QBrush *)&local_20,plVar9 + 0x43);
  plVar9[0x4a] = local_20;
  plVar9[0x4b] = lStack_18;
  plVar9[0x4c] = local_10;
  plVar9[0x4d] = lStack_8;
  FUN_0032c75c(lVar4 + 0x2e0,plVar9[0x42],this);
  FUN_0032fdb8(lVar4 + 0x2e0,lVar4 + 0x48,*(undefined4 *)(lVar4 + 0x3e0),
               *(undefined4 *)(lVar4 + 0x1bc));
  puVar7 = *(uint **)(this + 8);
  *(undefined4 *)(plVar9[0x42] + 0xc) = 0;
  *puVar7 = *puVar7 | 4;
  uVar2 = 1;
  if ((*(byte *)((long)plVar9 + 0x5f4) & 1) == 0) {
    uVar2 = 2;
  }
  *(undefined4 *)(plVar9 + 0xbc) = uVar2;
  this[0x14] = (QRasterPaintEngine)((byte)this[0x14] | 1);
  return;
}

