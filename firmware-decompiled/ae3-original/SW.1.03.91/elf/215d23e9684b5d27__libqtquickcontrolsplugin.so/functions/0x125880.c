// 功能：功能未能确认；可见对 QQmlEngine::importPathList、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_00125880
// address: 0x125880
// body: available
// range: 0x125880-0x125a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00125880(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  QFileInfo *this;
  undefined8 *puVar5;
  ulong unaff_x28;
  long local_28;
  undefined8 local_20;
  QDir aQStack_18 [8];
  undefined *local_10;
  undefined8 local_8;
  
  this = (QFileInfo *)&local_8;
  *param_1 = &QArrayData::shared_null;
  QQmlEngine::importPathList();
  iVar1 = *(int *)(local_28 + 0xc);
  puVar5 = (undefined8 *)(local_28 + 0x10 + (long)*(int *)(local_28 + 8) * 8);
  do {
    if (puVar5 == (undefined8 *)(local_28 + 0x10 + (long)iVar1 * 8)) {
      FUN_00126648(this,":/QtQuick/Controls/Styles",0xffffffff);
      uVar4 = *param_1;
      *param_1 = local_8;
      local_8 = uVar4;
LAB_00125a10:
      FUN_001178b8(this);
      FUN_001267c0(&local_28);
      return param_1;
    }
    local_20 = *puVar5;
    FUN_00117794();
    QFileInfo::QFileInfo(this,(QString *)&local_20);
    cVar2 = QFileInfo::isRelative();
    QFileInfo::~QFileInfo(this);
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | 5;
    cVar3 = QString::startsWith((QString *)&local_20,unaff_x28,&DAT_00134367,0);
    if (cVar3 == '\0') {
      if (cVar2 == '\0') goto LAB_0012598c;
    }
    else {
      QString::mid((int)(QString *)&local_20,4);
      QString::QString((QString *)this,0x3a);
      QString::append((QString *)this);
      QString::operator=((QString *)&local_20,(QString *)this);
      FUN_001178b8(this);
      FUN_001178b8(&local_10);
LAB_0012598c:
      local_10 = &DAT_001342a0;
      FUN_001242b4(this,(QString *)&local_20,&local_10);
      QDir::QDir(aQStack_18,(QString *)this);
      FUN_001178b8(this);
      FUN_001178b8(&local_10);
      cVar2 = QDir::exists((QString *)aQStack_18);
      if (cVar2 != '\0') {
        QDir::absolutePath();
        uVar4 = *param_1;
        *param_1 = local_8;
        local_8 = uVar4;
        FUN_001178b8(this);
        QDir::~QDir(aQStack_18);
        this = (QFileInfo *)&local_20;
        goto LAB_00125a10;
      }
      QDir::~QDir(aQStack_18);
    }
    puVar5 = puVar5 + 1;
    FUN_001178b8((QString *)&local_20);
  } while( true );
}

