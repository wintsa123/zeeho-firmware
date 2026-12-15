// 功能：功能未能确认；可见对 QImageData、QColor::QColor 的调用。
// rea decompile_all
// name: QImageData::create
// address: 0x238de0
// body: available
// range: 0x238de0-0x238f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageData::create(QSize const&, QImage::Format) */

QImageData * QImageData::create(int *param_1,int param_2)

{
  QImageData *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QImageData *this;
  undefined4 *puVar6;
  long lVar7;
  void *pvVar8;
  size_t __size;
  undefined1 auVar9 [16];
  QColor aQStack_10 [16];
  
  iVar2 = *param_1;
  if (((-1 < iVar2) && (iVar3 = param_1[1], -1 < iVar3)) && (param_2 != 0)) {
    iVar4 = FUN_0023e328(param_2);
    if ((long)iVar3 != 0) {
      auVar9 = FUN_002365e0((long)iVar2,(long)iVar3,(long)iVar4);
      __size = auVar9._8_8_;
      if ((0 < auVar9._0_8_) && (0 < (long)__size)) {
        this = operator_new(0x88);
        QImageData(this);
        if (param_2 - 1U < 2) {
          pQVar1 = this + 0x20;
          FUN_0023f5a0(pQVar1,2);
          QColor::QColor(aQStack_10,2);
          puVar6 = (undefined4 *)FUN_0023f5c8(pQVar1);
          uVar5 = QColor::rgba(aQStack_10);
          *puVar6 = uVar5;
          QColor::QColor(aQStack_10,3);
          lVar7 = FUN_0023f5c8(pQVar1);
          uVar5 = QColor::rgba(aQStack_10);
          *(undefined4 *)(lVar7 + 4) = uVar5;
        }
        *(int *)(this + 4) = iVar2;
        *(int *)(this + 8) = iVar3;
        *(int *)(this + 0xc) = iVar4;
        *(size_t *)(this + 0x10) = __size;
        *(int *)(this + 0x30) = param_2;
        *(long *)(this + 0x38) = auVar9._0_8_;
        this[0x60] = (QImageData)((byte)this[0x60] & 0xf3);
        pvVar8 = malloc(__size);
        *(void **)(this + 0x28) = pvVar8;
        if (pvVar8 != (void *)0x0) {
          FUN_00205278(this);
          return this;
        }
        ~QImageData(this);
        operator_delete(this);
      }
    }
  }
  return (QImageData *)0x0;
}

