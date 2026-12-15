// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_00125f8c
// address: 0x125f8c
// body: available
// range: 0x125f8c-0x1261ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00125f8c(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  char *__s;
  size_t sVar7;
  long local_60;
  undefined1 auStack_58 [8];
  long local_50;
  undefined8 local_48;
  QDebug aQStack_40 [32];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar1 = param_1 + 0x10;
  lVar2 = param_1 + 0x20;
  cVar3 = FUN_0012699c(lVar2,lVar1);
  if (cVar3 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar5 = FUN_0012668c(aQStack_40,"WARNING: Cannot find style");
    FUN_001266f4(uVar5,lVar1);
    QDebug::~QDebug(aQStack_40);
  }
  else {
    FUN_00126924((QString *)&local_50,lVar2,lVar1);
    if (*(int *)(local_50 + 4) != 0) {
      QLibrary::QLibrary((QLibrary *)aQStack_40,(QString *)&local_50,(QObject *)0x0);
      cVar3 = QLibrary::load();
      if (cVar3 == '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::warning();
        *(undefined1 *)(local_60 + 0x20) = 0;
        uVar5 = FUN_0012668c((QDebug *)&local_60,"WARNING: Cannot load plugin ");
        uVar5 = FUN_001266f4(uVar5,(QString *)&local_50);
        uVar5 = FUN_0012668c(uVar5," for style ");
        uVar5 = FUN_001266f4(uVar5,lVar1);
        uVar5 = FUN_0012668c(uVar5,&DAT_001343e3);
        QLibrary::errorString();
        FUN_001266f4(uVar5,auStack_58);
        FUN_001178b8(auStack_58);
        QDebug::~QDebug((QDebug *)&local_60);
      }
      else {
        pcVar6 = (code *)QLibrary::resolve((char *)aQStack_40);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)();
        }
        pcVar6 = (code *)QLibrary::resolve((char *)aQStack_40);
        if (pcVar6 != (code *)0x0) {
          __s = (char *)(*pcVar6)();
          if (__s == (char *)0x0) {
            iVar4 = -1;
          }
          else {
            sVar7 = strlen(__s);
            iVar4 = (int)sVar7;
          }
          QString::fromLocal8Bit_helper(__s,iVar4);
          uVar5 = local_48;
          local_48 = local_20;
          local_20 = uVar5;
          FUN_001178b8(&local_20);
          uVar5 = FUN_001269d0(lVar2,lVar1);
          FUN_0012678c(uVar5,(QString *)&local_50);
          QString::operator=((QString *)(param_1 + 0x18),(QString *)&local_48);
        }
      }
      QLibrary::~QLibrary((QLibrary *)aQStack_40);
    }
    FUN_0012673c((QString *)&local_50);
  }
  return cVar3;
}

