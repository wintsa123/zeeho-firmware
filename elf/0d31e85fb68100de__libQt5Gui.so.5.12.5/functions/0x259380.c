// 功能：QPixmapIconEngine：添加 File。
// rea decompile_all
// name: QPixmapIconEngine::addFile
// address: 0x259380
// body: available
// range: 0x259380-0x259817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::addFile(QString const&, QSize const&, QIcon::Mode, QIcon::State) */

void __thiscall
QPixmapIconEngine::addFile
          (QPixmapIconEngine *this,QString *param_1,int *param_2,undefined4 param_4,
          undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  uint local_a0;
  uint local_94;
  undefined8 local_88;
  long local_80;
  undefined8 *local_78;
  undefined8 local_70;
  QImageReader aQStack_68 [8];
  char local_60;
  QImage aQStack_58 [32];
  undefined8 *local_38 [4];
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return;
  }
  cVar1 = QString::startsWith(param_1,0x3a,1);
  if (cVar1 == '\0') {
    QFileInfo::QFileInfo((QFileInfo *)local_38,param_1);
    QFileInfo::absoluteFilePath();
    QFileInfo::~QFileInfo((QFileInfo *)local_38);
  }
  else {
    local_88 = *(undefined8 *)param_1;
    FUN_001f36c8();
  }
  if (*param_2 < 0) {
    local_94 = 0;
  }
  else {
    local_94 = (uint)~param_2[1] >> 0x1f;
  }
  local_38[0] = &QArrayData::shared_null;
  QImageReader::QImageReader(aQStack_68,(QString *)&local_88,(QByteArray *)local_38);
  FUN_002016dc((QByteArray *)local_38);
  local_60 = '\0';
  QImageReader::format();
  if (*(int *)(local_80 + 4) != 0) {
    local_a0 = local_94 ^ 1;
    QImage::QImage(aQStack_58);
    iVar2 = qstrcmp((QByteArray *)&local_80,"ico");
    if (iVar2 == 0) {
      local_78 = &QArrayData::shared_null;
LAB_00259604:
      if ((local_60 == '\0') && (cVar1 = FUN_00257d54(aQStack_68,aQStack_58), cVar1 != '\0')) {
        if (local_a0 == 0) goto code_r0x00259628;
        goto LAB_00259648;
      }
      lVar5 = (long)local_78 + local_78[2];
      lVar6 = FUN_00257c90();
      for (; lVar5 != lVar6; lVar5 = lVar5 + 0x20) {
        FUN_0025af18((QByteArray *)local_38,(QString *)&local_88,lVar5,param_4,param_5);
        FUN_0025bec4(this + 8,(QByteArray *)local_38);
        FUN_0025bb88((QByteArray *)local_38);
      }
      if ((*(int *)((long)local_78 + 4) == 0) && (local_94 != 0)) {
        QPixmap::QPixmap((QPixmap *)local_38);
        local_18 = local_88;
        FUN_001f36c8();
        local_10 = *(undefined8 *)param_2;
        local_8 = param_4;
        local_4 = param_5;
        FUN_0025bec4(this + 8,(QByteArray *)local_38);
        FUN_0025bb88((QByteArray *)local_38);
      }
      cVar1 = FUN_001f3758(local_78);
      if (cVar1 == '\0') {
        FUN_00257d14(local_78);
      }
    }
    else if (local_a0 == 0) {
      do {
        if ((local_60 != '\0') || (cVar1 = FUN_00257d54(aQStack_68,aQStack_58), cVar1 == '\0'))
        break;
        uVar4 = QImage::size(aQStack_58);
      } while ((*param_2 != (int)uVar4) || (param_2[1] != (int)((ulong)uVar4 >> 0x20)));
      local_70 = QImage::size(aQStack_58);
      cVar1 = FUN_0025aebc(&local_70,param_2);
      if (cVar1 == '\0') {
        QPixmap::QPixmap((QPixmap *)local_38);
        local_18 = local_88;
        FUN_001f36c8();
        local_10 = *(undefined8 *)param_2;
        local_8 = param_4;
        local_4 = param_5;
      }
      else {
        FUN_0025af18((QByteArray *)local_38,(QString *)&local_88,aQStack_58,param_4,param_5);
      }
      FUN_0025bec4(this + 8,(QByteArray *)local_38);
      FUN_0025bb88((QByteArray *)local_38);
    }
    else {
      while ((local_60 == '\0' && (cVar1 = FUN_00257d54(aQStack_68,aQStack_58), cVar1 != '\0'))) {
        FUN_0025af18((QByteArray *)local_38,(QString *)&local_88,aQStack_58,param_4,param_5);
        FUN_0025bec4(this + 8,(QByteArray *)local_38);
        FUN_0025bb88((QByteArray *)local_38);
      }
    }
    QImage::~QImage(aQStack_58);
  }
  FUN_002016dc((QByteArray *)&local_80);
  QImageReader::~QImageReader(aQStack_68);
  FUN_001f37ac((QString *)&local_88);
  return;
code_r0x00259628:
  local_38[0] = (undefined8 *)QImage::size(aQStack_58);
  cVar1 = FUN_0025aebc((QByteArray *)local_38,param_2);
  if (cVar1 != '\0') {
LAB_00259648:
    local_70 = QImage::size(aQStack_58);
    lVar5 = 0;
    do {
      if (*(int *)((long)local_78 + 4) <= (int)lVar5) {
        FUN_0024cca8(&local_78,aQStack_58);
        goto LAB_00259604;
      }
      lVar6 = lVar5 * 0x20;
      local_38[0] = (undefined8 *)QImage::size((QImage *)((long)local_78 + lVar6 + local_78[2]));
      cVar1 = FUN_0025aebc((QByteArray *)local_38,&local_70);
      lVar5 = lVar5 + 1;
    } while (cVar1 == '\0');
    iVar2 = FUN_0025851c(aQStack_58);
    iVar3 = FUN_0025851c((long)local_78 + lVar6 + local_78[2]);
    if (iVar3 < iVar2) {
      cVar1 = FUN_001f4c20(local_78);
      if (cVar1 != '\0') {
        if ((*(uint *)(local_78 + 1) & 0x7fffffff) == 0) {
          local_78 = (undefined8 *)QArrayData::allocate(0x20,8,0,2);
        }
        else {
          FUN_0024ca58(&local_78,*(undefined4 *)((long)local_78 + 4),
                       *(uint *)(local_78 + 1) & 0x7fffffff,0);
        }
      }
      QImage::operator=((QImage *)((long)local_78 + lVar6 + local_78[2]),aQStack_58);
    }
  }
  goto LAB_00259604;
}

