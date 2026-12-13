// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// rea decompile_all
// name: FUN_00234560
// address: 0x234560
// body: available
// range: 0x234560-0x2346a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00234560(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  bool bVar1;
  double dVar2;
  double __x;
  double dVar3;
  undefined8 local_8;
  
  if (param_4 == 0) {
    __x = NAN;
    dVar2 = __x;
LAB_002345a8:
    bVar1 = false;
    if ((dVar2 == 0.0) && (bVar1 = false, !NAN(__x))) {
      bVar1 = __x == 0.0;
    }
    if (bVar1) {
      dVar3 = (double)((ulong)dVar2 & 0x8000000000000000 ^ 0x3ff0000000000000);
      if (dVar3 == 1.0) {
        if ((double)((ulong)__x & 0x8000000000000000 ^ 0x3ff0000000000000) == -1.0) {
          dVar2 = 3.141592653589793;
          goto LAB_00234684;
        }
      }
      else if ((dVar3 == -1.0) &&
              ((double)((ulong)__x & 0x8000000000000000 ^ 0x3ff0000000000000) == -1.0)) {
        dVar2 = -3.141592653589793;
        goto LAB_00234684;
      }
    }
  }
  else {
    dVar2 = (double)FUN_00212568(param_3);
    if (1 < param_4) {
      __x = (double)FUN_00212568(param_3 + 8);
      if (dVar2 < 0.0) goto LAB_00234644;
      goto LAB_002345a8;
    }
    __x = NAN;
    if (dVar2 < 0.0) {
LAB_00234644:
      if (((ABS(dVar2) <= 1.79769313486232e+308) && (1.79769313486232e+308 < ABS(__x))) &&
         ((double)((ulong)__x & 0x8000000000000000 ^ 0x3ff0000000000000) == 1.0)) {
        dVar2 = -0.0;
        goto LAB_00234684;
      }
      goto LAB_002345a8;
    }
  }
  dVar2 = atan2(dVar2,__x);
LAB_00234684:
  FUN_001ebd14(dVar2,&local_8);
  return local_8;
}

