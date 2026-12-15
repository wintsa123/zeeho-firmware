// 功能：功能未能确认；可见对 __gmpn_addmul_1、__gmpn_add_n 的调用。
// rea decompile_all
// name: _nettle_ecc_pp1_redc
// address: 0x111730
// body: available
// range: 0x111730-0x111857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111854 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_pp1_redc(ushort *param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = 0;
  uVar1 = param_1[3];
  uVar3 = (uint)param_1[1] * 0x40 - (uint)*param_1;
  while( true ) {
    uVar2 = param_1[1];
    if ((uint)uVar2 <= (uint)lVar7) break;
    uVar4 = __gmpn_addmul_1(param_2 + ((ulong)uVar1 + lVar7) * 8,*(undefined8 *)(param_1 + 0x14),
                            (ulong)uVar2 - (ulong)uVar1,*(undefined8 *)(param_2 + lVar7 * 8));
    *(undefined8 *)(param_2 + lVar7 * 8) = uVar4;
    lVar7 = lVar7 + 1;
  }
  lVar7 = __gmpn_add_n(param_2,param_2,param_2 + (ulong)uVar2 * 8,(ulong)uVar2);
  if (uVar3 == 0) {
    lVar5 = __gmpn_cnd_sub_n(lVar7,param_2,param_2,*(undefined8 *)(param_1 + 8),param_1[1]);
    if (lVar7 != lVar5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cy == hi","ecc-pp1-redc.c",0x43,"_nettle_ecc_pp1_redc");
    }
  }
  else {
    uVar6 = *(ulong *)(param_2 + (ulong)param_1[1] * 8 + -8);
    lVar7 = __gmpn_addmul_1(param_2,*(undefined8 *)(param_1 + 0x10),(long)(int)(param_1[1] - 1),
                            uVar6 >> ((ulong)(0x40 - uVar3) & 0x3f) | lVar7 << ((ulong)uVar3 & 0x3f)
                           );
    *(ulong *)(param_2 + (ulong)param_1[1] * 8 + -8) =
         (uVar6 & (-1L << ((ulong)(0x40 - uVar3) & 0x3f) ^ 0xffffffffffffffffU)) + lVar7;
  }
  return;
}

