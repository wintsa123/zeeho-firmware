// 功能：功能未能确认；可见对 _nettle_eddsa_hash、_nettle_eddsa_compress 的调用。
// rea decompile_all
// name: _nettle_eddsa_sign
// address: 0x115a94
// body: available
// range: 0x115a94-0x115d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115afc to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115d10 to 0x107d70 _nettle_mpn_get_base256_le (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_eddsa_sign(ushort *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
                       long param_9)

{
  ushort *puVar1;
  long lVar2;
  char *__assertion;
  uint __line;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  lVar5 = (long)(int)((*param_1 >> 3) + 1);
  uVar7 = (ulong)param_1[1];
  uVar3 = lVar5 << 1;
  if (*(uint *)(param_2 + 0xc) < uVar3) {
    __assertion = "H->digest_size >= 2 * nbytes";
    __line = 0x49;
  }
  else {
    puVar1 = param_1 + 0x2c;
    (**(code **)(param_2 + 0x20))(param_4,param_6,param_7);
    lVar2 = param_9 + uVar7 * 0x18;
    (**(code **)(param_2 + 0x28))(param_4,uVar3,lVar2);
    _nettle_eddsa_hash(puVar1,param_9,lVar2);
    lVar4 = lVar2 + uVar7 * -8;
    lVar6 = lVar4 + uVar7 * 0x18;
    (**(code **)(param_1 + 0x68))(param_1,lVar4,param_9,lVar6);
    _nettle_eddsa_compress(param_1,param_8,lVar4,lVar6);
    (**(code **)(param_2 + 0x20))(param_4,lVar5,param_8);
    (**(code **)(param_2 + 0x20))(param_4,lVar5,param_3);
    (**(code **)(param_2 + 0x20))(param_4,param_6,param_7);
    (**(code **)(param_2 + 0x28))(param_4,uVar3,lVar2);
    lVar6 = lVar6 + uVar7 * -0x20;
    _nettle_eddsa_hash(puVar1,lVar6,lVar2);
    _nettle_ecc_mod_mul(puVar1,lVar4,lVar6,param_5);
    _nettle_ecc_mod_add(puVar1,lVar4,lVar4,param_9);
    if (*param_1 == 0xff) {
      uVar3 = __gmpn_submul_1(lVar4,*(undefined8 *)(param_1 + 0x34),(ulong)param_1[1],
                              *(ulong *)(param_9 + ((ulong)param_1[1] + uVar7 * 2) * 8 + -8) >> 0x3c
                             );
      if (uVar3 < 2) {
        __gmpn_cnd_add_n(uVar3,lVar4,lVar4,*(undefined8 *)(param_1 + 0x34),param_1[1]);
        _nettle_mpn_get_base256_le(param_8 + lVar5,lVar5,lVar4,param_1[0x2d]);
        return;
      }
      __assertion = "cy < 2";
      __line = 0x62;
    }
    else {
      __assertion = "ecc->p.bit_size == 255";
      __line = 0x5e;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"eddsa-sign.c",__line,"_nettle_eddsa_sign");
}

