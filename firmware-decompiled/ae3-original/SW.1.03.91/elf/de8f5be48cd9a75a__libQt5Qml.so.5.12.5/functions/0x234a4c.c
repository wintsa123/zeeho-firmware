// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: FUN_00234a4c
// address: 0x234a4c
// body: available
// range: 0x234a4c-0x234b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00234a4c(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  bool bVar1;
  double dVar2;
  double __x;
  double dVar3;
  undefined8 local_8;
  
  if (((0 < param_4) && (dVar2 = (double)FUN_00212568(param_3), param_4 != 1)) &&
     (__x = (double)FUN_00212568(param_3 + 8), !NAN(__x))) {
    if (__x == 0.0) {
      return 0x3800000000001;
    }
    bVar1 = true;
    if ((dVar2 != 1.0) && (bVar1 = false, !NAN(dVar2))) {
      bVar1 = dVar2 == -1.0;
    }
    if ((!bVar1) || (ABS(__x) <= 1.79769313486232e+308)) {
      if (dVar2 == 0.0) {
        dVar3 = (double)((ulong)dVar2 & 0x8000000000000000 ^ 0x3ff0000000000000);
        if (dVar3 == 1.0) {
          if (__x < 0.0) {
            dVar2 = (double)qInf();
            goto LAB_00234b3c;
          }
        }
        else if (dVar3 == -1.0) {
          if (__x < 0.0) {
            dVar2 = fmod(-__x,2.0);
            if (dVar2 == 1.0) {
              dVar2 = -INFINITY;
            }
            else {
              dVar2 = INFINITY;
            }
            goto LAB_00234b3c;
          }
          if (0.0 < __x) {
            dVar2 = fmod(__x,2.0);
            if (dVar2 != 1.0) {
              return 0x3800000000000;
            }
            dVar2 = -0.0;
            goto LAB_00234b3c;
          }
          goto LAB_00234a64;
        }
      }
      dVar2 = pow(dVar2,__x);
      goto LAB_00234b3c;
    }
  }
LAB_00234a64:
  dVar2 = NAN;
LAB_00234b3c:
  FUN_001ebd14(dVar2,&local_8);
  return local_8;
}

