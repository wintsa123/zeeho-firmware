// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QRegion::isNull 的调用。
// rea decompile_all
// name: operator<<
// address: 0x35fbd0
// body: available
// range: 0x35fbd0-0x35fd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QRegion const&) */

long * operator<<(long *param_1,long *param_2,QRegion *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  QDebugStateSaver aQStack_18 [8];
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001f37f0(param_2,"QRegion(");
  cVar2 = QRegion::isNull(param_3);
  if (cVar2 == '\0') {
    cVar2 = QRegion::isEmpty(param_3);
    if (cVar2 == '\0') {
      iVar3 = QRegion::rectCount(param_3);
      if (1 < iVar3) {
        uVar5 = FUN_001f37f0(param_2,"size=");
        uVar5 = FUN_001f33cc(uVar5,iVar3);
        FUN_001f37f0(uVar5,", bounds=(");
      }
      local_10 = QRegion::boundingRect(param_3);
      FUN_0035f6a8(param_2,local_10);
      if (1 < iVar3) {
        FUN_001f37f0(param_2,&DAT_0043a390);
        lVar4 = QRegion::begin(param_3);
        lVar6 = QRegion::end(param_3);
        bVar1 = true;
        for (; lVar4 != lVar6; lVar4 = lVar4 + 0x10) {
          if (!bVar1) {
            FUN_001f37f0(param_2,&DAT_00437081);
          }
          FUN_001f33a4(param_2,0x28);
          FUN_0035f6a8(param_2,lVar4);
          FUN_001f33a4(param_2,0x29);
          bVar1 = false;
        }
        FUN_001f33a4(param_2,0x5d);
      }
      goto LAB_0035fc38;
    }
    pcVar7 = "empty";
  }
  else {
    pcVar7 = "null";
  }
  FUN_001f37f0(param_2,pcVar7);
LAB_0035fc38:
  FUN_001f33a4(param_2,0x29);
  lVar4 = *param_2;
  iVar3 = *(int *)(lVar4 + 0x18);
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar3 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

