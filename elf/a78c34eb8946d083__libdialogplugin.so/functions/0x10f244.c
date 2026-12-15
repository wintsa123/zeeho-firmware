// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_0010f244
// address: 0x10f244
// body: available
// range: 0x10f244-0x10f393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f244(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int extraout_var;
  int extraout_w1;
  int extraout_var_00;
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = QGuiApplication::primaryScreen();
  lVar5 = FUN_0010e590();
  cVar2 = FUN_00110524(lVar5 + 0x10);
  if (cVar2 != '\0') {
    lVar5 = FUN_0010e590();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar6 = FUN_00110344(aQStack_58,"__maximumDimension checking screen");
    FUN_001102a8(aQStack_50,uVar6);
    operator<<(aQStack_48,aQStack_50,lVar4);
    uVar6 = FUN_00110344(aQStack_48,"geometry");
    FUN_001102a8(aQStack_40,uVar6);
    local_30 = QScreen::availableVirtualGeometry();
    operator<<(aQStack_38,aQStack_40,local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
    QDebug::~QDebug(aQStack_58);
  }
  if (lVar4 == 0) {
    iVar3 = 0x1b0;
  }
  else {
    iVar3 = QScreen::availableVirtualGeometry();
    iVar3 = (extraout_w1 - iVar3) + 1;
    QScreen::availableVirtualGeometry();
    iVar1 = (extraout_var_00 - extraout_var) + 1;
    if (iVar3 < iVar1) {
      iVar1 = iVar3;
    }
    iVar3 = (iVar1 * 9) / 10;
  }
  return iVar3;
}

