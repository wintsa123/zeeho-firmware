// 功能：功能未能确认；可见对 QPixmap::isNull、QPixmap::load 的调用。
// rea decompile_all
// name: FUN_0025ec14
// address: 0x25ec14
// body: available
// range: 0x25ec14-0x25ee57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_0025ec14(QPixmap *param_1,long param_2,int *param_3,undefined4 param_4)

{
  QPixmap *this;
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_b8 [2];
  undefined4 local_b0 [2];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  QString aQStack_98 [8];
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined8 *local_68;
  undefined1 **local_60;
  QGuiApplication *local_58;
  QPalette aQStack_50 [16];
  undefined1 ***local_40;
  undefined8 *local_38;
  undefined1 ****local_30;
  undefined4 *local_28;
  undefined8 ****local_20;
  undefined4 *local_18;
  undefined8 local_8;
  
  this = (QPixmap *)(param_2 + 0x28);
  cVar1 = QPixmap::isNull(this);
  if (cVar1 != '\0') {
    QPixmap::load(this,param_2 + 8,0,0);
  }
  uVar2 = QPixmap::size(this);
  local_a0._4_4_ = (int)((ulong)uVar2 >> 0x20);
  if ((((int)uVar2 != 0) || (local_a0._4_4_ != 0)) &&
     ((*param_3 < (int)uVar2 || (param_3[1] < local_a0._4_4_)))) {
    local_a0 = uVar2;
    uVar2 = QSize::scaled(&local_a0,param_3,1);
  }
  local_a0 = uVar2;
  FUN_0021e650(auStack_80,"$qt_theme_");
  local_90 = QPixmap::cacheKey(this);
  local_68 = &local_90;
  local_60 = &local_70;
  local_58 = (QGuiApplication *)local_b8;
  local_b8[0] = param_4;
  local_70 = auStack_80;
  QGuiApplication::palette(local_58);
  local_88 = QPalette::cacheKey(aQStack_50);
  local_40 = &local_60;
  local_38 = &local_88;
  local_b0[0] = (int)local_a0;
  local_30 = &local_40;
  local_28 = local_b0;
  local_a8[0] = local_a0._4_4_;
  local_20 = &local_30;
  local_18 = local_a8;
  FUN_002609f8(aQStack_98,(QPixmap *)&local_20);
  QPalette::~QPalette(aQStack_50);
  QPixmap::QPixmap(param_1);
  cVar1 = QPixmapCache::find(aQStack_98,param_1);
  if (cVar1 == '\0') {
    uVar2 = QPixmap::size(this);
    if (((int)local_a0 == (int)uVar2) && (local_a0._4_4_ == (int)((ulong)uVar2 >> 0x20))) {
      QPixmap::operator=(param_1,this);
    }
    else {
      QPixmap::scaled((QPixmap *)&local_20,this,&local_a0,0,1);
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = local_8;
      local_8 = uVar2;
      QPixmap::~QPixmap((QPixmap *)&local_20);
    }
    lVar3 = QMetaObject::cast((QObject *)&QGuiApplication::staticMetaObject);
    if (lVar3 != 0) {
      (**(code **)(**(long **)(lVar3 + 8) + 0x50))
                ((QPixmap *)&local_20,*(long **)(lVar3 + 8),param_4,param_1);
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = local_8;
      local_8 = uVar2;
      QPixmap::~QPixmap((QPixmap *)&local_20);
    }
    QPixmapCache::insert(aQStack_98,param_1);
  }
  FUN_001f37ac(aQStack_98);
  return param_1;
}

