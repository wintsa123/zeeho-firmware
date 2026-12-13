// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::hasExtension 的调用。
// rea decompile_all
// name: FUN_002821a8
// address: 0x2821a8
// body: available
// range: 0x2821a8-0x2822fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002821a8(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  QByteArray *pQVar4;
  long *plVar5;
  double dVar6;
  int local_10 [4];
  
  FUN_00281330();
  pQVar4 = (QByteArray *)QOpenGLContext::currentContext();
  cVar2 = QOpenGLContext::hasExtension(pQVar4);
  bVar1 = false;
  if (cVar2 != '\0') {
    if (*(int *)(param_1 + 0x30) == 3) {
      if (((DAT_004508a0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004508a0), iVar3 != 0)) {
        (**(code **)(*QGuiApplicationPrivate::platform_integration + 0xa0))
                  ((QVariant *)local_10,QGuiApplicationPrivate::platform_integration,8);
        DAT_004508a8 = (double)QVariant::toReal((bool *)local_10);
        __cxa_guard_release(&DAT_004508a0);
        QVariant::~QVariant((QVariant *)local_10);
      }
      dVar6 = DAT_004508a8 - 2.2;
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      bVar1 = dVar6 < 0.25;
    }
    else {
      bVar1 = false;
    }
  }
  cVar2 = FUN_00217750(&DAT_003ceba0);
  if (cVar2 == '\0') {
    QArrayData::deallocate((QArrayData *)&DAT_003ceba0,1,8);
  }
  if (bVar1) {
    QOpenGLContext::currentContext();
    plVar5 = (long *)QOpenGLContext::functions();
    local_10[0] = 0;
    (**(code **)(*plVar5 + 200))(0x8dba);
    if (local_10[0] != 0) {
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
    }
  }
  return;
}

