// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00154ed8
// address: 0x154ed8
// body: available
// range: 0x154ed8-0x154fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00154ed8(long param_1,undefined8 param_2,long param_3,long param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  bVar1 = false;
  lVar4 = 0;
  do {
    if (lVar4 == param_4) {
      if (bVar1 == false) {
        ERR_put_error(0x14,0x215,0x76,"ssl/t1_lib.c",0x698);
      }
      return bVar1;
    }
    lVar3 = FUN_00152ebc(*(undefined2 *)(param_3 + lVar4 * 2));
    iVar2 = FUN_001545b4(param_1,0x5000b,lVar3);
    if (iVar2 != 0) {
      iVar2 = FUN_00120b44(param_2,*(undefined2 *)(param_3 + lVar4 * 2),2);
      if (iVar2 == 0) {
        return false;
      }
      if (bVar1 == false) {
        if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
            (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
          if ((*(int *)(lVar3 + 0x14) != 6) && (*(int *)(lVar3 + 0xc) != 0x40)) {
            bVar1 = *(int *)(lVar3 + 0xc) != 0x2a3;
          }
        }
        else {
          bVar1 = true;
        }
      }
    }
    lVar4 = lVar4 + 1;
  } while( true );
}

