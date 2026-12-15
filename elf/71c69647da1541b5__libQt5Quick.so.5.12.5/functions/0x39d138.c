// 功能：功能未能确认；可见对 ABS、QTransform::translate 的调用。
// rea decompile_all
// name: FUN_0039d138
// address: 0x39d138
// body: available
// range: 0x39d138-0x39d237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039d138(double param_1,double param_2,long param_3)

{
  QTransform *this;
  char cVar1;
  QPainterPath *pQVar2;
  undefined8 uVar3;
  undefined8 local_b8;
  QTransform aQStack_b0 [88];
  QTransform aQStack_58 [88];
  
  if ((((*(byte *)(param_3 + 0x80) >> 4 & 1) != 0) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (ABS(param_2) <= 1.79769313486232e+308)) {
    this = (QTransform *)(param_3 + 0x10);
    FUN_003a1ff4(aQStack_b0,this);
    QTransform::translate(param_1,param_2);
    cVar1 = QTransform::isInvertible(aQStack_b0);
    if (cVar1 == '\0') {
      *(byte *)(param_3 + 0x80) = *(byte *)(param_3 + 0x80) & 0xef;
    }
    else {
      QTransform::operator=(this,aQStack_b0);
      FUN_003a41dc(*(undefined8 *)(param_3 + 0x110),this);
      QTransform::QTransform(aQStack_58);
      pQVar2 = (QPainterPath *)QTransform::translate(-param_1,-param_2);
      QTransform::map(pQVar2);
      uVar3 = *(undefined8 *)(param_3 + 0x118);
      *(undefined8 *)(param_3 + 0x118) = local_b8;
      local_b8 = uVar3;
      QPainterPath::~QPainterPath((QPainterPath *)&local_b8);
    }
    return;
  }
  return;
}

