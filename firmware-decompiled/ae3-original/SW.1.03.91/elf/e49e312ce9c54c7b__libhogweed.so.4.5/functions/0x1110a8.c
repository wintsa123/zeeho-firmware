// 功能：功能未能确认；可见对 __gmpn_zero、__gmpn_copyi 的调用。
// rea decompile_all
// name: _nettle_ecc_mod_inv
// address: 0x1110a8
// body: available
// range: 0x1110a8-0x11131b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1110ec to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mod_inv(ushort *param_1,ulong *param_2,undefined8 param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ushort uVar4;
  char *__assertion;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint __line;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar4 = param_1[1];
  uVar11 = (ulong)uVar4;
  if (param_4 == param_2) {
    __assertion = "ap != vp";
    __line = 0x5b;
  }
  else {
    param_2[uVar11] = 1;
    puVar1 = param_2 + uVar11;
    __gmpn_zero(param_2 + uVar11 + 1,uVar11 - 1);
    puVar2 = param_4 + uVar11;
    __gmpn_copyi(puVar2,*(undefined8 *)(param_1 + 8),uVar11);
    __gmpn_zero(param_2,uVar11);
    __gmpn_copyi(param_4,param_3,uVar11);
    iVar10 = (uint)*param_1 + (uint)uVar4 * 0x40;
    do {
      iVar10 = iVar10 + -1;
      if (iVar10 == -1) {
        if (puVar2[-1] == 0 && *param_4 == 0) {
          return;
        }
        __assertion = "(ap[0] | ap[n-1]) == 0";
        __line = 0x9c;
        goto LAB_001110ec;
      }
      if ((*puVar2 & 1) == 0) {
        __assertion = "bp[0] & 1";
        __line = 0x8a;
        goto LAB_001110ec;
      }
      uVar12 = *param_4;
      uVar5 = __gmpn_cnd_sub_n(uVar12 & 1,param_4,param_4,puVar2,uVar11);
      __gmpn_cnd_add_n(uVar5,puVar2,puVar2,param_4,uVar11);
      uVar8 = (ulong)((int)uVar5 != 0);
      uVar9 = -uVar8;
      for (lVar7 = 0; lVar7 < (long)uVar11; lVar7 = lVar7 + 1) {
        uVar3 = (uVar9 ^ param_4[lVar7]) + uVar8;
        param_4[lVar7] = uVar3;
        uVar8 = (ulong)(uVar3 < uVar8);
      }
      _nettle_cnd_swap(uVar5,puVar1,param_2,uVar11);
      lVar7 = __gmpn_cnd_sub_n(uVar12 & 1,puVar1,puVar1,param_2,uVar11);
      lVar6 = __gmpn_cnd_add_n(lVar7,puVar1,puVar1,*(undefined8 *)(param_1 + 8),uVar11);
      if (lVar7 != lVar6) {
        __line = 0x94;
        goto LAB_00111268;
      }
      lVar7 = __gmpn_rshift(param_4,param_4,uVar11,1);
      if (lVar7 != 0) {
        __line = 0x97;
        goto LAB_00111268;
      }
      uVar5 = __gmpn_rshift(puVar1,puVar1,uVar11,1);
      lVar7 = __gmpn_cnd_add_n(uVar5,puVar1,puVar1,*(undefined8 *)(param_1 + 0x18),uVar11);
    } while (lVar7 == 0);
    __line = 0x9a;
LAB_00111268:
    __assertion = "cy == 0";
  }
LAB_001110ec:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-mod-inv.c",__line,"_nettle_ecc_mod_inv");
}

