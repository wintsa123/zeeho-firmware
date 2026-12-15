// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: __divsc3
// address: 0x104398
// body: available
// range: 0x104398-0x104583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __divsc3(float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  uint uVar7;
  
  if (ABS(param_4) <= ABS(param_3)) {
    fVar6 = param_4 / param_3;
    fVar4 = param_3 + fVar6 * param_4;
    fVar3 = (param_1 + param_2 * fVar6) / fVar4;
    fVar4 = (param_2 - param_1 * fVar6) / fVar4;
  }
  else {
    fVar6 = param_3 / param_4;
    fVar4 = param_4 + fVar6 * param_3;
    fVar3 = (param_2 + fVar6 * param_1) / fVar4;
    fVar4 = (param_2 * fVar6 - param_1) / fVar4;
  }
  bVar1 = true;
  if ((NAN(fVar4)) && (bVar1 = false, !NAN(fVar3))) {
    bVar1 = true;
  }
  if (bVar1) {
    return fVar3;
  }
  bVar1 = !NAN(param_1);
  bVar2 = false;
  if ((param_3 == 0.0) && (bVar2 = false, !NAN(param_4))) {
    bVar2 = param_4 == 0.0;
  }
  if (bVar2) {
    bVar2 = true;
    if ((!bVar1) && (bVar2 = false, !NAN(param_2))) {
      bVar2 = true;
    }
    if (bVar2) {
      return param_1 * (float)((uint)param_3 & 0x80000000 ^ 0x7f800000);
    }
    bVar2 = NAN(param_1 - param_1) && bVar1;
LAB_00104448:
    bVar1 = true;
    if ((!NAN(param_2)) && (bVar1 = false, !NAN(param_2 - param_2))) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_001044f8;
LAB_0010445c:
    bVar1 = true;
    if (NAN(param_3 - param_3)) goto LAB_00104484;
  }
  else {
    bVar2 = NAN(param_1 - param_1) && bVar1;
    if (!NAN(param_1 - param_1) || !bVar1) goto LAB_00104448;
LAB_001044f8:
    if (NAN(param_3 - param_3)) goto LAB_0010445c;
    if (!NAN(param_4 - param_4)) {
      uVar7 = 0;
      if (bVar2) {
        uVar7 = 0x3f800000;
      }
      bVar1 = true;
      if ((!NAN(param_2)) && (bVar1 = false, !NAN(param_2 - param_2))) {
        bVar1 = true;
      }
      uVar5 = 0;
      if (!bVar1) {
        uVar5 = 0x3f800000;
      }
      return (param_4 * (float)(uVar5 ^ (uint)param_2 & 0x80000000) +
             (float)(uVar7 ^ (uint)param_1 & 0x80000000) * param_3) * INFINITY;
    }
  }
  bVar1 = true;
  if ((!NAN(param_4)) && (bVar1 = false, !NAN(param_4 - param_4))) {
    bVar1 = true;
  }
  if (bVar1) {
    return fVar3;
  }
  bVar1 = false;
LAB_00104484:
  if ((NAN(param_1 - param_1)) || (NAN(param_2 - param_2))) {
    return fVar3;
  }
  uVar7 = 0;
  if (bVar1) {
    uVar7 = 0x3f800000;
  }
  bVar1 = true;
  if ((!NAN(param_4)) && (bVar1 = false, !NAN(param_4 - param_4))) {
    bVar1 = true;
  }
  uVar5 = 0;
  if (!bVar1) {
    uVar5 = 0x3f800000;
  }
  return (param_2 * (float)(uVar5 ^ (uint)param_4 & 0x80000000) +
         (float)(uVar7 ^ (uint)param_3 & 0x80000000) * param_1) * 0.0;
}

