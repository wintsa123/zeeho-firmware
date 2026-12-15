// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::size 的调用。
// rea decompile_all
// name: FUN_0028d4a4
// address: 0x28d4a4
// body: available
// range: 0x28d4a4-0x28d9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028d4a4(long param_1,QString *param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  QString *pQVar8;
  long lVar9;
  QMapNodeBase *this;
  QLockFile aQStack_40 [8];
  QFileInfo aQStack_38 [8];
  long local_30;
  undefined1 *local_28;
  undefined8 local_20 [2];
  QString *local_10;
  QDateTime *pQStack_8;
  
  if ((*(int *)(*(long *)(param_2 + 0x28) + 4) == 0) &&
     (*(int *)(*(long *)(param_2 + 0x30) + 4) == 0)) {
    if (0 < *(long *)(param_2 + 0x10)) {
      QFileInfo::QFileInfo((QFileInfo *)local_20,param_2);
      lVar9 = *(long *)(param_2 + 0x10);
                    /* try { // try from 0028d500 to 0028d51f has its CatchHandler @ 0028da08 */
      lVar6 = QFileInfo::size((QFileInfo *)local_20);
      if (lVar9 == lVar6) {
        QFileInfo::lastModified();
                    /* try { // try from 0028d528 to 0028d52b has its CatchHandler @ 0028d9ec */
        cVar3 = QDateTime::operator==((QDateTime *)(param_2 + 8),(QDateTime *)&local_10);
        QDateTime::~QDateTime((QDateTime *)&local_10);
        if (cVar3 != '\0') {
          QFileInfo::~QFileInfo((QFileInfo *)local_20);
          return;
        }
      }
      QFileInfo::~QFileInfo((QFileInfo *)local_20);
    }
    bVar2 = true;
  }
  else {
    cVar3 = FUN_0028d2f8(param_2);
    if (cVar3 == '\0') {
      if (*(int *)(param_1 + 0xa4) == 0) {
        *(undefined4 *)(param_1 + 0xa4) = 1;
        return;
      }
      return;
    }
    bVar2 = false;
  }
  FUN_0019e71c((QDateTime *)local_20,".lock");
  local_10 = param_2;
  pQStack_8 = (QDateTime *)local_20;
  FUN_00261f74((QString *)&local_28,(QDateTime *)&local_10);
                    /* try { // try from 0028d5bc to 0028d5bf has its CatchHandler @ 0028da10 */
  QLockFile::QLockFile(aQStack_40,(QString *)&local_28);
  FUN_00198570((QString *)&local_28);
  if (((!bVar2) && (cVar3 = QLockFile::lock(aQStack_40), cVar3 == '\0')) &&
     (*(char *)(param_1 + 0xa2) != '\0')) {
    if (*(int *)(param_1 + 0xa4) == 0) {
      *(undefined4 *)(param_1 + 0xa4) = 1;
    }
    goto LAB_0028d620;
  }
                    /* try { // try from 0028d5f0 to 0028d5ff has its CatchHandler @ 0028dad8 */
  QFileInfo::QFileInfo(aQStack_38,param_2);
                    /* try { // try from 0028d630 to 0028d66b has its CatchHandler @ 0028dad0 */
  cVar3 = QFileInfo::exists(aQStack_38);
  if ((bVar2) ||
     (lVar9 = *(long *)(param_2 + 0x10), lVar6 = QFileInfo::size(aQStack_38), lVar9 != lVar6)) {
LAB_0028d688:
    FUN_0028f4a0(param_2 + 0x18);
    FUN_0028f60c();
                    /* try { // try from 0028d6a8 to 0028d6ab has its CatchHandler @ 0028dad0 */
    QFile::QFile((QFile *)&local_10,param_2);
    if ((cVar3 == '\0') || (cVar4 = QFile::open((QFile *)&local_10,1), cVar4 != '\0')) {
                    /* try { // try from 0028d6b8 to 0028d72b has its CatchHandler @ 0028da78 */
      cVar4 = QIODevice::isReadable((QIODevice *)&local_10);
      if ((cVar4 != '\0') && (lVar6 = QFile::size(), lVar6 != 0)) {
        if (*(int *)(param_1 + 0x70) < 2) {
          QIODevice::readAll();
                    /* try { // try from 0028d738 to 0028d73b has its CatchHandler @ 0028da40 */
          cVar4 = FUN_0028b6fc(param_1,(QDateTime *)local_20,param_2 + 0x18);
          FUN_00198484((QDateTime *)local_20);
LAB_0028d748:
          if (cVar4 != '\0') goto LAB_0028d6c4;
        }
        else if (*(code **)(param_1 + 0xb0) != (code *)0x0) {
          local_28 = QMapDataBase::shared_null;
                    /* try { // try from 0028d780 to 0028d783 has its CatchHandler @ 0028da70 */
          cVar4 = (**(code **)(param_1 + 0xb0))((QDateTime *)&local_10,(QString *)&local_28);
          if ((cVar4 != '\0') && (*(long *)(local_28 + 0x10) != 0)) {
            for (this = *(QMapNodeBase **)(local_28 + 0x20); this != (QMapNodeBase *)(local_28 + 8);
                this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
              local_20[0] = *(undefined8 *)(this + 0x18);
              FUN_001945ac();
                    /* try { // try from 0028d7c4 to 0028d7c7 has its CatchHandler @ 0028da58 */
              FUN_0028f79c(param_2 + 0x20,(QDateTime *)local_20,this + 0x20);
              FUN_00198570((QDateTime *)local_20);
                    /* try { // try from 0028d7d4 to 0028d7d7 has its CatchHandler @ 0028da70 */
            }
          }
          FUN_0028f3ac((QString *)&local_28);
          goto LAB_0028d748;
        }
        if (*(int *)(param_1 + 0xa4) == 0) {
          *(undefined4 *)(param_1 + 0xa4) = 2;
        }
      }
LAB_0028d6c4:
      uVar7 = QFileInfo::size(aQStack_38);
      *(undefined8 *)(param_2 + 0x10) = uVar7;
                    /* try { // try from 0028d7f8 to 0028d7fb has its CatchHandler @ 0028da78 */
      QFileInfo::lastModified();
      uVar7 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = local_20[0];
      local_20[0] = uVar7;
      QDateTime::~QDateTime((QDateTime *)local_20);
      QFile::~QFile((QFile *)&local_10);
      if (!bVar2) goto LAB_0028d820;
    }
    else {
      if (*(int *)(param_1 + 0xa4) == 0) {
        *(undefined4 *)(param_1 + 0xa4) = 1;
      }
      QFile::~QFile((QFile *)&local_10);
    }
  }
  else {
    if (*(long *)(param_2 + 0x10) != 0) {
      QFileInfo::lastModified();
                    /* try { // try from 0028d674 to 0028d677 has its CatchHandler @ 0028da20 */
      cVar4 = QDateTime::operator==((QDateTime *)(param_2 + 8),(QDateTime *)&local_10);
      QDateTime::~QDateTime((QDateTime *)&local_10);
      if (cVar4 == '\0') goto LAB_0028d688;
    }
LAB_0028d820:
                    /* try { // try from 0028d828 to 0028d83b has its CatchHandler @ 0028dad0 */
    FUN_0028a240(param_1,param_2);
    FUN_00289d88(&local_30,param_2);
                    /* try { // try from 0028d844 to 0028d847 has its CatchHandler @ 0028dac8 */
    QSaveFile::QSaveFile((QSaveFile *)local_20,param_2);
                    /* try { // try from 0028d854 to 0028d8ab has its CatchHandler @ 0028dac0 */
    QSaveFile::setDirectWriteFallback((QSaveFile *)local_20,(bool)(*(byte *)(param_1 + 0xa2) ^ 1));
    cVar4 = QSaveFile::open((QSaveFile *)local_20,2);
    if (cVar4 == '\0') {
LAB_0028d86c:
      if (*(int *)(param_1 + 0xa4) == 0) {
        *(undefined4 *)(param_1 + 0xa4) = 1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x70) < 2) {
        cVar4 = FUN_0028c988(param_1,(QDateTime *)local_20,&local_30);
      }
      else {
        if (*(long *)(param_1 + 0xb8) == 0) goto LAB_0028d86c;
        local_28 = QMapDataBase::shared_null;
        local_10 = (QString *)FUN_0028dc24(&local_30);
        while (local_10 != (QString *)(local_30 + 8)) {
                    /* try { // try from 0028d8f0 to 0028d90f has its CatchHandler @ 0028da80 */
          FUN_00290958((QString *)&local_28,local_10 + 0x18,local_10 + 0x20);
          FUN_0028dbe0((QDateTime *)&local_10);
        }
        cVar4 = (**(code **)(param_1 + 0xb8))((QDateTime *)local_20,(QString *)&local_28);
        FUN_0028f3ac((QString *)&local_28);
      }
      if ((cVar4 == '\0') || (cVar4 = QSaveFile::commit((QSaveFile *)local_20), cVar4 == '\0'))
      goto LAB_0028d86c;
      FUN_0028f4a0(param_2 + 0x18);
                    /* try { // try from 0028d938 to 0028d957 has its CatchHandler @ 0028dac0 */
      FUN_0028f644(param_2 + 0x20,&local_30);
      FUN_0028f60c(param_2 + 0x28);
      FUN_0028f60c(param_2 + 0x30);
      QFileInfo::QFileInfo((QFileInfo *)&local_28,param_2);
                    /* try { // try from 0028d95c to 0028d9bb has its CatchHandler @ 0028dab8 */
      uVar7 = QFileInfo::size((QFileInfo *)&local_28);
      *(undefined8 *)(param_2 + 0x10) = uVar7;
      QFileInfo::lastModified();
      pQVar8 = *(QString **)(param_2 + 8);
      *(QString **)(param_2 + 8) = local_10;
      local_10 = pQVar8;
      QDateTime::~QDateTime((QDateTime *)&local_10);
      if (cVar3 == '\0') {
        uVar5 = QFileInfo::permissions((QFileInfo *)&local_28);
        uVar1 = uVar5 | 0x6044;
        if (param_2[0x48] != (QString)0x0) {
          uVar1 = uVar5 | 0x6000;
        }
        QFile::QFile((QFile *)&local_10,param_2);
                    /* try { // try from 0028d9c4 to 0028d9c7 has its CatchHandler @ 0028daa0 */
        QFile::setPermissions((QDateTime *)&local_10,uVar1);
        QFile::~QFile((QFile *)&local_10);
      }
      QFileInfo::~QFileInfo((QFileInfo *)&local_28);
    }
    QSaveFile::~QSaveFile((QSaveFile *)local_20);
    FUN_0028f554(&local_30);
  }
  QFileInfo::~QFileInfo(aQStack_38);
LAB_0028d620:
  QLockFile::~QLockFile(aQStack_40);
  return;
}

