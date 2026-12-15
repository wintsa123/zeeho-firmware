// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: FUN_003081e0
// address: 0x3081e0
// body: available
// range: 0x3081e0-0x3082cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x308200 to 0x18ecd0 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308278 to 0x185b90 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308284 to 0x18c090 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3082b4 to 0x18e5c0 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3082b8 to 0x188200 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003081e0(double param_1,QCborStreamWriter *param_2,uint param_3)

{
  bool bVar1;
  float2 fVar2;
  float fVar3;
  double dVar4;
  
  if (NAN(param_1)) {
    if ((param_3 & 6) != 0) {
      if ((param_3 & 6) == 6) {
        fVar2 = FLOAT_UNKNOWN;
        goto LAB_00308278;
      }
      fVar3 = NAN;
      goto LAB_00308284;
    }
    param_1 = NAN;
  }
  else {
    dVar4 = ABS(param_1);
    if (dVar4 <= 1.79769313486232e+308) {
      if ((((param_3 >> 3 & 1) != 0) && (dVar4 < 1.8446744073709552e+19)) &&
         (dVar4 == (double)(ulong)(long)dVar4)) {
        if (param_1 < 0.0) {
          QCborStreamWriter::append();
          return;
        }
        QCborStreamWriter::append(param_2,(long)dVar4);
        return;
      }
    }
    else {
      bVar1 = param_1 <= 0.0;
      param_1 = INFINITY;
      if (bVar1) {
        param_1 = -INFINITY;
      }
    }
    if (((param_3 & 6) != 0) && (fVar3 = (float)param_1, (double)fVar3 == param_1)) {
      if (((param_3 & 6) == 6) && (fVar2 = (float2)param_1, fVar3 == (float)fVar2)) {
LAB_00308278:
        QCborStreamWriter::append(param_2,fVar2);
        return;
      }
LAB_00308284:
      QCborStreamWriter::append(param_2,fVar3);
      return;
    }
  }
  QCborStreamWriter::append(param_2,param_1);
  return;
}

