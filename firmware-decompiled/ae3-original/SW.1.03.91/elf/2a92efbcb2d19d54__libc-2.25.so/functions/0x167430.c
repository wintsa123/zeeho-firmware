// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00167430
// address: 0x167430
// body: available
// range: 0x167430-0x1675b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x167594 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1675b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167430(long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  if (param_2 < 0) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      return;
    }
  }
  else if ((*(int *)(param_1 + 0xc0) == 0) && (param_2 != 0)) {
    puVar5 = *(undefined8 **)(param_1 + 0xa0);
    uVar1 = puVar5[1];
    uVar3 = puVar5[3];
    *(undefined8 **)(param_1 + 0x98) = puVar5 + 0xd;
    puVar5[0xb] = 0;
    *puVar5 = uVar1;
    lVar2 = *(long *)(param_1 + 0xa0);
    puVar5[4] = uVar3;
    *(undefined8 *)(lVar2 + 0x60) = 0;
    FUN_0018c110(&local_20);
    if (local_18 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("fcts.towc_nsteps == 1","iofwide.c",0x7d,"_IO_fwide");
    }
    if (local_8 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("fcts.tomb_nsteps == 1","iofwide.c",0x7e,"_IO_fwide");
    }
    lVar4 = *(long *)(param_1 + 0xa0);
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xe] = FUN_00167280;
    puVar5[0xf] = FUN_001671b0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x21] = 0;
    puVar5[0x22] = 0;
    lVar2 = lVar4 + 0x58;
    puVar5[0x10] = FUN_001670b8;
    puVar5[0x11] = &LAB_00167078;
    puVar5[0x15] = 1;
    puVar5[0x16] = local_20;
    *(undefined4 *)(puVar5 + 0x19) = 1;
    puVar5[0x12] = &LAB_001670a0;
    puVar5[0x13] = FUN_00167378;
    *(undefined4 *)(puVar5 + 0x1a) = 1;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x1d] = 1;
    puVar5[0x1e] = local_10;
    *(undefined4 *)(puVar5 + 0x22) = 1;
    puVar5[0x23] = 0;
    puVar5[0x24] = 0;
    puVar5[0x14] = &LAB_001670a8;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x1b] = lVar2;
    puVar5[0x1f] = 0;
    puVar5[0x20] = 0;
    *(undefined4 *)(puVar5 + 0x21) = 9;
    puVar5[0x23] = lVar2;
    uVar1 = *(undefined8 *)(lVar4 + 0x130);
    *(undefined4 *)(param_1 + 0xc0) = 1;
    *(undefined8 *)(param_1 + 0xd8) = uVar1;
    return;
  }
  return;
}

