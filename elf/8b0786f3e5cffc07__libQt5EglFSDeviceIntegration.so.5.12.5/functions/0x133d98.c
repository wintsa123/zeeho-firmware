// 功能：功能未能确认；可见对 QDir::homePath、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_00133d98
// address: 0x133d98
// body: available
// range: 0x133d98-0x134017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00133d98(undefined8 *param_1)

{
  QArrayData *pQVar1;
  char cVar2;
  void *__src;
  long lVar3;
  ulong __n;
  QArrayData *pQVar4;
  QFileInfo aQStack_40 [8];
  long local_38;
  QArrayData *local_30;
  long local_28;
  void *local_20 [2];
  QArrayData **local_10;
  QFileInfo *local_8;
  
  *param_1 = &QListData::shared_null;
  QDir::homePath();
  FUN_0013520c((QFileInfo *)local_20,"/.icons");
  local_10 = &local_30;
  local_8 = (QFileInfo *)local_20;
  FUN_00135b8c((QString *)&local_28,&local_10);
  QFileInfo::QFileInfo(aQStack_40,(QString *)&local_28);
  FUN_0012c1dc((QString *)&local_28);
  FUN_0012c1dc(&local_30);
  cVar2 = QFileInfo::isDir();
  if (cVar2 != '\0') {
    QFileInfo::absoluteFilePath();
    FUN_0012c3c4(param_1,&local_10);
    FUN_0012c1dc(&local_10);
  }
  qgetenv("XDG_DATA_DIRS");
  FUN_0013207c((QString *)&local_38,&local_10);
  FUN_0012c198(&local_10);
  if (*(int *)(local_38 + 4) == 0) {
    FUN_0013520c(&local_10,"/usr/local/share/:/usr/share/");
    QString::operator=((QString *)&local_38,local_10,local_8);
  }
  QString::splitRef(&local_30,(QString *)&local_38,0x3a,0,1);
  pQVar1 = local_30 + *(long *)(local_30 + 0x10) + (long)*(int *)(local_30 + 4) * 0x10;
  for (pQVar4 = local_30 + *(long *)(local_30 + 0x10); pQVar4 != pQVar1; pQVar4 = pQVar4 + 0x10) {
    FUN_0013520c(&local_10,"/icons");
    QString::QString((QString *)&local_28,*(int *)(pQVar4 + 0xc) + (int)local_10,0);
    local_20[0] = (void *)(local_28 + *(long *)(local_28 + 0x10));
    if (*(long **)pQVar4 == (long *)0x0) {
      __src = (void *)((long)&QArrayData::shared_null + _installEventFilter);
    }
    else {
      lVar3 = **(long **)pQVar4;
      __src = (void *)(lVar3 + *(long *)(lVar3 + 0x10) + (long)*(int *)(pQVar4 + 8) * 2);
    }
    __n = -(ulong)(*(uint *)(pQVar4 + 0xc) >> 0x1f) & 0xfffffffe00000000 |
          (ulong)*(uint *)(pQVar4 + 0xc) << 1;
    memcpy(local_20[0],__src,__n);
    local_20[0] = (void *)((long)local_20[0] + __n);
    FUN_0013235c((ulong)local_10 & 0xffffffff,local_8,(QFileInfo *)local_20);
    QFileInfo::QFileInfo((QFileInfo *)local_20,(QString *)&local_28);
    FUN_0012c1dc((QString *)&local_28);
    cVar2 = QFileInfo::isDir();
    if (cVar2 != '\0') {
      QFileInfo::absoluteFilePath();
      FUN_0013583c(param_1,&local_10);
      FUN_0012c1dc(&local_10);
    }
    QFileInfo::~QFileInfo((QFileInfo *)local_20);
  }
  cVar2 = FUN_0012b104(local_30);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_30,0x10,8);
  }
  FUN_0012c1dc((QString *)&local_38);
  QFileInfo::~QFileInfo(aQStack_40);
  return param_1;
}

