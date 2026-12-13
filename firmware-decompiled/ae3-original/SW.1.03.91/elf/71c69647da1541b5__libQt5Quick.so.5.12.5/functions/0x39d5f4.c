// 功能：功能未能确认；可见对 ABS、QTransform::isInvertible 的调用。
// rea decompile_all
// name: FUN_0039d5f4
// address: 0x39d5f4
// body: available
// range: 0x39d5f4-0x39d753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039d5f4(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,long param_7)

{
  QTransform *__dest;
  char cVar1;
  undefined8 uVar2;
  QTransform aQStack_108 [88];
  QTransform aQStack_b0 [88];
  undefined8 local_58 [11];
  
  if ((((ABS(param_1) <= 1.79769313486232e+308) && (ABS(param_2) <= 1.79769313486232e+308)) &&
      (ABS(param_3) <= 1.79769313486232e+308)) &&
     (((ABS(param_4) <= 1.79769313486232e+308 && (ABS(param_5) <= 1.79769313486232e+308)) &&
      (ABS(param_6) <= 1.79769313486232e+308)))) {
    __dest = (QTransform *)(param_7 + 0x10);
    FUN_003a1ff4(aQStack_108,__dest);
    cVar1 = QTransform::isInvertible(aQStack_108);
    if (cVar1 != '\0') {
      QTransform::inverted((bool *)aQStack_108);
      QTransform::operator*(aQStack_b0,__dest);
      memcpy(__dest,(QPainterPath *)local_58,0x58);
      QTransform::map((QPainterPath *)aQStack_108);
      uVar2 = *(undefined8 *)(param_7 + 0x118);
      *(undefined8 *)(param_7 + 0x118) = local_58[0];
      local_58[0] = uVar2;
      QPainterPath::~QPainterPath((QPainterPath *)local_58);
      *(byte *)(param_7 + 0x80) = *(byte *)(param_7 + 0x80) | 0x10;
      FUN_0039d360(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
    return;
  }
  return;
}

