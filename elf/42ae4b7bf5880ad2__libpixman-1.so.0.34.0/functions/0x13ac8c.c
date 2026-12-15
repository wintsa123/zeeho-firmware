// 功能：功能未能确认。
// rea decompile_all
// name: pixman_transform_multiply
// address: 0x13ac8c
// body: available
// range: 0x13ac8c-0x13ad3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_transform_multiply(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar3 = 0;
  do {
    lVar4 = 0;
    lVar6 = param_3;
    do {
      lVar2 = 0;
      lVar5 = 0;
      do {
        lVar7 = lVar2 * 0xc;
        lVar1 = lVar2 * 4;
        lVar2 = lVar2 + 1;
        lVar5 = lVar5 + ((long)*(int *)(param_2 + lVar1) * (long)*(int *)(lVar6 + lVar7) + 0x8000 >>
                        0x10);
      } while (lVar2 != 3);
      if (0xffffffff < lVar5 + 0x80000000U) {
        return 0;
      }
      *(int *)((long)&local_28 + lVar4 + lVar3) = (int)lVar5;
      lVar4 = lVar4 + 4;
      lVar6 = lVar6 + 4;
    } while (lVar4 != 0xc);
    lVar3 = lVar3 + 0xc;
    param_2 = param_2 + 0xc;
    if (lVar3 == 0x24) {
      *param_1 = local_28;
      param_1[1] = uStack_20;
      param_1[2] = local_18;
      param_1[3] = uStack_10;
      *(undefined4 *)(param_1 + 4) = local_8;
      return 1;
    }
  } while( true );
}

