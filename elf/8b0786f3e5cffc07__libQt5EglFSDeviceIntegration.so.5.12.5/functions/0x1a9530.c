// 功能：功能未能确认；可见对 ioctl、QGuiApplication::primaryScreen 的调用。
// rea decompile_all
// name: FUN_001a9530
// address: 0x1a9530
// body: available
// range: 0x1a9530-0x1a972f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a9530(long param_1)

{
  int iVar1;
  QScreen *pQVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined8 local_48;
  QDebug aQStack_40 [8];
  undefined1 auStack_38 [4];
  int local_34;
  int iStack_30;
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_48 = 0;
  iVar1 = ioctl(*(int *)(param_1 + 0x18),0x80084523,&local_48);
  if ((iVar1 != -1) && (((byte)local_48 & 3) == 3)) {
    iVar1 = ioctl(*(int *)(param_1 + 0x18),0x80184540,auStack_38);
    if (iVar1 != -1) {
      *(int *)(param_1 + 0x50) = iStack_30 - local_34;
      iVar1 = ioctl(*(int *)(param_1 + 0x18),0x80184541,auStack_38);
      if (iVar1 != -1) {
        *(int *)(param_1 + 0x54) = iStack_30 - local_34;
        pQVar2 = (QScreen *)QGuiApplication::primaryScreen();
        local_20 = QScreen::virtualGeometry();
        uVar3 = QHighDpiScaling::scaleAndOrigin(pQVar2,(QPoint *)0x0);
        auVar6 = FUN_001a6858(uVar3,local_20);
        *(double *)(param_1 + 0x60) =
             (double)*(int *)(param_1 + 0x50) / (double)(auVar6._8_4_ - auVar6._0_4_);
        *(double *)(param_1 + 0x58) =
             (double)*(int *)(param_1 + 0x54) / (double)(auVar6._12_4_ - auVar6._4_4_);
        lVar4 = FUN_001a944c();
        if (*(char *)(lVar4 + 0x10) != '\0') {
          lVar4 = FUN_001a944c();
          uStack_8 = *(undefined8 *)(lVar4 + 8);
          local_20._0_8_ = 2;
          local_20._8_8_ = 0;
          local_10 = 0;
          QMessageLogger::debug();
          uVar3 = FUN_0012c268(aQStack_40,"Absolute pointing device");
          puVar5 = (undefined8 *)FUN_0012c268(uVar3,"hardware max x");
          QTextStream::operator<<((QTextStream *)*puVar5,*(int *)(param_1 + 0x50));
          uVar3 = FUN_0012c234(puVar5);
          puVar5 = (undefined8 *)FUN_0012c268(uVar3,"hardware max y");
          QTextStream::operator<<((QTextStream *)*puVar5,*(int *)(param_1 + 0x54));
          uVar3 = FUN_0012c234(puVar5);
          puVar5 = (undefined8 *)FUN_0012c268(uVar3,"hardware scalers x");
          QTextStream::operator<<((QTextStream *)*puVar5,*(double *)(param_1 + 0x60));
          puVar5 = (undefined8 *)FUN_0012c234(puVar5);
          QTextStream::operator<<((QTextStream *)*puVar5,'y');
          puVar5 = (undefined8 *)FUN_0012c234(puVar5);
          QTextStream::operator<<((QTextStream *)*puVar5,*(double *)(param_1 + 0x58));
          FUN_0012c234(puVar5);
          QDebug::~QDebug(aQStack_40);
        }
        return 1;
      }
    }
  }
  return 0;
}

