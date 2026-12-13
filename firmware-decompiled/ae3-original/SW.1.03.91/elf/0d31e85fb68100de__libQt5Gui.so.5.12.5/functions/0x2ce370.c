// 功能：功能未能确认；可见对 qEnvironmentVariableIsSet、qEnvironmentVariableIntValue 的调用。
// rea decompile_all
// name: FUN_002ce370
// address: 0x2ce370
// body: available
// range: 0x2ce370-0x2ce5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ce370(void)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (DAT_0049e2e0 != '\0') {
    return;
  }
  DAT_0049e2e0 = 1;
  cVar1 = qEnvironmentVariableIsSet("QT_DISTANCEFIELD_DEFAULT_BASEFONTSIZE");
  if (cVar1 != '\0') {
    DAT_0049c0fc = qEnvironmentVariableIntValue("QT_DISTANCEFIELD_DEFAULT_BASEFONTSIZE",(bool *)0x0)
    ;
    lVar2 = FUN_002cda88();
    if (*(char *)(lVar2 + 0x10) != '\0') {
      lVar2 = FUN_002cda88();
      local_8 = *(char **)(lVar2 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar3 = FUN_001f37f0(aQStack_28,"set the QT_DISTANCEFIELD_DEFAULT_BASEFONTSIZE:");
      FUN_001f33cc(uVar3,DAT_0049c0fc);
      QDebug::~QDebug(aQStack_28);
    }
  }
  cVar1 = qEnvironmentVariableIsSet("QT_DISTANCEFIELD_DEFAULT_SCALE");
  if (cVar1 != '\0') {
    DAT_0049c100 = qEnvironmentVariableIntValue("QT_DISTANCEFIELD_DEFAULT_SCALE",(bool *)0x0);
    lVar2 = FUN_002cda88();
    if (*(char *)(lVar2 + 0x10) != '\0') {
      lVar2 = FUN_002cda88();
      local_8 = *(char **)(lVar2 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar3 = FUN_001f37f0(aQStack_28,"set the QT_DISTANCEFIELD_DEFAULT_SCALE:");
      FUN_001f33cc(uVar3,DAT_0049c100);
      QDebug::~QDebug(aQStack_28);
    }
  }
  cVar1 = qEnvironmentVariableIsSet("QT_DISTANCEFIELD_DEFAULT_RADIUS");
  if (cVar1 != '\0') {
    DAT_0049c104 = qEnvironmentVariableIntValue("QT_DISTANCEFIELD_DEFAULT_RADIUS",(bool *)0x0);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    QMessageLogger::debug((_func_QLoggingCategory_ptr *)&local_20);
    uVar3 = FUN_001f37f0(aQStack_28,"set the QT_DISTANCEFIELD_DEFAULT_RADIUS:");
    FUN_001f33cc(uVar3,DAT_0049c104);
    QDebug::~QDebug(aQStack_28);
  }
  cVar1 = qEnvironmentVariableIsSet("QT_DISTANCEFIELD_DEFAULT_HIGHGLYPHCOUNT");
  if (cVar1 != '\0') {
    DAT_0049c108 = qEnvironmentVariableIntValue
                             ("QT_DISTANCEFIELD_DEFAULT_HIGHGLYPHCOUNT",(bool *)0x0);
    lVar2 = FUN_002cda88();
    if (*(char *)(lVar2 + 0x10) != '\0') {
      lVar2 = FUN_002cda88();
      local_8 = *(char **)(lVar2 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar3 = FUN_001f37f0(aQStack_28,"set the QT_DISTANCEFIELD_DEFAULT_HIGHGLYPHCOUNT:");
      FUN_001f33cc(uVar3,DAT_0049c108);
      QDebug::~QDebug(aQStack_28);
    }
  }
  return;
}

