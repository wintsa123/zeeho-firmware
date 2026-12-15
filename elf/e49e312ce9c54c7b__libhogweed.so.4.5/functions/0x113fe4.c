// 功能：功能未能确认；可见对 __gmpn_zero、_nettle_ecc_a_to_j 的调用。
// rea decompile_all
// name: _nettle_ecc_mul_a
// address: 0x113fe4
// body: available
// range: 0x113fe4-0x11426b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114120 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mul_a(ushort *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                      long param_5)

{
  long lVar1;
  ushort uVar2;
  char *__assertion;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar2 = *param_1;
  uVar9 = (uint)param_1[1] * 3;
  lVar3 = param_5 + (long)(int)uVar9 * 8;
  lVar1 = param_5 + ((ulong)uVar9 * 0x10 + (long)(int)uVar9) * 8;
  __gmpn_zero(lVar3);
  uVar9 = (uVar2 + 3 & 0x1fffc) - 4;
  uVar10 = 2;
  uVar7 = (ulong)(uVar9 >> 6);
  uVar9 = uVar9 & 0x3f;
  uVar6 = (ulong)uVar9;
  _nettle_ecc_a_to_j(param_1,lVar3 + (long)(int)((uint)param_1[1] * 3) * 8,param_4);
  do {
    iVar8 = (int)uVar10;
    _nettle_ecc_dup_jj(param_1,lVar3 + (ulong)((uint)param_1[1] * 3 * iVar8) * 8,
                       lVar3 + (ulong)((int)(uVar10 >> 1) * (uint)param_1[1] * 3) * 8,lVar1);
    iVar4 = (uint)param_1[1] * 3;
    uVar5 = iVar4 + iVar8 * iVar4;
    uVar10 = (ulong)(iVar8 + 2U);
    _nettle_ecc_add_jja(param_1,lVar3 + (ulong)uVar5 * 8,
                        lVar3 + (ulong)(uVar5 + (uint)param_1[1] * -3) * 8,lVar3 + (long)iVar4 * 8,
                        lVar1);
  } while (iVar8 + 2U != 0x10);
  uVar2 = param_1[1];
  uVar11 = *(ulong *)(param_3 + uVar7 * 8);
  uVar10 = uVar11 >> uVar6;
  if ((long)uVar7 < (long)(int)(uVar2 - 1)) {
    uVar10 = uVar10 | *(long *)(param_3 + uVar7 * 8 + 8) << ((ulong)(0x40 - uVar9) & 0x3f);
  }
  if (uVar10 < 0x10) {
    lVar3 = (long)(int)((uint)uVar2 + (uint)uVar2 * 2);
    _nettle_sec_tabselect(param_2,lVar3,param_5 + lVar3 * 8,0x10,uVar10 & 0xffffffff);
    uVar9 = (uint)(uVar10 == 0);
LAB_00114148:
    uVar5 = (uint)uVar6;
    if (uVar5 < 4) {
      if (uVar7 == 0) goto code_r0x00114208;
      uVar7 = uVar7 - 1;
      uVar6 = (ulong)(uVar5 + 0x3c);
      uVar10 = uVar11 << ((ulong)(4 - uVar5) & 0x3f);
      uVar11 = *(ulong *)(param_3 + uVar7 * 8);
      uVar10 = uVar11 >> (uVar6 & 0x3f) | uVar10;
    }
    else {
      uVar6 = (ulong)(uVar5 - 4);
      uVar10 = uVar11 >> (uVar6 & 0x3f);
    }
    iVar4 = 4;
    do {
      _nettle_ecc_dup_jj(param_1,param_2,param_2,lVar1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar10 = uVar10 & 0xf;
    _nettle_sec_tabselect
              (param_5,(long)(int)((uint)param_1[1] * 3),
               param_5 + (long)(int)((uint)param_1[1] * 3) * 8,0x10,uVar10);
    _nettle_cnd_copy(uVar9,param_2,param_5,(uint)param_1[1] * 3);
    _nettle_ecc_add_jjj(param_1,param_5,param_5,param_2,lVar1);
    _nettle_cnd_copy(uVar9 - 1 & (uint)uVar10,param_2,param_5,(uint)param_1[1] * 3);
    if (uVar10 != 0) {
      uVar9 = 0;
    }
    goto LAB_00114148;
  }
  __assertion = "bits < TABLE_SIZE";
  uVar9 = 0x91;
LAB_00114120:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-mul-a.c",uVar9,"_nettle_ecc_mul_a");
code_r0x00114208:
  if (uVar5 == 0) {
    return;
  }
  __assertion = "shift == 0";
  uVar9 = 0xa2;
  goto LAB_00114120;
}

