// 功能：功能未能确认；可见对 QDir::QDir、QDir::exists 的调用。
// rea decompile_all
// name: FUN_00136704
// address: 0x136704
// body: available
// range: 0x136704-0x136997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00136704(long *param_1)

{
  Data *pDVar1;
  int iVar2;
  char cVar3;
  QFileInfo *this;
  Data *pDVar4;
  QString aQStack_58 [8];
  QDir aQStack_50 [8];
  undefined8 *local_48;
  undefined1 auStack_40 [8];
  Data *local_38;
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  char local_20 [24];
  char *local_8;
  
  (**(code **)(*param_1 + 0x60))(aQStack_58);
  QDir::QDir(aQStack_50,aQStack_58);
  cVar3 = QDir::exists();
  if (cVar3 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    FUN_001369d4(&local_28,aQStack_58);
    QMessageLogger::warning
              (local_20,
               "QFontDatabase: Cannot find font directory %s.\nNote that Qt no longer ships fonts. Deploy some (from https://dejavu-fonts.github.io/ for example) or switch to fontconfig."
               ,(long)local_28 + local_28[2]);
    FUN_0012c198(&local_28);
  }
  else {
    local_48 = &QListData::shared_null;
    FUN_00135284(auStack_40,5,"*.ttf");
    FUN_0013583c(&local_48,auStack_40);
    FUN_00135284(&local_38,5,"*.ttc");
    FUN_0013583c(&local_48,&local_38);
    FUN_00135284(auStack_30,5,"*.pfa");
    FUN_0013583c(&local_48,auStack_30);
    FUN_00135284(&local_28,5,"*.pfb");
    FUN_0013583c(&local_48,&local_28);
    FUN_00135284(local_20,5,"*.otf");
    FUN_0013583c(&local_48,local_20);
    FUN_0012c1dc(local_20);
    FUN_0012c1dc(&local_28);
    FUN_0012c1dc(auStack_30);
    FUN_0012c1dc(&local_38);
    FUN_0012c1dc(auStack_40);
    QDir::entryInfoList(&local_38,aQStack_50,&local_48,2,0xffffffff);
    pDVar1 = local_38 + (long)*(int *)(local_38 + 0xc) * 8 + 0x10;
    for (pDVar4 = local_38 + (long)*(int *)(local_38 + 8) * 8 + 0x10; pDVar1 != pDVar4;
        pDVar4 = pDVar4 + 8) {
      QFileInfo::absoluteFilePath();
      FUN_001369d4(auStack_30,local_20);
      FUN_0012c1dc(local_20);
      local_28 = &QArrayData::shared_null;
      FUN_0013621c(local_20,&local_28,auStack_30);
      FUN_0012d744(local_20);
      FUN_0012c198(&local_28);
      FUN_0012c198(auStack_30);
    }
    cVar3 = FUN_0012b104(local_38);
    if (cVar3 == '\0') {
      iVar2 = *(int *)(local_38 + 8);
      this = (QFileInfo *)(local_38 + (long)*(int *)(local_38 + 0xc) * 8 + 0x10);
      while ((QFileInfo *)(local_38 + (long)iVar2 * 8 + 0x10) != this) {
        this = this + -8;
        QFileInfo::~QFileInfo(this);
      }
      QListData::dispose(local_38);
    }
    FUN_0012d744(&local_48);
  }
  QDir::~QDir(aQStack_50);
  FUN_0012c1dc(aQStack_58);
  return;
}

