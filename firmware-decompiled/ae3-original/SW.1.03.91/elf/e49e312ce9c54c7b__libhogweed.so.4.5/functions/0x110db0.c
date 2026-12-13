// 功能：功能未能确认；可见对 __gmpn_addmul_1、__gmpn_add_n 的调用。
// rea decompile_all
// name: _nettle_ecc_mod
// address: 0x110db0
// body: available
// range: 0x110db0-0x1110a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110e00 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mod(ushort *param_1,long param_2)

{
  char *__assertion;
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  
  uVar10 = (ulong)param_1[2];
  uVar13 = (ulong)param_1[1];
  lVar2 = uVar13 - uVar10;
  if (lVar2 == 0 || uVar13 < uVar10) {
    __assertion = "bn < mn";
    uVar4 = 0x36;
  }
  else {
    lVar5 = uVar13 * 2;
    lVar3 = lVar5 - uVar10;
    if (*(long *)(*(long *)(param_1 + 0xc) + uVar10 * 8 + -8) < 0) {
      puVar12 = (undefined8 *)(param_2 + (lVar5 - lVar2) * 8);
      do {
        if (lVar5 < lVar3) {
          if ((long)uVar13 < lVar5) goto LAB_00110e64;
          lVar2 = 0;
          goto LAB_00110ea8;
        }
        lVar5 = lVar5 - lVar2;
        puVar8 = puVar12;
        for (lVar9 = 0; lVar9 < lVar2; lVar9 = lVar9 + 1) {
          uVar1 = __gmpn_addmul_1(puVar8 + -uVar13,*(undefined8 *)(param_1 + 0xc),uVar10,*puVar8);
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        }
        puVar8 = puVar12 + -lVar2;
        uVar1 = __gmpn_add_n(puVar8,puVar8,puVar12,lVar2);
        lVar9 = __gmpn_cnd_add_n(uVar1,puVar12 + -uVar13,puVar12 + -uVar13,
                                 *(undefined8 *)(param_1 + 0xc),uVar13);
        puVar12 = puVar8;
      } while (lVar9 == 0);
      uVar4 = 0x5a;
    }
    else {
      plVar11 = (long *)(param_2 + (lVar5 - lVar2) * 8 + -8);
      while (lVar3 < lVar5) {
        lVar5 = lVar5 - lVar2;
        plVar6 = plVar11 + -uVar13;
        for (lVar9 = 0; lVar9 <= lVar2; lVar9 = lVar9 + 1) {
          lVar7 = __gmpn_addmul_1(plVar6,*(undefined8 *)(param_1 + 0xc),uVar10,plVar6[uVar13]);
          plVar6[uVar13] = lVar7;
          plVar6 = plVar6 + 1;
        }
        lVar7 = plVar11[lVar2];
        plVar6 = plVar11 + -lVar2;
        lVar9 = __gmpn_add_n(plVar6,plVar6,plVar11,lVar2);
        *plVar11 = lVar7 + lVar9;
        plVar11 = plVar6;
      }
LAB_00110e64:
      lVar9 = param_2 + uVar13 * 8;
      lVar5 = lVar5 - uVar13;
      for (lVar3 = 0; lVar3 < lVar5; lVar3 = lVar3 + 1) {
        uVar1 = __gmpn_addmul_1(param_2 + lVar3 * 8,*(undefined8 *)(param_1 + 0xc),uVar10,
                                *(undefined8 *)(lVar9 + lVar3 * 8));
        *(undefined8 *)(lVar9 + lVar3 * 8) = uVar1;
      }
      lVar3 = param_2 + uVar10 * 8;
      uVar1 = __gmpn_add_n(lVar3,lVar3,lVar9,lVar5);
      lVar3 = param_2 + (lVar5 + uVar10) * 8;
      lVar2 = _nettle_sec_add_1(lVar3,lVar3,lVar2 - lVar5,uVar1);
LAB_00110ea8:
      uVar4 = (uint)param_1[1] * 0x40 - (uint)*param_1;
      if (uVar4 != 0) {
        lVar3 = uVar13 * 8 + -8;
        uVar10 = *(ulong *)(param_2 + lVar3);
        lVar2 = __gmpn_addmul_1(param_2,*(undefined8 *)(param_1 + 0x10),uVar13 - 1,
                                uVar10 >> ((ulong)(0x40 - uVar4) & 0x3f) |
                                lVar2 << ((ulong)uVar4 & 0x3f));
        *(ulong *)(param_2 + lVar3) =
             (uVar10 & (-1L << ((ulong)(0x40 - uVar4) & 0x3f) ^ 0xffffffffffffffffU)) + lVar2;
        return;
      }
      lVar2 = __gmpn_cnd_add_n(lVar2,param_2,param_2,*(undefined8 *)(param_1 + 0x10),uVar13);
      if (lVar2 == 0) {
        return;
      }
      uVar4 = 0x75;
    }
    __assertion = "hi == 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-mod.c",uVar4,"_nettle_ecc_mod");
}

