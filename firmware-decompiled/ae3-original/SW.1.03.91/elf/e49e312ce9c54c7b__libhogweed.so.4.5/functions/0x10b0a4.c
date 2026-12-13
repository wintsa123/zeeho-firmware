// 功能：功能未能确认；可见对 _nettle_gmp_alloc、__gmpz_sizeinbase 的调用。
// rea decompile_all
// name: nettle_pss_verify_mgf1
// address: 0x10b0a4
// body: available
// range: 0x10b0a4-0x10b2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b1d0 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool nettle_pss_verify_mgf1
               (undefined8 param_1,ulong param_2,long param_3,long param_4,undefined8 param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_f0 [128];
  
  uVar11 = param_2 + 7 >> 3;
  pbVar8 = (byte *)_nettle_gmp_alloc();
  lVar4 = -((ulong)*(uint *)(param_3 + 0xc) + 0x1e & 0x1fffffff0);
  lVar5 = -((ulong)*(uint *)(param_3 + 8) + 0x1e & 0x1fffffff0);
  if ((param_4 + 2 + (ulong)*(uint *)(param_3 + 0xc) <= uVar11) &&
     (uVar9 = __gmpz_sizeinbase(param_1,2), uVar9 <= param_2)) {
    pbVar1 = pbVar8 + uVar11;
    nettle_mpz_get_str_256(uVar11,pbVar8,param_1);
    if (pbVar1[-1] == 0xbc) {
      uVar2 = *(uint *)(param_3 + 0xc);
      bVar3 = (&DAT_00116f40)[(param_2 + 7 & 0xfffffffffffffff8) - param_2];
      if ((*pbVar8 & (bVar3 ^ 0xff)) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(*em & ~pss_masks[(8 * key_size - bits)]) == 0","pss.c",0xa1,
                      "nettle_pss_verify_mgf1");
      }
      (**(code **)(param_3 + 0x18))(auStack_f0 + lVar5 + lVar4 + 0x80);
      (**(code **)(param_3 + 0x20))
                (auStack_f0 + lVar5 + lVar4 + 0x80,*(undefined4 *)(param_3 + 0xc),
                 pbVar8 + ~(ulong)uVar2 + uVar11);
      nettle_pss_mgf1(auStack_f0 + lVar5 + lVar4 + 0x80,param_3,
                      ~(ulong)*(uint *)(param_3 + 0xc) + uVar11,pbVar1);
      nettle_memxor(pbVar1,pbVar8,~(ulong)*(uint *)(param_3 + 0xc) + uVar11);
      pbVar8[uVar11] = bVar3 & pbVar8[uVar11];
      lVar12 = (uVar11 - *(uint *)(param_3 + 0xc)) - param_4;
      for (lVar10 = 0; lVar12 + -2 != lVar10; lVar10 = lVar10 + 1) {
        if (pbVar1[lVar10] != 0) goto LAB_0010b118;
      }
      if (pbVar1[lVar10] == 1) {
        (**(code **)(param_3 + 0x18))(auStack_f0 + lVar5 + lVar4 + 0x80);
        (**(code **)(param_3 + 0x20))(auStack_f0 + lVar5 + lVar4 + 0x80,8,&DAT_00116f38);
        (**(code **)(param_3 + 0x20))
                  (auStack_f0 + lVar5 + lVar4 + 0x80,*(undefined4 *)(param_3 + 0xc),param_5);
        (**(code **)(param_3 + 0x20))
                  (auStack_f0 + lVar5 + lVar4 + 0x80,param_4,pbVar1 + lVar12 + -1);
        (**(code **)(param_3 + 0x28))
                  (auStack_f0 + lVar5 + lVar4 + 0x80,*(undefined4 *)(param_3 + 0xc),
                   auStack_f0 + lVar4 + 0x80);
        iVar7 = memcmp(auStack_f0 + lVar4 + 0x80,pbVar8 + ~(ulong)uVar2 + uVar11,
                       (ulong)*(uint *)(param_3 + 0xc));
        bVar6 = iVar7 == 0;
        goto LAB_0010b11c;
      }
    }
  }
LAB_0010b118:
  bVar6 = false;
LAB_0010b11c:
  _nettle_gmp_free(pbVar8,uVar11 << 1);
  return bVar6;
}

