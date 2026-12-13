// 功能：功能未能确认；可见对 ABS、QPainterPath::elementCount 的调用。
// rea decompile_all
// name: FUN_003949a8
// address: 0x3949a8
// body: available
// range: 0x3949a8-0x394acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003949a8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 long param_6)

{
  char cVar1;
  int iVar2;
  double dVar3;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  double dStack_8;
  
  if ((((((*(byte *)(param_6 + 0x80) >> 4 & 1) != 0) && (ABS(param_1) <= 1.79769313486232e+308)) &&
       (ABS(param_2) <= 1.79769313486232e+308)) &&
      ((ABS(param_3) <= 1.79769313486232e+308 && (ABS(param_4) <= 1.79769313486232e+308)))) &&
     (ABS(param_5) <= 1.79769313486232e+308)) {
    dVar3 = param_2;
    local_30 = param_1;
    local_28 = param_2;
    local_20 = param_3;
    dStack_18 = param_4;
    iVar2 = QPainterPath::elementCount();
    if (iVar2 == 0) {
      QPainterPath::moveTo((QPointF *)(param_6 + 0x118));
    }
    else {
      local_10 = QPainterPath::currentPosition();
      dStack_8 = dVar3;
      cVar1 = FUN_0025cc28(&local_30,&local_10);
      if (cVar1 == '\0') {
        cVar1 = FUN_0025cc28(&local_30,&local_20);
        if ((cVar1 == '\0') && (param_5 != 0.0)) {
          FUN_0039473c((float)param_5,param_6,&local_30,&local_20);
          return;
        }
      }
      FUN_0039415c(param_1,param_2,param_6);
    }
    return;
  }
  return;
}

