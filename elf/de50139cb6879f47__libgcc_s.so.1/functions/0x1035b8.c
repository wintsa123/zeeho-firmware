// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: __mulsc3
// address: 0x1035b8
// body: available
// range: 0x1035b8-0x1037af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001036ac) */
/* WARNING: Removing unreachable block (ram,0x0010369c) */
/* WARNING: Removing unreachable block (ram,0x0010371c) */
/* WARNING: Removing unreachable block (ram,0x00103770) */
/* WARNING: Removing unreachable block (ram,0x00103728) */
/* WARNING: Removing unreachable block (ram,0x001036a4) */
/* WARNING: Removing unreachable block (ram,0x001036b4) */

float __mulsc3(float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_1 * param_4;
  fVar8 = param_3 * param_2;
  fVar6 = param_2 * param_4;
  fVar5 = param_1 * param_3;
  fVar3 = fVar5 - fVar6;
  bVar2 = NAN(fVar3) && NAN(fVar7 + fVar8);
  if (!NAN(fVar3) || !NAN(fVar7 + fVar8)) {
    return fVar3;
  }
  if (NAN(param_1 - param_1)) {
    uVar4 = 0;
    if (NAN(param_2 - param_2)) {
      uVar4 = 0x3f800000;
    }
    param_1 = (float)((uint)param_1 & 0x80000000 ^ 0x3f800000);
LAB_00103754:
    param_2 = (float)(uVar4 ^ (uint)param_2 & 0x80000000);
    bVar1 = bVar2;
    if (NAN(param_4)) {
      param_4 = (float)((uint)param_4 & 0x80000000);
    }
  }
  else {
    bVar1 = false;
    if (NAN(param_2 - param_2)) {
      uVar4 = 0x3f800000;
      param_1 = (float)((uint)param_1 & 0x80000000);
      goto LAB_00103754;
    }
  }
  if (NAN(param_3 - param_3)) {
    uVar4 = 0;
    if (NAN(param_4 - param_4)) {
      uVar4 = 0x3f800000;
    }
    param_3 = (float)((uint)param_3 & 0x80000000 ^ 0x3f800000);
  }
  else {
    if (!NAN(param_4 - param_4)) {
      if (((!bVar1) && (!NAN(fVar5 - fVar5))) && (!NAN(fVar6 - fVar6))) {
        bVar2 = true;
        if ((!NAN(fVar7)) && (bVar2 = false, !NAN(fVar7 - fVar7))) {
          bVar2 = true;
        }
        if (bVar2) {
          bVar2 = true;
          if ((!NAN(fVar8)) && (bVar2 = false, !NAN(fVar8 - fVar8))) {
            bVar2 = true;
          }
          if (bVar2) {
            return fVar3;
          }
        }
      }
      goto LAB_001036b8;
    }
    uVar4 = 0x3f800000;
    param_3 = (float)((uint)param_3 & 0x80000000);
  }
  param_4 = (float)(uVar4 ^ (uint)param_4 & 0x80000000);
LAB_001036b8:
  return (param_1 * param_3 - param_2 * param_4) * INFINITY;
}

