// 功能：功能未能确认；可见对 QImage::QImage、QImage::copy 的调用。
// rea decompile_all
// name: FUN_00127334
// address: 0x127334
// body: available
// range: 0x127334-0x127523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_00127334(QImage *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                     void *param_5)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  double dVar7;
  QImage aQStack_98 [24];
  undefined8 local_80;
  QRect aQStack_78 [24];
  undefined8 local_60;
  QImage aQStack_58 [24];
  undefined8 local_40;
  
  puVar5 = (undefined *)FUN_00126ebc();
  if (puVar5 == (undefined *)0x0) {
    QImage::QImage(param_1);
    return param_1;
  }
  QImage::QImage(aQStack_98);
  if (*(int *)(param_2 + 0xd0) == 4) {
    uVar6 = 6;
  }
  else {
    if (*(int *)(param_2 + 0xd0) != 1) goto LAB_00127410;
    uVar6 = 1;
  }
  QImage::QImage((QImage *)aQStack_78,*(undefined8 *)(puVar5 + 0x10),puVar5[2],puVar5[3],uVar6,0,0);
  QImage::copy(aQStack_78);
  uVar2 = local_80;
  local_80 = local_40;
  local_40 = uVar2;
  QImage::~QImage(aQStack_58);
  QImage::~QImage((QImage *)aQStack_78);
LAB_00127410:
  cVar3 = QImage::isNull();
  if (cVar3 == '\0') {
    if ((*(ushort *)((long)param_5 + 0x48) & 0x3e0) == 0) {
      uVar4 = *(byte *)((long)param_5 + 0x48) & 0x1f;
    }
    else {
      uVar4 = QTransform::type();
    }
    iVar1 = *(int *)(param_2 + 0x9a4);
    if ((uVar4 != 0) || (iVar1 != 0x40)) {
      memcpy(aQStack_58,param_5,0x58);
      dVar7 = (double)iVar1 * 0.015625;
      QTransform::scale(dVar7,dVar7);
      QImage::transformed((QImage *)aQStack_78,aQStack_98,aQStack_58,1);
      uVar2 = local_80;
      local_80 = local_60;
      local_60 = uVar2;
      QImage::~QImage((QImage *)aQStack_78);
    }
  }
  if ((*(char *)(param_2 + 0xcd) == '\0') && (puVar5 != &DAT_001d3458)) {
    FUN_0012828c(puVar5);
    operator_delete(puVar5);
  }
  QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
  *(code **)param_1 = QPlatformNativeInterface::setWindowProperty;
  *(undefined8 *)(param_1 + 0x18) = local_80;
  local_80 = 0;
  QImage::~QImage(aQStack_98);
  return param_1;
}

