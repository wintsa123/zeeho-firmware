// 功能：QQuickRotationAnimatorJob：更新 CurrentTime。
// rea decompile_all
// name: QQuickRotationAnimatorJob::updateCurrentTime
// address: 0x251650
// body: available
// range: 0x251650-0x25176b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRotationAnimatorJob::updateCurrentTime(int) */

void __thiscall
QQuickRotationAnimatorJob::updateCurrentTime(QQuickRotationAnimatorJob *this,int param_1)

{
  long lVar1;
  float fVar2;
  double dVar3;
  QVariant aQStack_10 [16];
  
  if (*(long *)(this + 0xb8) == 0) {
    return;
  }
  dVar3 = (double)QQuickAnimatorJob::progress((QQuickAnimatorJob *)this,param_1);
  if (3 < *(uint *)(this + 0xc0)) goto LAB_00251714;
  switch(*(uint *)(this + 0xc0)) {
  case 0:
    dVar3 = *(double *)(this + 0x90) +
            (double)(float)dVar3 * (*(double *)(this + 0x98) - *(double *)(this + 0x90));
    break;
  case 1:
    FUN_00223684(aQStack_10,this + 0x90,this + 0x98);
    goto LAB_002516f8;
  case 2:
    FUN_00223708(aQStack_10,this + 0x90,this + 0x98);
    fVar2 = (float)QVariant::toFloat((bool *)aQStack_10);
    *(double *)(this + 0xa0) = (double)fVar2;
    QVariant::~QVariant(aQStack_10);
    if ((float)dVar3 != 1.0) goto LAB_00251714;
    dVar3 = *(double *)(this + 0x98);
    break;
  case 3:
    FUN_00223760(aQStack_10,this + 0x90,this + 0x98);
LAB_002516f8:
    fVar2 = (float)QVariant::toFloat((bool *)aQStack_10);
    *(double *)(this + 0xa0) = (double)fVar2;
    QVariant::~QVariant(aQStack_10);
    goto LAB_00251714;
  }
  *(double *)(this + 0xa0) = dVar3;
LAB_00251714:
  dVar3 = *(double *)(this + 0xa0);
  lVar1 = *(long *)(this + 0xb8);
  *(byte *)(lVar1 + 0x30) = *(byte *)(lVar1 + 0x30) | 2;
  *(float *)(lVar1 + 0x2c) = (float)dVar3;
  return;
}

