// 功能：功能未能确认；可见对 QImageReader::QImageReader、QQuickImageProviderOptions::autoTransform 的调用。
// rea decompile_all
// name: FUN_0023f58c
// address: 0x23f58c
// body: available
// range: 0x23f58c-0x23f827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023f58c(undefined8 param_1,QIODevice *param_2,long param_3,undefined8 *param_4,
                 int *param_5,QSize *param_6,QQuickImageProviderOptions *param_7,uint *param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  QImageReader aQStack_50 [8];
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 *local_20 [3];
  undefined8 local_8;
  
  local_20[0] = &QArrayData::shared_null;
  QImageReader::QImageReader(aQStack_50,param_2,(QByteArray *)local_20);
  FUN_0021778c((QByteArray *)local_20);
  iVar2 = QQuickImageProviderOptions::autoTransform(param_7);
  if (iVar2 == -1) {
    if (param_8 != (uint *)0x0) {
      uVar3 = QImageReader::autoTransform();
      *param_8 = uVar3 & 0xff ^ 1;
    }
  }
  else {
    QQuickImageProviderOptions::autoTransform(param_7);
    QImageReader::setAutoTransform(SUB81(aQStack_50,0));
  }
  local_28 = QImageReader::size();
  QImageReader::format();
  local_48 = QQuickImageProviderWithOptions::loadSize
                       ((QSize *)&local_28,param_6,(QByteArray *)local_20,param_7);
  FUN_0021778c((QByteArray *)local_20);
  if ((-1 < (int)local_48) && (-1 < local_48)) {
    QImageReader::setScaledSize((QSize *)aQStack_50);
  }
  uVar5 = QImageReader::size();
  *(undefined8 *)param_5 = uVar5;
  uVar3 = QImageReader::read((QImage *)aQStack_50);
  if ((uVar3 & 0xff) == 0) {
    FUN_00241754(auStack_40,"Error decoding: %1: %2",0,0xffffffff);
    QUrl::toString(auStack_38,param_1,0);
    QString::arg(auStack_30,auStack_40,auStack_38,0,0x20);
    QImageReader::errorString();
    QString::arg((QByteArray *)local_20,auStack_30,(QSize *)&local_28,0,0x20);
    puVar6 = (undefined8 *)*param_4;
    *param_4 = local_20[0];
    local_20[0] = puVar6;
    FUN_0021a56c((QByteArray *)local_20);
    FUN_0021a56c((QSize *)&local_28);
    FUN_0021a56c(auStack_30);
    FUN_0021a56c(auStack_38);
    FUN_0021a56c(auStack_40);
  }
  else {
    cVar1 = QImage::hasAlphaChannel();
    if (((cVar1 != '\0') && (*(long *)(param_3 + 0x18) != 0)) &&
       (cVar1 = QImageData::checkForAlphaPixels(), cVar1 == '\0')) {
      uVar4 = QImage::format();
      switch(uVar4) {
      case 0x11:
      case 0x12:
        uVar5 = 0x10;
        break;
      default:
        uVar5 = 4;
        break;
      case 0x14:
        uVar5 = 0x13;
        break;
      case 0x16:
        uVar5 = 0x15;
      }
      QImage::convertToFormat_helper((QByteArray *)local_20,param_3,uVar5,0);
      uVar5 = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_3 + 0x18) = local_8;
      local_8 = uVar5;
      QImage::~QImage((QImage *)local_20);
    }
    if (*param_5 < 0) {
      uVar5 = QImage::size();
      *(undefined8 *)param_5 = uVar5;
    }
  }
  QImageReader::~QImageReader(aQStack_50);
  return uVar3;
}

