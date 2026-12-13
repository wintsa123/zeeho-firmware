// 功能：QRasterPaintEngine：绘制 StaticTextItem。
// rea decompile_all
// name: QRasterPaintEngine::drawStaticTextItem
// address: 0x330d00
// body: available
// range: 0x330d00-0x330edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawStaticTextItem(QStaticTextItem*) */

void __thiscall
QRasterPaintEngine::drawStaticTextItem(QRasterPaintEngine *this,QStaticTextItem *param_1)

{
  QStaticTextItem QVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char local_121;
  undefined1 local_110 [16];
  long local_100;
  long local_f8;
  int local_f0;
  QFont aQStack_e8 [16];
  undefined4 local_d8;
  undefined8 local_d4;
  undefined2 local_cc;
  byte local_c8;
  long local_c0;
  long local_b8;
  QTransform aQStack_b0 [88];
  QRect aQStack_58 [88];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  FUN_003346f8();
  FUN_00332bd4(this);
  lVar4 = FUN_003289a0(this);
  FUN_00332b08(aQStack_b0,lVar4 + 0xd0);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  cVar2 = (**(code **)(*(long *)this + 0x198))(this,uVar5,aQStack_b0);
  if (cVar2 == '\0') {
    iVar3 = QTransform::type(aQStack_b0);
    if (iVar3 < 0x10) {
      QTransform::inverted((bool *)aQStack_b0);
      if (local_121 != '\0') {
        clipBoundingRect(this);
        local_110 = QTransform::mapRect(aQStack_58);
        FUN_0024c478((QStaticTextItem *)&local_100,local_110);
        uVar5 = FUN_00328e5c((QStaticTextItem *)&local_100,*(undefined8 *)(param_1 + 0x40),
                             *(undefined8 *)(param_1 + 8),*(undefined8 *)param_1,
                             *(undefined4 *)(param_1 + 0x10));
        local_100 = *(long *)param_1;
        local_f8 = *(long *)(param_1 + 8);
        local_f0 = *(int *)(param_1 + 0x10);
        QFont::QFont(aQStack_e8,(QFont *)(param_1 + 0x18));
        local_d8 = *(undefined4 *)(param_1 + 0x28);
        local_d4 = *(undefined8 *)(param_1 + 0x2c);
        local_cc = *(undefined2 *)(param_1 + 0x34);
        QVar1 = param_1[0x38];
        local_c8 = local_c8 & 0xf8 |
                   (byte)QVar1 & 1 | ((byte)QVar1 >> 1 & 1) << 1 | ((byte)QVar1 >> 2 & 1) << 2;
        local_c0 = *(long *)(param_1 + 0x40);
        if (local_c0 != 0) {
          FUN_00205278(local_c0 + 0xc);
        }
        local_b8 = *(long *)(param_1 + 0x48);
        if (local_b8 != 0) {
          FUN_00205278(local_b8 + 8);
        }
        local_f0 = (int)uVar5;
        local_f8 = local_f8 + (long)local_f0 * 4;
        local_100 = local_100 + (long)local_f0 * 8;
        local_f0 = (int)((ulong)uVar5 >> 0x20) - local_f0;
        QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,(QStaticTextItem *)&local_100);
        FUN_002cb610((QStaticTextItem *)&local_100);
      }
    }
    else {
      QPaintEngineEx::drawStaticTextItem((QPaintEngineEx *)this,param_1);
    }
  }
  else {
    (**(code **)(*(long *)this + 0x1b0))
              (this,*(undefined4 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8),
               *(undefined8 *)param_1,uVar5);
  }
  return;
}

