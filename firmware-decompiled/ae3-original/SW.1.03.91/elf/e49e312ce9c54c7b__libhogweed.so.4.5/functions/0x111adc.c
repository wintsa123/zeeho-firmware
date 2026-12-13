// 功能：功能未能确认；可见对 __gmpn_cnd_sub_n、__gmpn_submul_1 的调用。
// rea decompile_all
// name: FUN_00111adc
// address: 0x111adc
// body: available
// range: 0x111adc-0x111ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111bf8 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111adc(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  lVar8 = (ulong)*(ushort *)(param_1 + 2) * 2 + -1;
  lVar10 = lVar8 * 8;
  uVar4 = *(ulong *)(param_2 + lVar10);
  uVar5 = *(ulong *)(param_2 + lVar10 + -8);
  plVar11 = (long *)(param_2 + lVar10 + -0x10);
  while( true ) {
    if (lVar8 < (long)(ulong)*(ushort *)(param_1 + 2)) {
      *(ulong *)(param_2 + 0x10) = uVar5;
      *(ulong *)(param_2 + 0x18) = uVar4;
      return;
    }
    uVar2 = ((uVar4 << 0x20) - uVar4) + uVar5;
    uVar3 = (uVar4 >> 0x20) + 1;
    if (uVar2 < uVar4 << 0x20) {
      uVar3 = (uVar4 >> 0x20) + 2;
    }
    uVar4 = (uVar4 - (uVar5 < uVar4)) + uVar3;
    plVar9 = plVar11 + -1;
    uVar1 = ((uVar4 << 0x20) - uVar4) + uVar5 + (uVar4 < uVar3);
    if (uVar4 + *plVar11 < uVar4) {
      uVar1 = uVar1 + 1;
    }
    uVar6 = (ulong)(uVar2 <= uVar1);
    uVar2 = -uVar6;
    uVar7 = uVar4 - uVar6;
    uVar5 = (uVar4 < uVar3) - uVar6;
    uVar4 = (uVar4 + *plVar11) - uVar6;
    if (uVar7 <= uVar2 && -uVar7 != uVar6) {
      uVar5 = uVar5 + 1;
    }
    uVar1 = uVar1 + (uVar2 << 0x20);
    if (uVar4 <= uVar2 && -uVar4 != uVar6) {
      uVar1 = uVar1 + 1;
    }
    if (1 < uVar5) break;
    plVar11 = plVar11 + -2;
    lVar8 = lVar8 + -1;
    lVar10 = __gmpn_cnd_sub_n(uVar5,plVar9,plVar9,*(undefined8 *)(param_1 + 0x10),1);
    uVar2 = *(ulong *)(*(long *)(param_1 + 0x10) + 8);
    uVar3 = __gmpn_submul_1(plVar11,*(long *)(param_1 + 0x10),2,uVar7);
    uVar5 = (-uVar5 & uVar2) + lVar10 + uVar3;
    uVar3 = (ulong)(uVar5 < uVar3);
    if (uVar4 < uVar5) {
      uVar3 = uVar3 + 1;
    }
    uVar6 = (ulong)(uVar1 < uVar3);
    uVar2 = -uVar6;
    uVar5 = (uVar4 - uVar5) - uVar6;
    uVar4 = (ulong)(uVar5 <= uVar2 && -uVar5 != uVar6) + (uVar2 << 0x20) + (uVar1 - uVar3);
    uVar3 = __gmpn_cnd_add_n(uVar2,plVar11,plVar11,*(undefined8 *)(param_1 + 0x10),2);
    uVar5 = uVar3 + uVar5;
    if (uVar5 < uVar3) {
      uVar4 = uVar4 + 1;
    }
    plVar11 = plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("q2 < 2","ecc-256.c",0xd3,"ecc_256_modq");
}

