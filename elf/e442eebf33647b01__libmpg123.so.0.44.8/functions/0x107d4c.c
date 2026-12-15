// 功能：功能未能确认；可见对 __pow_finite 的调用。
// rea decompile_all
// name: FUN_00107d4c
// address: 0x107d4c
// body: available
// range: 0x107d4c-0x107e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00107d4c(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  double extraout_d0;
  float fVar4;
  double dVar5;
  double param4;
  
  uVar2 = *(uint *)(param_1 + 0x7084);
  uVar3 = (ulong)uVar2;
  if (uVar2 == 0) {
    param4 = -1.0;
    dVar5 = 1.0;
  }
  else {
    if (uVar2 == 2) {
      uVar2 = (uint)(*(int *)(param_1 + 0x4f34) != -1);
    }
    else {
      uVar2 = 0;
    }
    lVar1 = param_1 + (long)(int)uVar2 * 4;
    if (*(int *)(lVar1 + 0x4f30) == -1) {
      param4 = -1.0;
      dVar5 = 1.0;
    }
    else {
      fVar4 = *(float *)(lVar1 + 0x4f38);
      param4 = (double)*(float *)(lVar1 + 0x4f40);
      if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
         (1 < *(int *)(param_1 + 0x7068))) {
        uVar2 = fprintf(_stderr,"Note: doing RVA with gain %f\n",(double)fVar4);
        uVar3 = (ulong)uVar2;
      }
      uVar3 = __pow_finite(0x4024000000000000,(double)fVar4 * 0.05,uVar3);
      dVar5 = extraout_d0;
    }
  }
  dVar5 = dVar5 * *(double *)(param_1 + 0x7198);
  if (1.0 < param4 * dVar5) {
    dVar5 = 1.0 / param4;
    uVar2 = fprintf(_stderr,
                    "[src/libmpg123/frame.c:%i] warning: limiting scale value to %f to prevent clipping with indicated peak factor of %f\n"
                    ,0x3e6,dVar5,param4);
    uVar3 = (ulong)uVar2;
  }
  if ((*(double *)(param_1 + 0x4f28) != dVar5) || (*(int *)(param_1 + 0x71cc) != 0)) {
    *(double *)(param_1 + 0x4f28) = dVar5;
    if (*(code **)(param_1 + 0x4e48) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00107e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(param_1 + 0x4e48))(param_1);
      return uVar3;
    }
  }
  return uVar3;
}

