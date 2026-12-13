// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::completeSuffix 的调用。
// rea decompile_all
// name: QPixmap::load
// address: 0x252d6c
// body: available
// range: 0x252d6c-0x25301f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmap::load(QString const&, char const*, QFlags<Qt::ImageConversionFlag>) */

char __thiscall QPixmap::load(QPixmap *this,QString *param_1,undefined8 param_2,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 local_a0 [2];
  undefined4 local_98 [2];
  QFileInfo aQStack_90 [8];
  long local_88;
  undefined1 local_80 [8];
  QDateTime aQStack_78 [8];
  undefined8 local_70;
  long local_68;
  undefined4 local_60 [2];
  char *local_58;
  undefined4 *local_50;
  undefined1 *local_48;
  undefined4 **local_40;
  undefined4 *local_38;
  undefined4 ***local_30;
  undefined8 *local_28;
  undefined4 ****local_20;
  undefined4 *local_18;
  undefined8 local_8;
  
  if (*(int *)(*(long *)param_1 + 4) != 0) {
    QFileInfo::QFileInfo(aQStack_90,param_1);
    QFileInfo::completeSuffix();
    if (*(int *)((long)local_20 + 4) == 0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = QFileInfo::exists();
    }
    FUN_001f37ac(&local_20);
    if (cVar1 != '\0') {
      lVar3 = QObject::thread();
      lVar4 = QThread::currentThread();
      local_60[0] = 9;
      local_58 = "qt_pixmap";
      QFileInfo::absoluteFilePath();
      local_50 = local_60;
      local_48 = local_80;
      QFileInfo::lastModified();
      local_a0[0] = QDateTime::toSecsSinceEpoch();
      local_40 = &local_50;
      local_38 = local_a0;
      local_70 = QFileInfo::size();
      local_30 = &local_40;
      local_28 = &local_70;
      if (*(long *)(this + 0x18) == 0) {
        local_98[0] = 0;
      }
      else {
        local_98[0] = *(undefined4 *)(*(long *)(this + 0x18) + 0x20);
      }
      local_20 = &local_30;
      local_18 = local_98;
      QString::QString((QString *)&local_88,*(int *)(*(long *)local_40[1] + 4) + **local_40 + 0x20,0
                      );
      local_68 = local_88 + *(long *)(local_88 + 0x10);
      FUN_002533ac(&local_20);
      QDateTime::~QDateTime(aQStack_78);
      FUN_001f37ac(local_80);
      if ((lVar3 == lVar4) && (cVar2 = QPixmapCache::find((QString *)&local_88,this), cVar2 != '\0')
         ) {
LAB_00252f80:
        FUN_001f37ac((QString *)&local_88);
        QFileInfo::~QFileInfo(aQStack_90);
        return cVar1;
      }
      if (*(long *)(this + 0x18) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*(long *)(this + 0x18) + 0x20);
      }
      uVar5 = QPlatformPixmap::create(0,0,uVar6);
      FUN_002531a4(this + 0x18,uVar5);
      cVar2 = (**(code **)(**(long **)(this + 0x18) + 0x38))
                        (*(long **)(this + 0x18),param_1,param_2,param_4);
      if (cVar2 != '\0') {
        if (lVar3 == lVar4) {
          QPixmapCache::insert((QString *)&local_88,this);
        }
        goto LAB_00252f80;
      }
      FUN_001f37ac((QString *)&local_88);
    }
    QFileInfo::~QFileInfo(aQStack_90);
  }
  cVar1 = isNull(this);
  if (cVar1 == '\0') {
    cVar1 = isQBitmap(this);
    if (cVar1 == '\0') {
      FUN_002532e0(this + 0x18);
      return '\0';
    }
    QBitmap::QBitmap((QBitmap *)&local_20);
    uVar5 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_8;
    local_8 = uVar5;
    QBitmap::~QBitmap((QBitmap *)&local_20);
  }
  return '\0';
}

