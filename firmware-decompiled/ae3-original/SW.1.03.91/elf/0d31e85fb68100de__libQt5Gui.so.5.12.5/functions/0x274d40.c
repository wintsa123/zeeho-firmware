// 功能：析构 QFontEngineMulti 对象。
// rea decompile_all
// name: QFontEngineMulti::~QFontEngineMulti
// address: 0x274d40
// body: available
// range: 0x274d40-0x274df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x274df4 to 0x1e31a0 QFontEngine::~QFontEngine (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::~QFontEngineMulti() */

void __thiscall QFontEngineMulti::~QFontEngineMulti(QFontEngineMulti *this)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  QFontEngineMulti *pQVar6;
  int iVar7;
  
  pQVar6 = this + 0xb0;
  *(undefined ***)this = &PTR__QFontEngineMulti_00488f80;
  for (iVar7 = 0; iVar7 < *(int *)(*(long *)pQVar6 + 4); iVar7 = iVar7 + 1) {
    plVar5 = (long *)FUN_002769f0(pQVar6,iVar7);
    plVar5 = (long *)*plVar5;
    if (plVar5 != (long *)0x0) {
      piVar1 = (int *)((long)plVar5 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
  }
  FUN_001fdc70(this + 0xb8);
  cVar4 = FUN_001f3758(*(undefined8 *)pQVar6);
  if (cVar4 == '\0') {
    QArrayData::deallocate(*(QArrayData **)pQVar6,8,8);
  }
  QFontEngine::~QFontEngine((QFontEngine *)this);
  return;
}

