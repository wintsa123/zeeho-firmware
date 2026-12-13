// 功能：功能未能确认；可见对 _nettle_ecc_hash、_nettle_ecc_mod_mul 的调用。
// rea decompile_all
// name: nettle_ecc_ecdsa_sign
// address: 0x114994
// body: available
// range: 0x114994-0x114acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114ac8 to 0x107cf0 <EXTERNAL>::__gmpn_copyi (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ecc_ecdsa_sign
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  long lVar1;
  long lVar2;
  
  lVar2 = param_1 + 0x58;
  (**(code **)(param_1 + 0xd0))
            (param_1,param_8,param_3,param_8 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8);
  (**(code **)(param_1 + 0xd8))
            (param_1,2,param_6,param_8,param_8 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8
            );
  (**(code **)(param_1 + 0xa0))
            (lVar2,param_8,param_3,param_8 + (ulong)*(ushort *)(param_1 + 2) * 0x10);
  _nettle_ecc_hash(lVar2,param_8 + (ulong)*(ushort *)(param_1 + 2) * 8,param_4,param_5);
  _nettle_ecc_mod_mul(lVar2,param_8 + (ulong)*(ushort *)(param_1 + 2) * 0x10,param_2,param_6);
  lVar1 = param_8 + (ulong)*(ushort *)(param_1 + 2) * 8;
  _nettle_ecc_mod_add(lVar2,lVar1,lVar1,param_8 + (ulong)*(ushort *)(param_1 + 2) * 0x10);
  _nettle_ecc_mod_mul(lVar2,param_8 + (ulong)*(ushort *)(param_1 + 2) * 0x10,
                      param_8 + (ulong)*(ushort *)(param_1 + 2) * 8,param_8);
  __gmpn_copyi(param_7,param_8 + (ulong)*(ushort *)(param_1 + 2) * 0x10,
               (ulong)*(ushort *)(param_1 + 2));
  return;
}

