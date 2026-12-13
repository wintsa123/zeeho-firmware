// 功能：功能未能确认；可见对 __gmpn_sec_tabselect、__gmpn_sqr_basecase 的调用。
// rea decompile_all
// name: __gmpn_sec_powm
// address: 0x143d98
// body: available
// range: 0x143d98-0x1440ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144008 to 0x10ab50 __gmpn_cnd_sub_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_sec_powm(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    ulong param_5,ulong *param_6,long param_7,long param_8)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  uVar12 = 1;
  do {
    uVar4 = uVar12;
    uVar12 = uVar4 + 1;
  } while (*(ulong *)(&UNK_0014d3e0 + (uVar4 + 1) * 8) < param_5);
  uVar10 = *param_6;
  lVar11 = param_7 * 8;
  uVar12 = param_8 + lVar11;
  uVar5 = (ulong)(byte)__gmp_binvert_limb_table[uVar10 >> 1 & 0x7f];
  lVar1 = param_8 + (param_7 << (uVar4 & 0x3f)) * 8;
  lVar6 = uVar5 * 2 - uVar5 * uVar5 * uVar10;
  lVar6 = lVar6 * 2 - lVar6 * lVar6 * uVar10;
  lVar6 = -(lVar6 * 2 - lVar6 * lVar6 * uVar10);
  *(undefined8 *)(param_8 + lVar11) = 1;
  FUN_00143d14(param_8,uVar12,1,param_6,param_7,param_8 + lVar11 + 8);
  FUN_00143d14(uVar12,param_2,param_3,param_6,param_7,uVar12 + lVar11);
  iVar3 = 1 << (ulong)((uint)uVar4 & 0x1f);
  lVar9 = (long)(iVar3 + -2);
  uVar5 = uVar12;
  do {
    if (lVar9 == 0) {
      uVar7 = FUN_00143cac(param_4,param_5,uVar4 & 0xffffffff);
      uVar5 = (ulong)(int)(uint)uVar4;
      if (uVar5 <= param_5) {
        param_5 = param_5 - uVar5;
        __gmpn_sec_tabselect(param_1,param_8,param_7,(long)iVar3,uVar7);
        lVar9 = lVar1 + param_7 * 0x10;
        while (param_5 != 0) {
          uVar7 = FUN_00143cac(param_4,param_5,uVar4 & 0xffffffff);
          if (param_5 < uVar5) {
            uVar12 = param_5 & 0xffffffff;
            param_5 = 0;
          }
          else {
            param_5 = param_5 - uVar5;
            uVar12 = uVar4 & 0xffffffff;
          }
          do {
            if (param_7 < 0x1c) {
              __gmpn_sqr_basecase(lVar1,param_1,param_7);
            }
            else {
              __gmpn_mul_basecase(lVar1,param_1,param_7,param_1,param_7);
            }
            uVar8 = __gmpn_redc_1(param_1,lVar1,param_6,param_7,lVar6);
            __gmpn_cnd_sub_n(uVar8,param_1,param_1,param_6,param_7);
            uVar2 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar2;
          } while (uVar2 != 0);
          __gmpn_sec_tabselect(lVar9,param_8,param_7,(long)iVar3,uVar7);
          __gmpn_mul_basecase(lVar1,param_1,param_7,lVar9,param_7);
          uVar7 = __gmpn_redc_1(param_1,lVar1,param_6,param_7,lVar6);
          __gmpn_cnd_sub_n(uVar7,param_1,param_1,param_6,param_7);
        }
        __gmpn_copyi(lVar1,param_1,param_7);
        if (param_7 != 0) {
          lVar9 = 0;
          do {
            *(undefined8 *)(lVar1 + lVar11 + lVar9 * 8) = 0;
            lVar9 = lVar9 + 1;
          } while (param_7 != lVar9);
        }
        uVar7 = __gmpn_redc_1(param_1,lVar1,param_6,param_7,lVar6);
        __gmpn_cnd_sub_n(uVar7,param_1,param_1,param_6,param_7);
        iVar3 = __gmpn_sub_n(lVar1,param_1,param_6,param_7);
        __gmpn_cnd_sub_n(iVar3 == 0,param_1,param_1,param_6,param_7);
        return;
      }
      __gmp_assert_fail("sec_powm.c",0x125,"enb >= windowsize");
    }
    __gmpn_mul_basecase(lVar1,uVar5,param_7,uVar12,param_7);
    uVar5 = uVar5 + lVar11;
    uVar7 = __gmpn_redc_1(uVar5,lVar1,param_6,param_7,lVar6);
    __gmpn_cnd_sub_n(uVar7,uVar5,uVar5,param_6,param_7);
    lVar9 = lVar9 + -1;
  } while( true );
}

