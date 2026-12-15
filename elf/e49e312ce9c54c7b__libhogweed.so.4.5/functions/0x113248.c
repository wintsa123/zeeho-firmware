// 功能：功能未能确认；可见对 _nettle_ecc_mod_mul、__gmpn_sub_n 的调用。
// rea decompile_all
// name: _nettle_ecc_eh_to_a
// address: 0x113248
// body: available
// range: 0x113248-0x1133f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113308 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x113380 to 0x108390 <EXTERNAL>::__gmpn_cnd_add_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1133e0 to 0x107a00 _nettle_cnd_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_eh_to_a(short *param_1,int param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 uVar2;
  char *__assertion;
  ulong uVar3;
  uint __line;
  
  (**(code **)(param_1 + 0x24))
            (param_1,param_5,param_4 + (ulong)(ushort)param_1[1] * 0x10,
             param_5 + (ulong)(ushort)param_1[1] * 0x10);
  _nettle_ecc_mod_mul(param_1,param_5 + (ulong)(ushort)param_1[1] * 8,param_4,param_5);
  uVar2 = __gmpn_sub_n(param_3,param_5 + (ulong)(ushort)param_1[1] * 8,*(undefined8 *)(param_1 + 8),
                       param_1[1]);
  _nettle_cnd_copy(uVar2,param_3,param_5 + (ulong)(ushort)param_1[1] * 8,param_1[1]);
  if (param_2 == 0) {
    _nettle_ecc_mod_mul(param_1,param_5 + (ulong)(ushort)param_1[1] * 8,
                        param_4 + (ulong)(ushort)param_1[1] * 8,param_5);
    lVar1 = (ulong)(ushort)param_1[1] * 8;
    uVar2 = __gmpn_sub_n(param_3 + lVar1,param_5 + lVar1,*(undefined8 *)(param_1 + 8),
                         (ulong)(ushort)param_1[1]);
    lVar1 = (ulong)(ushort)param_1[1] * 8;
    _nettle_cnd_copy(uVar2,param_3 + lVar1,param_5 + lVar1,(ulong)(ushort)param_1[1]);
    return;
  }
  if (param_2 < 2) {
    return;
  }
  if (*param_1 == 0xff) {
    uVar3 = __gmpn_submul_1(param_3,*(undefined8 *)(param_1 + 0x34),param_1[1],
                            *(ulong *)(param_3 + (ulong)(ushort)param_1[1] * 8 + -8) >> 0x3c);
    if (uVar3 < 2) {
      __gmpn_cnd_add_n(uVar3,param_3,param_3,*(undefined8 *)(param_1 + 0x34),param_1[1]);
      return;
    }
    __assertion = "cy < 2";
    __line = 0x4f;
  }
  else {
    __assertion = "ecc->p.bit_size == 255";
    __line = 0x4b;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ecc-eh-to-a.c",__line,"_nettle_ecc_eh_to_a");
}

