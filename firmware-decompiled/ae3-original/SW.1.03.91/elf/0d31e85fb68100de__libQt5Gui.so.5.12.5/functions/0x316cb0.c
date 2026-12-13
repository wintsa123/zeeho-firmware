// 功能：功能未能确认；可见对 QPen::style、QPen::QPen 的调用。
// rea decompile_all
// name: FUN_00316cb0
// address: 0x316cb0
// body: available
// range: 0x316cb0-0x316e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00316cb0(undefined1 param_1 [16],undefined8 param_2,double param_3,double param_4,
                 long param_5,QVectorPath *param_6,QPen *param_7)

{
  int iVar1;
  int iVar2;
  QGradient *this;
  QPainter *this_00;
  undefined8 uVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  long local_30;
  QPen aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  double local_10;
  double local_8;
  
  lVar6 = *(long *)(param_5 + 8);
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x316e50);
    (*pcVar5)();
  }
  if ((*(int *)(lVar6 + 0x1a4) == 1) && (iVar1 = QPen::style(param_7), 1 < iVar1)) {
    QPen::QPen((QPen *)&local_20,param_7);
    QPen::setBrush((QPen *)&local_20,(QBrush *)(lVar6 + 0x48));
    QPen::setStyle((QPen *)&local_20,1);
    (**(code **)(**(long **)(param_5 + 0x20) + 200))
              (*(long **)(param_5 + 0x20),param_6,(QPen *)&local_20);
    QPen::~QPen((QPen *)&local_20);
  }
  QPen::brush();
  QPen::QPen(aQStack_28,param_7);
  if (*(int *)(local_30 + 4) - 0xfU < 3) {
    this = (QGradient *)QBrush::gradient((QBrush *)&local_30);
    iVar1 = QGradient::coordinateMode(this);
    if (0 < iVar1) {
      this_00 = (QPainter *)QPaintEngine::painter(*(QPaintEngine **)(param_5 + 0x20));
      uVar3 = QPainter::device(this_00);
      if (iVar1 == 1) {
        iVar1 = FUN_002a89d0();
        iVar2 = FUN_002a89e0(uVar3);
        local_10 = (double)iVar1;
        local_20 = 0;
        uStack_18 = 0;
        local_8 = (double)iVar2;
      }
      else {
        local_20 = QVectorPath::controlPointRect(param_6);
        uStack_18 = param_2;
        local_10 = param_3;
        local_8 = param_4;
      }
      FUN_00316bf4((QBrush *)&local_30,&local_20);
      QPen::setBrush(aQStack_28,(QBrush *)&local_30);
      plVar4 = *(long **)(param_5 + 0x20);
      pcVar5 = *(code **)(*plVar4 + 200);
      param_7 = aQStack_28;
      goto LAB_00316df0;
    }
  }
  plVar4 = *(long **)(param_5 + 0x20);
  pcVar5 = *(code **)(*plVar4 + 200);
LAB_00316df0:
  (*pcVar5)(plVar4,param_6,param_7);
  QPen::~QPen(aQStack_28);
  QBrush::~QBrush((QBrush *)&local_30);
  return;
}

