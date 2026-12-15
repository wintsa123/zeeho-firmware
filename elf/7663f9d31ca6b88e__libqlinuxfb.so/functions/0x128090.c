// 功能：功能未能确认；可见对 QTransform::type、QImage::copy 的调用。
// rea decompile_all
// name: FUN_00128090
// address: 0x128090
// body: available
// range: 0x128090-0x1281f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPaintDevice *
FUN_00128090(QPaintDevice *param_1,long param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  QRect aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  iVar3 = QTransform::type();
  if (iVar3 < 5) {
    puVar4 = (undefined *)FUN_00126ebc(param_2,param_3,param_4,3,param_5,0,1);
    FUN_00123038(aQStack_40,puVar4,3);
    QImage::copy(aQStack_40);
    uVar1 = local_28;
    local_28 = local_8;
    local_8 = uVar1;
    QImage::~QImage(aQStack_20);
    if (((*(char *)(param_2 + 0xcd) == '\0') && (puVar4 != &DAT_001d3458)) &&
       (puVar4 != (undefined *)0x0)) {
      FUN_0012828c(puVar4);
      operator_delete(puVar4);
    }
    cVar2 = QImage::isNull();
    if (cVar2 == '\0') {
      QPaintDevice::QPaintDevice(param_1);
      *(code **)param_1 = QPlatformNativeInterface::setWindowProperty;
      *(undefined8 *)(param_1 + 0x18) = local_28;
      local_28 = 0;
    }
    else {
      QFontEngine::alphaRGBMapForGlyph(param_1,param_2,param_3,param_4,param_5);
    }
    QImage::~QImage((QImage *)aQStack_40);
  }
  else {
    QFontEngine::alphaRGBMapForGlyph(param_1,param_2,param_3,param_4,param_5);
  }
  return param_1;
}

