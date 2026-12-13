// 功能：功能未能确认；可见对 QStringRef::toString、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00244c18
// address: 0x244c18
// body: available
// range: 0x244c18-0x244d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00244c18(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  QString aQStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  cVar2 = '\0';
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  do {
    FUN_0024492c((QVariant *)&local_20,param_1,param_2,param_3);
    FUN_00246b20(&local_40,(QVariant *)&local_20);
    FUN_0024686c((QVariant *)&local_20,&DAT_003c4e38);
    cVar1 = operator==(local_20,uStack_18,&local_40);
    if (cVar1 != '\0') {
      QStringRef::toString();
      QVariant::QVariant((QVariant *)&local_20,aQStack_48);
      QTextFormat::setProperty((int)param_4,(QVariant *)0x2031);
      QVariant::~QVariant((QVariant *)&local_20);
      FUN_0021a56c(aQStack_48);
      QVariant::QVariant((QVariant *)&local_20,true);
      QTextFormat::setProperty((int)param_4,(QVariant *)0x2030);
      QVariant::~QVariant((QVariant *)&local_20);
      FUN_00246a9c(param_4,1);
      cVar2 = cVar1;
    }
  } while ((*(short *)*param_2 != 0) && (uStack_38._4_4_ != 0));
  return cVar2;
}

