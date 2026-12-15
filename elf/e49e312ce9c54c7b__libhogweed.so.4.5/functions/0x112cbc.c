// 功能：功能未能确认；可见对 _nettle_ecc_mod_sqr、_nettle_ecc_mod_mul 的调用。
// rea decompile_all
// name: _nettle_ecc_add_jja
// address: 0x112cbc
// body: available
// range: 0x112cbc-0x112f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112f70 to 0x107cf0 <EXTERNAL>::__gmpn_copyi (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_add_jja(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  
  _nettle_ecc_mod_sqr(param_1,param_5,param_3 + (ulong)*(ushort *)(param_1 + 2) * 0x10);
  _nettle_ecc_mod_mul(param_1,param_5 + (ulong)*(ushort *)(param_1 + 2) * 8,param_4,param_5);
  lVar1 = param_5 + (ulong)*(ushort *)(param_1 + 2) * 8;
  _nettle_ecc_mod_sub(param_1,lVar1,lVar1,param_3);
  _nettle_ecc_mod_sqr(param_1,param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x10,
                      param_5 + (ulong)*(ushort *)(param_1 + 2) * 8);
  _nettle_ecc_mod_mul(param_1,param_5 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8,param_5,
                      param_3 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 2) * 8);
  lVar1 = (ulong)*(ushort *)(param_1 + 2) * 0x10;
  _nettle_ecc_mod_add(param_1,param_2 + lVar1,param_3 + lVar1,
                      param_5 + (ulong)*(ushort *)(param_1 + 2) * 8);
  _nettle_ecc_mod_sqr(param_1,param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x20,
                      param_2 + (ulong)*(ushort *)(param_1 + 2) * 0x10);
  lVar1 = param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x20;
  _nettle_ecc_mod_sub(param_1,lVar1,lVar1,param_5);
  lVar1 = (ulong)*(ushort *)(param_1 + 2) * 0x10;
  _nettle_ecc_mod_sub(param_1,param_2 + lVar1,param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x20,
                      param_5 + lVar1);
  uVar2 = *(ushort *)(param_1 + 2);
  lVar1 = param_5 + (ulong)uVar2 * 0x20;
  _nettle_ecc_mod_mul(param_1,lVar1,param_4 + (ulong)uVar2 * 8,lVar1 + (ulong)uVar2 * -8);
  lVar3 = (ulong)*(ushort *)(param_1 + 2) * 8;
  lVar1 = param_5 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8;
  _nettle_ecc_mod_sub(param_1,lVar1,lVar1 + lVar3,param_3 + lVar3);
  lVar1 = param_5 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8;
  _nettle_ecc_mod_mul_1(param_1,lVar1,lVar1,2);
  lVar1 = param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x10;
  _nettle_ecc_mod_mul_1(param_1,lVar1,lVar1,4);
  uVar2 = *(ushort *)(param_1 + 2);
  lVar1 = param_5 + (ulong)uVar2 * 0x20;
  _nettle_ecc_mod_mul(param_1,lVar1,lVar1 + (ulong)uVar2 * -0x10,param_5 + (ulong)uVar2 * 8);
  _nettle_ecc_mod_mul(param_1,param_5,param_3,param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x10);
  _nettle_ecc_mod_sqr(param_1,param_5 + (ulong)*(ushort *)(param_1 + 2) * 8,
                      param_5 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8);
  _nettle_ecc_mod_sub(param_1,param_2,param_5 + (ulong)*(ushort *)(param_1 + 2) * 8,
                      param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x20);
  _nettle_ecc_mod_submul_1(param_1,param_2,param_5,2);
  lVar1 = (ulong)*(ushort *)(param_1 + 2) * 8;
  _nettle_ecc_mod_mul(param_1,param_5 + lVar1,param_3 + lVar1,
                      param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x20);
  _nettle_ecc_mod_sub(param_1,param_2 + (ulong)*(ushort *)(param_1 + 2) * 8,param_5,param_2);
  uVar2 = *(ushort *)(param_1 + 2);
  lVar1 = param_5 + (ulong)uVar2 * 0x20;
  _nettle_ecc_mod_mul(param_1,lVar1,param_2 + (ulong)uVar2 * 8,lVar1 + (ulong)uVar2 * -8);
  _nettle_ecc_mod_submul_1
            (param_1,param_5 + (ulong)*(ushort *)(param_1 + 2) * 0x20,
             param_5 + (ulong)*(ushort *)(param_1 + 2) * 8,2);
  uVar2 = *(ushort *)(param_1 + 2);
  __gmpn_copyi(param_2 + (ulong)uVar2 * 8,param_5 + (ulong)uVar2 * 0x20,(ulong)uVar2);
  return;
}

