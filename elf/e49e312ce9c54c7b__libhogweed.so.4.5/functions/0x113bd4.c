// 功能：功能未能确认；可见对 __gmpn_zero、_nettle_ecc_a_to_j 的调用。
// rea decompile_all
// name: _nettle_ecc_mul_a_eh
// address: 0x113bd4
// body: available
// range: 0x113bd4-0x113e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113d24 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mul_a_eh
               (ushort *param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  ulong uVar4;
  char *__assertion;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  
  uVar11 = (uint)param_1[1] * 3;
  uVar2 = *param_1;
  lVar5 = param_5 + (long)(int)uVar11 * 8;
  lVar1 = param_5 + ((ulong)uVar11 * 0x10 + (long)(int)uVar11) * 8;
  __gmpn_zero(lVar5);
  uVar4 = (ulong)param_1[1];
  uVar11 = (uVar2 + 3 & 0x1fffc) - 4;
  uVar10 = 2;
  uVar8 = (ulong)(uVar11 >> 6);
  uVar11 = uVar11 & 0x3f;
  uVar7 = (ulong)uVar11;
  *(undefined8 *)(lVar5 + uVar4 * 0x10) = 1;
  *(undefined8 *)(lVar5 + uVar4 * 8) = 1;
  _nettle_ecc_a_to_j(param_1,lVar5 + uVar4 * 0x18,param_4);
  do {
    iVar9 = (int)uVar10;
    _nettle_ecc_dup_eh(param_1,lVar5 + (ulong)((uint)param_1[1] * 3 * iVar9) * 8,
                       lVar5 + (ulong)((int)(uVar10 >> 1) * (uint)param_1[1] * 3) * 8,lVar1);
    iVar6 = (uint)param_1[1] * 3;
    uVar3 = iVar6 + iVar9 * iVar6;
    uVar10 = (ulong)(iVar9 + 2U);
    _nettle_ecc_add_ehh(param_1,lVar5 + (ulong)uVar3 * 8,
                        lVar5 + (ulong)(uVar3 + (uint)param_1[1] * -3) * 8,lVar5 + (long)iVar6 * 8,
                        lVar1);
  } while (iVar9 + 2U != 0x10);
  uVar2 = param_1[1];
  uVar10 = *(ulong *)(param_3 + uVar8 * 8);
  uVar4 = uVar10 >> uVar7;
  if ((long)uVar8 < (long)(int)(uVar2 - 1)) {
    uVar4 = uVar4 | *(long *)(param_3 + uVar8 * 8 + 8) << ((ulong)(0x40 - uVar11) & 0x3f);
  }
  if (uVar4 < 0x10) {
    lVar5 = (long)(int)((uint)uVar2 + (uint)uVar2 * 2);
    _nettle_sec_tabselect(param_2,lVar5,param_5 + lVar5 * 8,0x10);
    do {
      uVar11 = (uint)uVar7;
      if (uVar11 < 4) {
        if (uVar8 == 0) goto code_r0x00113dbc;
        uVar8 = uVar8 - 1;
        uVar7 = (ulong)(uVar11 + 0x3c);
        lVar5 = uVar10 << ((ulong)(4 - uVar11) & 0x3f);
        uVar10 = *(ulong *)(param_3 + uVar8 * 8);
        uVar11 = (uint)(uVar10 >> (uVar7 & 0x3f)) | (uint)lVar5;
      }
      else {
        uVar7 = (ulong)(uVar11 - 4);
        uVar11 = (uint)(uVar10 >> (uVar7 & 0x3f));
      }
      iVar6 = 4;
      do {
        _nettle_ecc_dup_eh(param_1,param_2,param_2,lVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      _nettle_sec_tabselect
                (param_5,(long)(int)((uint)param_1[1] * 3),
                 param_5 + (long)(int)((uint)param_1[1] * 3) * 8,0x10,uVar11 & 0xf);
      _nettle_ecc_add_ehh(param_1,param_2,param_5,param_2,lVar1);
    } while( true );
  }
  __assertion = "bits < TABLE_SIZE";
  uVar11 = 0x8d;
LAB_00113d24:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-mul-a-eh.c",uVar11,"_nettle_ecc_mul_a_eh");
code_r0x00113dbc:
  if (uVar11 == 0) {
    return;
  }
  __assertion = "shift == 0";
  uVar11 = 0x9d;
  goto LAB_00113d24;
}

