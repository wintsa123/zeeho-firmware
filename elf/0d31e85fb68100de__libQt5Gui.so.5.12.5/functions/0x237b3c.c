// 功能：功能未能确认；可见对 QImageData 的调用。
// rea decompile_all
// name: QImageData::create
// address: 0x237b3c
// body: available
// range: 0x237b3c-0x237c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageData::create(unsigned char*, int, int, int, QImage::Format, bool, void (*)(void*), void*)
    */

QImageData *
QImageData::create(long param_1,int param_2,int param_3,int param_4,int param_5,byte param_6,
                  undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  QImageData *this;
  undefined1 auVar2 [16];
  
  if (((0 < param_2 && param_3 != 0) && (param_2 < 1 || -1 < param_3)) &&
     (param_1 != 0 && param_5 != 0)) {
    iVar1 = FUN_0023e328(param_5);
    auVar2 = FUN_002365e0((long)param_2,(long)param_3);
    if ((0 < auVar2._0_8_) && (0 < auVar2._8_8_)) {
      if (0 < param_4) {
        if (param_4 < (param_2 * iVar1 + 7) / 8) {
          return (QImageData *)0x0;
        }
        auVar2._8_8_ = (long)param_3 * (long)param_4;
        auVar2._0_8_ = (long)param_4;
      }
      this = operator_new(0x88);
      QImageData(this);
      FUN_00205278(this);
      *(int *)(this + 4) = param_2;
      *(int *)(this + 8) = param_3;
      *(int *)(this + 0xc) = iVar1;
      *(long *)(this + 0x10) = auVar2._8_8_;
      this[0x60] = (QImageData)((byte)this[0x60] & 0xfc | (param_6 & 1) << 1);
      *(long *)(this + 0x28) = param_1;
      *(int *)(this + 0x30) = param_5;
      *(long *)(this + 0x38) = auVar2._0_8_;
      *(undefined8 *)(this + 0x68) = param_7;
      *(undefined8 *)(this + 0x70) = param_8;
      return this;
    }
  }
  return (QImageData *)0x0;
}

