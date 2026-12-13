// 功能：功能未能确认；可见对 QImage::QImage、QColor::QColor 的调用。
// rea decompile_all
// name: FUN_00123038
// address: 0x123038
// body: available
// range: 0x123038-0x123133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_00123038(QImage *param_1,long param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  QColor aQStack_30 [16];
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if ((param_2 != 0) && (*(char *)(param_2 + 3) != '\0')) {
    bVar1 = *(byte *)(param_2 + 2);
    if (bVar1 != 0) {
      if (param_3 == 2) {
        iVar3 = 0x17;
        uVar2 = bVar1 + 3 & 0xfffffffc;
      }
      else if (param_3 == 3) {
        uVar2 = (uint)bVar1 << 2;
        iVar3 = 4;
      }
      else {
        iVar3 = 1;
        uVar2 = (int)(bVar1 + 0x1f) >> 3 & 0xfffffffc;
      }
      QImage::QImage(aQStack_20,*(undefined8 *)(param_2 + 0x10),bVar1,*(char *)(param_2 + 3),uVar2,
                     iVar3,0,0);
      if (iVar3 == 1) {
        QColor::QColor(aQStack_30,3);
        QColor::rgba();
        QImage::setColor((int)aQStack_20,1);
      }
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(code **)param_1 = QPlatformNativeInterface::setWindowProperty;
      *(undefined8 *)(param_1 + 0x18) = local_8;
      local_8 = 0;
      QImage::~QImage(aQStack_20);
      return param_1;
    }
  }
  QImage::QImage(param_1);
  return param_1;
}

