// 功能：功能未能确认；检查条件 param_2 == 0xffffffff。
// rea decompile_all
// name: FUN_00153db4
// address: 0x153db4
// body: available
// range: 0x153db4-0x153ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_00153db4(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined **ppuVar4;
  long lVar5;
  
  if (param_2 == 0xffffffff) {
    if (*(int *)(param_1 + 0x38) == 0) {
      param_2 = (int)(**(long **)(param_1 + 0x490) - (long)(*(long **)(param_1 + 0x490) + 4) >> 3) *
                -0x33333333;
    }
    else {
      lVar5 = 0;
      while( true ) {
        lVar3 = FUN_0012c8c8(lVar5);
        uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x20);
        if ((uVar1 & *(uint *)(lVar3 + 4)) != 0) break;
        lVar5 = lVar5 + 1;
        if (lVar5 == 9) {
          return (undefined **)0x0;
        }
      }
      param_2 = (uint)lVar5;
      if (lVar5 == 4) {
        param_2 = 4;
        if (uVar1 != 0x20) {
          if (*(long *)(*(long *)(param_1 + 0x490) + 0x118) == 0) {
            param_2 = 4;
            if (*(long *)(*(long *)(param_1 + 0x490) + 0xf0) != 0) {
              param_2 = 5;
            }
          }
          else {
            param_2 = 6;
          }
        }
        goto LAB_00153e54;
      }
    }
  }
  if (8 < param_2) {
    return (undefined **)0x0;
  }
LAB_00153e54:
  if (((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 1 & 1) == 0) && (param_2 == 0)
     ) {
    return &PTR_s_rsa_pkcs1_md5_sha1_001767f0;
  }
  ppuVar4 = (undefined **)FUN_00152ebc(*(undefined2 *)(&DAT_00160aca + (long)(int)param_2 * 2));
  iVar2 = FUN_00153d60(ppuVar4,0);
  if (iVar2 == 0) {
    return (undefined **)0x0;
  }
  return ppuVar4;
}

