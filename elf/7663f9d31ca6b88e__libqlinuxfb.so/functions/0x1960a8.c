// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_001960a8
// address: 0x1960a8
// body: available
// range: 0x1960a8-0x1961bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001960a8(long param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int __fd;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  ssize_t sVar5;
  int *piVar6;
  QDebug aQStack_28 [8];
  timeval local_20;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_00195e60();
  cVar2 = FUN_00194a20(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_00195e60();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20.tv_sec = 2;
    local_20.tv_usec = 0;
    local_10 = 0;
    QMessageLogger::debug();
    puVar4 = (undefined8 *)FUN_001925d8(aQStack_28,"switchLed");
    QTextStream::operator<<((QTextStream *)*puVar4,param_2);
    puVar4 = (undefined8 *)FUN_00122934(puVar4);
    pcVar1 = "true";
    if ((param_3 & 0xff) == 0) {
      pcVar1 = "false";
    }
    QTextStream::operator<<((QTextStream *)*puVar4,pcVar1);
    FUN_00122934(puVar4);
    QDebug::~QDebug(aQStack_28);
  }
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  __fd = *(int *)(param_1 + 0x18);
  local_10._0_4_ = CONCAT22((short)param_2,0x11);
  local_10 = CONCAT44(param_3,(undefined4)local_10) & 0xffffffffff;
  do {
    sVar5 = write(__fd,&local_20,0x18);
    if (sVar5 != -1) {
      return;
    }
    piVar6 = __errno_location();
  } while (*piVar6 == 4);
  return;
}

